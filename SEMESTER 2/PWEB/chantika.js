
document.addEventListener('DOMContentLoaded', function() {
  // Dark Mode Toggle
  const darkModeToggle = document.getElementById('darkModeToggle');
  darkModeToggle.addEventListener('click', function() {
    document.body.classList.toggle('dark-mode');
    localStorage.setItem('darkMode', document.body.classList.contains('dark-mode'));
  });

  // Check for saved dark mode preference
  if (localStorage.getItem('darkMode') === 'true') {
    document.body.classList.add('dark-mode');
  }

  // Random Color Generator
  const randomColorBtn = document.getElementById('randomColor');
  randomColorBtn.addEventListener('click', function() {
    const hue = Math.floor(Math.random() * 360);
    document.documentElement.style.setProperty('--primary-color', `hsl(${hue}, 60%, 50%)`);
    document.documentElement.style.setProperty('--secondary-color', `hsl(${hue}, 70%, 40%)`);
  });

  // Show More Info
  const moreInfoBtn = document.getElementById('moreInfo');
  const additionalInfo = document.getElementById('additionalInfo');
  moreInfoBtn.addEventListener('click', function() {
    additionalInfo.classList.toggle('hidden');
    moreInfoBtn.textContent = additionalInfo.classList.contains('hidden') ? 'Click For More' : 'Show Less';
  });

  // Load More Projects
  const loadMoreBtn = document.getElementById('loadMore');
  loadMoreBtn.addEventListener('click', function() {
    alert('More projects would be loaded here in a real implementation.');
  });

  // Update Visitor Count (simulated)
  const visitorCount = document.getElementById('visitorCount');
  let count = parseInt(visitorCount.textContent);
  setInterval(() => {
    count += Math.floor(Math.random() * 3);
    visitorCount.textContent = count;
  }, 5000);
});
