
<!DOCTYPE html>
<html lang="en">

<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Document</title>
  <script src="hubungi.js"></script>
  <link rel="stylesheet" href="assets/css/style.css">
  <link rel="stylesheet" href="assets/css/hubungi.css">
</head>

<body>
  <header>
    <div class="container">
      <div class="logo">
        <a href="index.html">
          <img src="assets/img/logo2.jpg" alt="logo mudin" width="50" height="50">
        </a>
      </div class="logo">
      <input type="text" placeholder="Cari game" class="search">
      <div class="region">
        <h3>ID</h3>
      </div>
    </div>
    <nav>
      <a href="topup.html">Top Up</a>
      <a href="#">Cek Transaksi</a>
    </nav>
  </header>

  <main>
    <section>
      <div class="hub">
        <h1>Hubungi Kami!</h1><br>
        <p>Mengalami masalah dengan waktu transaksi? Ingin memiliki bisnis permainan kredit? Silahkan hubungi kami di bawah ini sesuai dengan kebutuhan kamu!</p>
        <p>JL Gajah Mada,Ketapang Barat, Situbondo, Jawa Timur, Indonesia, 68311</p><br>
        <div class="emaill">
          <div class="email">
            <img src=" " alt="Logo email">
            <p>fenrirdongkak89@gmail.com</p>
          </div>
          <div class="telp">
            <img src=" " alt="Logo telepon">
            <p>6289694464319</p>
          </div>
        </div>

    </div><br>
    
    </section>

    <form class="formlapor" method="post" action="hub.php" >
        <div class="lapor">
          <div>
            <img src=" " alt="logo store"><br><br>
            <h3>Formulir Laporan/Permintaan</h3><br>
            <p>Silahkan isi formulir di bawah ini untuk melaporkan masalah yang kamu alami. Tim kami akan segera</p>
            <p>menindak lanjuti laporan kamu.</p><br>
          </div>
          <div class="individu">
              <select class="ind" name="individu" aria-placeholder="Individu">
                  <option value="individu">Individu</option>
                  <option value="perusahaan">Perusahaan</option>
              </select><br><br>
          </div>
          <div class="tipe">
              Tipe<br>
              <select class="tip" name="pilih-tipe" aria-placeholder="Pilih Tipe" required>
                  <option value="pengaduan">Pengaduan Pelayanan Chat</option>
                  <option value="masalah-akun">Masalah Akun</option>
                  <option value="masalah-transaksi">Masalah Transaksi</option>
                  <option value="daftar-reseller">Daftar Reseller</option>
                  <option value="pembuatan-website">Pembuatan Website</option>
                  <option value="penawaran-kerjasama">Penawaran Kerjasama</option>
                  <option value="daftar-afiliator">Daftar Afiliator</option>
              </select><br><br>
          </div>

          <div class="nama">
              Nama Kamu<br>
              <input class="nam" type="text" name="nama" placeholder="Nama Kamu" required><br>
          </div><br>

          <div class="wa">
              No WhatsApp
              <div class="wa1">
                <select class="pilwa" name="kodenegara" required>
                  <option value="" data-code="" data-flag="">Pilih Negara</option>
                  <option value="ID" data-code="62" data-flag="🇮🇩" selected>🇮🇩  (+62)</option>
                  <option value="MY" data-code="60" data-flag="🇲🇾">🇲🇾  (+60)</option>
                  <option value="SG" data-code="65" data-flag="🇸🇬">🇸🇬  (+65)</option>
                  <option value="US" data-code="1" data-flag="🇺🇸">🇺🇸  (+1)</option>
                  <option value="GB" data-code="44" data-flag="🇬🇧">🇬🇧  (+44)</option>
                  <option value="JP" data-code="81" data-flag="🇯🇵">🇯🇵  (+81)</option>
                  <option value="AU" data-code="61" data-flag="🇦🇺">🇦🇺  (+61)</option>
              </select>
              <input class="pilwa1" type="tel"  name="nomor"   placeholder="+" pattern="[0-9]{9,15}" required><br>
              </div>
          </div><br>

          <div class="deskripsi">
              Deskripsi<br>
              <textarea class="des" name="comment" required placeholder="Tulis komentar Anda di sini..." maxlength="500" style="width:688px; height:100px;" ></textarea><br>
          </div><br>
          <div class="kirim">
            <button  type="submit" >Kirim Pesan</button>
          </div>
          
        </div>
        <div class="svg"><svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 1440 320"><path fill="#2a2a2a" fill-opacity="1" d="M0,288L17.1,288C34.3,288,69,288,103,272C137.1,256,171,224,206,213.3C240,203,274,213,309,202.7C342.9,192,377,160,411,138.7C445.7,117,480,107,514,128C548.6,149,583,203,617,224C651.4,245,686,235,720,224C754.3,213,789,203,823,208C857.1,213,891,235,926,218.7C960,203,994,149,1029,144C1062.9,139,1097,181,1131,165.3C1165.7,149,1200,75,1234,69.3C1268.6,64,1303,128,1337,160C1371.4,192,1406,192,1423,192L1440,192L1440,320L1422.9,320C1405.7,320,1371,320,1337,320C1302.9,320,1269,320,1234,320C1200,320,1166,320,1131,320C1097.1,320,1063,320,1029,320C994.3,320,960,320,926,320C891.4,320,857,320,823,320C788.6,320,754,320,720,320C685.7,320,651,320,617,320C582.9,320,549,320,514,320C480,320,446,320,411,320C377.1,320,343,320,309,320C274.3,320,240,320,206,320C171.4,320,137,320,103,320C68.6,320,34,320,17,320L0,320Z"></path></svg></div>
    
    </form><br>
   
  </main>

  <footer>
    <div class="deskripsi">
      <p>Dongkak Store ( PT. FENRIR JAYA KHARISMA) 082226789835, Website Top-Up Termurah, Tercepat & Terpercaya di Indonesia. Metode Pembayaran Lengkap, Instan Proses, Tersedia Banyak Game Populer Seperti Mobile Legend, PUBG Mobile, Valorant, Free Fire, Genshin Impact, Apex Legends Mobile, dan Berbagai Game Lainnya yang Tidak Kalah Seru Untuk Dimainkan.</p>
    </div>
  </footer>
</body>

<script>
  document.addEventListener('DOMContentLoaded', function() {
    const countrySelect = document.querySelector('.pilwa');
    const phoneInput = document.querySelector('.pilwa1');
    
    function updatePlaceholder() {
      const selectedOption = countrySelect.options[countrySelect.selectedIndex];
      const countryCode = selectedOption.getAttribute('data-code');
      phoneInput.placeholder = `+${countryCode}`;
    }
    
    updatePlaceholder();
    
    countrySelect.addEventListener('change', updatePlaceholder);
    
    phoneInput.addEventListener('input', function() {
      this.value = this.value.replace(/[^0-9]/g, '');
    });
  });
</script>



</html>