<?php
if ($_SERVER["REQUEST_METHOD"] === "POST" && isset($_POST['submit'])){
    $status=htmlspecialchars($_POST['individu'] ?? '');
    $pilihtipe=htmlspecialchars($_POST['pilih-tipe'] ?? '');
    $nama=htmlspecialchars($_POST['nama'] ?? '');
    $kode=htmlspecialchars($_POST['kodenegara'] ?? '');
    $nomor=htmlspecialchars($_POST['nomor'] ?? '');
    $komentar=htmlspecialchars($_POST['coment'] ?? '');



        
        $data= "status :"  .$status."\n";
        $data= "pilih tipe :"  .$pilihtipe."\n";
        $data= "nama :"  .$nama."\n";
        $data= "kode :"  .$kode."\n";
        $data= "nomor :"  .$nomor."\n";
        $data= "komentar :"  .$komentar."\n";

            
        

        $file='hubungi.txt';
        file_put_contents($file, $data,FILE_APPEND| LOCK_EX);

        if (isset($_GET['status']) && $_GET['status'] === 'success') {
            echo '<div class="success-message" style="position: fixed; top: 20px; right: 20px; background: #4CAF50; color: white; padding: 15px; border-radius: 5px; z-index: 1000;">
                    Terima kasih! Pesan Anda telah berhasil dikirim.
                  </div>';
            
            // Add JavaScript to fade out the message after 5 seconds
            echo '<script>
                    setTimeout(function() {
                        var message = document.querySelector(".success-message");
                        if (message) {
                            message.style.transition = "opacity 1s";
                            message.style.opacity = "0";
                            setTimeout(function() {
                                message.remove();
                            }, 1000);
                        }
                    }, 5000);
                  </script>';
        }
?>