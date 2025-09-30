<?php
function validasi($nama,$umur){
    if(empty($nama)||empty($umur)){
        return "Nama dan umur wajib di isi!";
    }
    if(!is_numeric($umur) || $umur<=0){
        return "Umur harus angka dan lebih dari 0!";
    }

    return "";
}

function ucapan($nama){
    return "Halo, $nama! Data kamu berhasil di simpan";
}

function simpankefile($nama,$umur){
    $file=fopen("data2.txt","a");
    fwrite($file,"\n$nama ,$umur \n");
    fclose($file);
}

function tampilfile(){
    $file=fopen("data2.txt","r");
    while(!feof($file)){
        echo fgets($file)."<br>";
    }
}

$nama=htmlspecialchars($_POST['nama']?? '');
$umur=htmlspecialchars($_POST['umur']?? '');

$pesanerror=validasi($nama,$umur);
if($pesanerror!=""){
    echo "<p style='color:red;'>$pesanerror</p>";
    
    echo "<br><a href='index2.php'>kembali</a>";
    exit();
}

simpankefile($nama,$umur);
echo ucapan($nama);

tampilfile();
echo "<br><a href='index2.php'>kembali</a>";

?>