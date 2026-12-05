# Experiment 22: Deploy on GitHub Pages
1. Create a public repository on GitHub.
2. Upload all files, keeping the folders. The main index.html must be at the top level.
3. Open Settings > Pages.
4. Under "Build and deployment", choose "Deploy from a branch", then branch main and folder / (root). Save.
5. Wait for the site address to appear on the same page, then open it.

Commands (if using Git):

    git init
    git add .
    git commit -m "Add web practicals"
    git branch -M main
    git remote add origin https://github.com/YOUR-USERNAME/YOUR-REPO.git
    git push -u origin main
