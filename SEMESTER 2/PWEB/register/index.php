<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Register & Login System</title>
</head>
<body>
    <h2>Register</h2>
    <form method="POST" action="?action=register">
        <input type="email" name="email" required placeholder="Email"><br>
        <input type="password" name="password" required placeholder="Password"><br>
        <button type="submit">Register</button>
    </form>

    <h2>Login</h2>
    <form method="POST" action="?action=login">
        <input type="email" name="email" required placeholder="Email"><br>
        <input type="password" name="password" required placeholder="Password"><br>
        <button type="submit">Login</button>
    </form>

    <?php
    // Pastikan file ini disimpan dengan ekstensi .php (misal: auth.php)
    
    if ($_SERVER['REQUEST_METHOD'] === 'POST') {
        // Tangani registrasi
        if (isset($_GET['action']) && $_GET['action'] === 'register') {
            $email = $_POST['email'];
            $password = password_hash($_POST['password'], PASSWORD_DEFAULT);
            
            // Simpan ke file
            $data = "$email|$password\n";
            if (file_put_contents('users.txt', $data, FILE_APPEND)) {
                echo "<p style='color:green;'>Registrasi berhasil!</p>";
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
</body>
</html>