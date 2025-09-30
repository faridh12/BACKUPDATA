<?php


if($_SERVER["REQUEST_METHOD"] =="POST" && isset(($_POST['submit']))){
    $nama=htmlspecialchars($_POST['nama']?? '');
    $email=htmlspecialchars($_POST['email']?? '');
    $password=htmlspecialchars($_POST['password']?? '');
    $password1=htmlspecialchars($_POST['password1']?? '');

    if($password !==$password1){
        echo "<script>alert('Password tidak sesuai!'); window.location.href='index.php'; </script>" ; 
    }else{
        echo "<script>alert('Pendaftaran berhasil!'); window.location.href='index.php.';</script>";
    }
}
?>