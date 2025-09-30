<!DOCTYPE html>
<html lang="en">

<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>RESPONSI</title>
    <style>
    .komentar-list {
        margin-top: 30px;
        border-top: 1px solid #ccc;
        padding-top: 20px;
    }

    .komentar-item {
        margin-bottom: 15px;
        padding: 10px;
        background-color: #f5f5f5;
        border-radius: 5px;
    }
    </style>
</head>

<body>
    <header>
        <h2>BERIKAN KOMENTAR ANDA</h2>
    </header>
    <div>
        <form id="commentForm" action="" method="POST">
            Nama :<br> <input type="text" id="nama" name="nama" placeholder="contoh:Faridh Harahap" required><br><br>
            Komentar : <br><textarea id="coment" name="coment" rows="4" cols="50" required></textarea><br><br>
            <input type="submit" name="submit" value="Submit">
        </form>
    </div>

    <?php
    // Proses form jika disubmit
    if ($_SERVER["REQUEST_METHOD"] == "POST" && isset($_POST['submit'])) {
        $nama = htmlspecialchars($_POST['nama'] ?? '');
        $komentar = htmlspecialchars($_POST['coment'] ?? '');
        
        if (!empty($nama) && !empty($komentar)) {
            // Format data untuk disimpan
            $data = [
                'nama' => $nama,
                'komentar' => $komentar,
                'waktu' => date('Y-m-d H:i:s')
            ];
            
            // Simpan ke file
            $file = 'komentar.txt';
            $current_data = file_exists($file) ? file_get_contents($file) : '';
            $array_data = !empty($current_data) ? json_decode($current_data, true) : [];
            $array_data[] = $data;
            file_put_contents($file, json_encode($array_data));
            
            echo '<script>alert("Terima kasih atas komentar Anda!");</script>';
        }
    }
    
    // Tampilkan daftar komentar
    $file = 'komentar.txt';
    if (file_exists($file)) {
        $current_data = file_get_contents($file);
        $array_data = !empty($current_data) ? json_decode($current_data, true) : [];
        
        if (!empty($array_data)) {
            echo '<div class="komentar-list">';
            echo '<h3>Daftar Komentar:</h3>';
            
            // Tampilkan dari yang terbaru
            $array_data = array_reverse($array_data);
            
            foreach ($array_data as $item) {
                echo '<div class="komentar-item">';
                echo '<strong>' . htmlspecialchars($item['nama']) . '</strong>';
                echo '<small> (' . $item['waktu'] . ')</small>';
                echo '<p>' . nl2br(htmlspecialchars($item['komentar'])) . '</p>';
                echo '</div>';
            }
            
            echo '</div>';
        }
    }
    ?>

    <script>
    document.getElementById('commentForm').addEventListener('submit', function(event) {
        const namaInput = document.getElementById('nama');
        const commentInput = document.getElementById('coment');

        if (namaInput.value.trim() === '') {
            alert('Nama tidak boleh kosong!');
            event.preventDefault();
            return;
        }

        if (commentInput.value.trim() === '') {
            alert('Komentar tidak boleh kosong!');
            event.preventDefault();
            return;
        }
    });
    </script>
</body>

</html>