<!DOCTYPE html>
<html lang="en">

<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Document</title>
  <link rel="stylesheet" href="assets/css/style.css">
  <link rel="stylesheet" href="assets/css/topup.css">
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
      <a href="#">Top Up</a>
      <a href="#">Cek Transaksi</a>
      <a href="hubungi.php">Hubungi</a>
    </nav>
  </header>

  <main>
    <section>
      <div class="judul">
        <div class="tanda"></div>
        <h2>MASUKKAN ID PENGGUNA</h2>
      </div>
      <div class="container-pengguna">
        <div class="idpengguna">
          <label for="idpengguna">ID PENGGUNA</label><br><br>
          <input type="text" name="idpengguna" id="idpengguna" placeholder="Masukkan ID Pengguna">
        </div>
        <div class="idzona">
          <label for="idzona">ID ZONA</label><br><br>
          <input type="text" name="idzona" id="idzona" placeholder="Masukkan ID Zona">
        </div>
        <p class="deskripsi">Sebelum melakukan Top Up, Cek Kembali <b>ID</b> anda dengan sesuai</p>
      </div>
    </section>

    <section>
      <div class="judul">
        <div class="tanda"></div>
        <h2>PILIH PRODUK</h2>
      </div>
      <div class="container-produk">
        <h3>Diamond</h3>
        <div class="listproduk">
          <div class="produk">
            <p class="ada-diamond">3 Diamond</p>
            <p class="hargadiskon">Rp 1.261</p>
          </div>
          <div class="produk">
            <p class="ada-diamond">6 Diamond</p>
            <p class="hargadiskon">Rp 2.145</p>
          </div>
          <div class="produk">
            <p class="ada-diamond">10 Diamond</p>
            <p class="hargadiskon">Rp 3.000</p>
          </div>
          <div class="produk">
            <p class="ada-diamond">20 Diamond</p>
            <p class="hargadiskon">Rp 6.000</p>
          </div>
          <div class="produk">
            <p class="ada-diamond">50 Diamond</p>
            <p class="hargadiskon">Rp 23.436</p>
          </div>
          <div class="produk">
            <p class="ada-diamond">99999 Diamond</p>
            <p class="hargadiskon">Rp 10.000.000</p>
          </div>
        </div>
      </div>
    </section>
    <section id="metode">
      <div class="judul">
        <div class="tanda"></div>
        <h2>METODE PEMBAYARAN</h2>
      </div>
      <div class="container-metode">
        <div class="list-metode">
          <p style="margin-bottom: 10px;">Q-RIS (Satu Kode QR Buat Semua)</p>
          <Img src="assets/img/qris.png" width="150" height="70" class="color-filter"></Img>
        </div>
      </div>
    </section>
    
    <section>
      <div class="judul">
        <div class="tanda"></div>
        <h2>Masukkan Data Pribadi</h2>
      </div>
      <div class="container-pribadi">
        <div class="data email">
          <label for="dataemail">Email</label>
          <input type="text" name="dataemail" id="dataemail" placeholder="Contoh: haha123@gmail.com">
        </div>
        <div class="data nomor">
          <label for="datanomor">No.Whastapp</label>
          <input type="text" name="datanomor" id="datanomor" placeholder="Contoh: 082212345678">
        </div>
      </div>
      
    </section>

  </main>

  <footer>
    <div class="deskripsi">
      <p>Dongkak Store ( PT. FENRIR JAYA KHARISMA) 082226789835, Website Top-Up Termurah, Tercepat & Terpercaya di
        Indonesia. Metode Pembayaran Lengkap, Instan Proses, Tersedia Banyak Game Populer Seperti Mobile Legend, PUBG
        Mobile, Valorant, Free Fire, Genshin Impact, Apex Legends Mobile, dan Berbagai Game Lainnya yang Tidak Kalah
        Seru Untuk Dimainkan.</p>
    </div>
  </footer>

  <script src="assets/js/script.js">
  </script>
</body>

</html>