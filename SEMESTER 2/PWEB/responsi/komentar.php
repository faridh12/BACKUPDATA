<?php
// proses_komentar.php

// Cek apakah form telah disubmit
if ($_SERVER["REQUEST_METHOD"] == "POST") {
    // Ambil data dari form
    $nama = htmlspecialchars($_POST['nama'] ?? '');
    $komentar = htmlspecialchars($_POST['coment'] ?? '');

    // Validasi input
    $errors = [];
    
    if (empty($nama)) {
        $errors[] = "Nama tidak boleh kosong";
    }
    
    if (empty($komentar)) {
        $errors[] = "Komentar tidak boleh kosong";
    }

    // Jika tidak ada error, proses data
    if (empty($errors)) {
        // Di sini Anda bisa menyimpan ke database, file, atau hanya menampilkan
        // Contoh sederhana: tampilkan data yang diterima
        
        echo "<h2>Terima kasih atas komentar Anda!</h2>";
        echo "<p><strong>Nama:</strong> $nama</p>";
        echo "<p><strong>Komentar:</strong> $komentar</p>";
        
        // Anda juga bisa redirect ke halaman lain setelah proses
        // header("Location: terimakasih.html");
        // exit();
    } else {
        // Jika ada error, tampilkan pesan error
        echo "<h2>Error:</h2>";
        foreach ($errors as $error) {
            echo "<p>$error</p>";
        }
        echo '<p><a href="javascript:history.back()">Kembali ke form</a></p>';
    }
} else {
    // Jika akses langsung ke file proses tanpa submit form
    header("Location: index.html"); // Ganti dengan nama file form Anda
    exit();
}
?>