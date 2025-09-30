<?php

if ($_SERVER['REQUEST_METHOD'] === 'POST') {
    $nama = htmlspecialchars($_POST['nama']);
    $kota = htmlspecialchars($_POST['kota']);

    

    $file=fopen("data.txt","a");
    fwrite($file,"$nama, $kota\n");
    fclose($file);
    echo "Nama: $nama, Kota Lahir: $kota<br>";
    echo "Data berhasil disimpan<br>";

    $file=fopen("data.txt","r");
    while(!feof($file)){
        echo fgets($file)."<br>";
    }
    fclose($file);
    // $data = "$nama, $kota" . PHP_EOL;

    // $file = "data.txt";

    // if (file_put_contents($file, $data, FILE_APPEND | LOCK_EX)) {
    //     echo "Nama: $nama, Kota Lahir: $kota<br>";
    //     echo "Data berhasil disimpan<br>";
    // } else {
    //     echo "Gagal menyimpan data";
    // }

    // if (file_exists('data.txt')) {
    //     $contents = file_get_contents('data.txt');
    //     echo nl2br(htmlspecialchars($contents));
    // } else {
    //     echo "Belum ada yang tersimpan";
    // }
}
?>     