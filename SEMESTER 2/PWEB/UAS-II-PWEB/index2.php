<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Document</title>
    <style>
        table {
            border-collapse: collapse; /* Menghilangkan jarak antar border */
            width: 50%; /* Lebar tabel */
            margin: 20px auto; /* Memposisikan tabel di tengah */
        }

        th, td {
            border: 1px solid black; /* Menambahkan border pada sel */
            padding: 10px; /* Memberikan ruang di dalam sel */
            text-align: left; /* Menyelaraskan teks ke kiri */
        }

        th {
            background-color: #f2f2f2; /* Warna latar belakang header */
        }

        .form-container {
            text-align: center; /* Memposisikan judul di tengah */
        }
    </style>
</head>
<body>
    <div class="form-container">
        <h2>FORMULIR INPUT DATA</h2>
        <form method="post" action="simpan2.php">
            <table>
                <tr>
                    <th rowspan="3" >Kolom</th>
                    <th>Input</th>
                </tr>
                <tr>
                    <td>Nama:</td>
                    <td><input type="text" name="nama"></td>
                </tr>
                <tr>
                    <td>Umur:</td>
                    <td><input type="number" name="umur"></td>
                </tr>
                <tr>
                    <td colspan="2" style="text-align: center;">
                        <button type="submit">Simpan</button>
                    </td>
                </tr>
            </table>
        </form>
    </div>
</body>
</html>