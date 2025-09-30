<!DOCTYPE html>
<html lang="id">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0"/>
  <title>Form Login & Registrasi</title>
  <link rel="stylesheet" href="style.css" />
</head>
<body>
  <div class="wrapper">
    <h2 id="form-title">Form Login</h2>
    <div class="tab-bar">
      <div class="tab active" id="login-tab">Login</div>
      <div class="tab" id="signup-tab">Daftar</div>
      <div class="indicator" id="indicator"></div>
    </div>

    <!-- Pembungkus baru untuk slider -->
    <div class="form-slider-wrapper">
      <div class="form-slider" id="form-slider">
        <!-- Form Login -->
        <form action="?action=login" class="form login">
          <div class="field">
            <input type="email"  placeholder="Masukan Email" required />
          </div>
          <div class="field">
            <input type="password"  placeholder="Masukan Password" required />
          </div>
          <div class="pass-link"><a href="#">Lupa password?</a></div>
          <div class="field btn">
            <button type="submit" name="submit" class="btn-submit">Login</button>
          </div>
          <div class="signup-link">
            Belum punya akun? <a href="#" id="to-signup">Daftar sekarang</a>
          </div>
        </form>
        


        <!-- Form Daftar -->
        <form action="?action=register" method="post" class="form signup"  >
          <div class="field">
            <input type="text" name="nama" placeholder="Nama Lengkap" required />
          </div>
          <div class="field">
            <input type="email" name="email" placeholder="Masukan Email" required />
          </div>
          <div class="field">
            <input type="password" name="password" placeholder="Masukan Password" required />
          </div>
          <div class="field">
            <input type="password" name="password1" placeholder="Ulangi Password" required />
          </div>
          <div class="field btn">
            <button type="submit" name="submit" class="btn-submit">Daftar</button>
          </div>
          <div class="signup-link">
            Sudah punya akun? <a href="#" id="to-login">Login sekarang</a>
          </div>
        </form>
      </div>
    </div>
  </div>
  <?php
   if ($_SERVER['REQUEST_METHOD'] === 'POST') {
    // Tangani registrasi
    if (isset($_GET['action']) && $_GET['action'] === 'register') {
        $email = $_POST['email'];
        $password = password_hash($_POST['password'], PASSWORD_DEFAULT);
        
        // Simpan ke file
        $data = "$email|$password\n";
        if (file_put_contents('users.txt', $data, FILE_APPEND)) {
            echo "<p style='color:green;'>Registrasi berhasil!</p>";
            echo "<script>
            document.addEventListener('DOMContentLoaded', function(){
            document.getElementById('form-slider').style.marginLeft ='0%';
            document.getElementById('form-title').textContent ='Form Login';
            document.getElementById('login-tab').classList.add('active');
            document.getElementById('signup-tab').classList.remove('active');
         });
            </script>";
        } else {
            echo "<p style='color:red;'>Gagal menyimpan data.</p>";
        }
    }
    
    // Tangani login
    if (isset($_GET['action']) && $_GET['action'] === 'login') {
        $email = $_POST['email'];
        $password = $_POST['password'];
        
        if (!file_exists('users.txt')) {
            echo "<p style='color:red;'>Belum ada pengguna terdaftar.</p>";
        } else {
            $users = file('users.txt');
            $loginSuccess = false;
            
            foreach ($users as $user) {
                list($savedEmail, $savedHash) = explode('|', trim($user));
                if ($email === $savedEmail && password_verify($password, $savedHash)) {
                    $loginSuccess = true;
                    break;
                }
            }
            
            if ($loginSuccess) {
                echo "<p style='color:green;'>Login berhasil!</p>";
                // Mulai session atau set cookie di sini untuk login berkelanjutan
            } else {
                echo "<p style='color:red;'>Email atau password salah!</p>";
            }
        }
    }
   }
  ?>



  <script src="script.js"></script>
</body>
</html>