const produk = document.querySelectorAll(".produk");
const metode = document.getElementById("metode");
const tinggiHeader = 125;
produk.forEach(function (e) {
  e.addEventListener("click", () => {
    const posisi = metode.offsetTop;

    window.scrollTo({
      top: posisi - tinggiHeader,
      behavior: "smooth",
    });
  });
});
