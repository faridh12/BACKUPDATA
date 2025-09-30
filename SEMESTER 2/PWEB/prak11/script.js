let currentIndex = 0;
const slider = document.getElementById("slider");
const slides = slider.children;
const totalSlides = slides.length;

function updateSlide() {
  slider.style.transform = `translateX(-${currentIndex * 100}%)`;
}

function moveSlide(step) {
  currentIndex = (currentIndex + step + totalSlides) % totalSlides;
  updateSlide();
}

// Auto Slide
setInterval(() => {
  moveSlide(1);
}, 5000); // setiap 5 detik
