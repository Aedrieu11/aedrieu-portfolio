Drop the ZIP file (drive-download-20250623T020055Z-1-001.zip) into this folder and run the following PowerShell commands to extract it:

# Move the ZIP from Downloads into this folder
Move-Item -Path "C:\Users\Admin\Downloads\drive-download-20250623T020055Z-1-001.zip" -Destination "C:\xampp\htdocs\aedrieu-portfolio\projects\eQash\"

# Extract the ZIP into the current folder
Expand-Archive -Path "C:\xampp\htdocs\aedrieu-portfolio\projects\eQash\drive-download-20250623T020055Z-1-001.zip" -DestinationPath "C:\xampp\htdocs\aedrieu-portfolio\projects\eQash\" -Force

# Open the project in your default browser (via local server)
start "http://localhost/aedrieu-portfolio/projects/eQash/"

Notes:
- If the project contains PHP, ensure Apache & MySQL are running in XAMPP before opening the URL.
- If the project includes a SQL schema, import it into phpMyAdmin and update any config files (db credentials) if necessary.
