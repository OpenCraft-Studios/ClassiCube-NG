DESKTOP_FILE=ClassiCube.desktop
GAME_DIR=`pwd`

# remove existing ClassiCube desktop entry file
rm $DESKTOP_FILE

# download ClassiCube icon from github if necessary
if [ -f "OpenCraft.png" ]
then
  echo "OpenCraft.png exists already. Skipping download."
else
  echo "OpenCraft.png doesn't exist. Attempting to download it.."
  wget "https://raw.githubusercontent.com/OpenCraft-Studios/ClassiCube-NG/main/misc/OpenCraft.png"
fi

# create ClassiCube desktop entry
echo 'Creating ClassiCube.desktop..'
cat >> $DESKTOP_FILE << EOF
[Desktop Entry]
Type=Application
Comment=Minecraft Classic inspired sandbox game
Name=OpenCraft
Exec=$GAME_DIR/OpenCraft
Icon=$GAME_DIR/OpenCraft.png
Path=$GAME_DIR
Terminal=false
Categories=Game;
Actions=singleplayer;resume;

[Desktop Action singleplayer]
Name=Start singleplayer
Exec=$GAME_DIR/ClassiCube --singleplayer

[Desktop Action resume]
Name=Resume last server
Exec=$GAME_DIR/ClassiCube --resume
EOF
chmod +x $DESKTOP_FILE

echo 'Installing ClassiCube.desktop..'
# install ClassiCube desktop entry into the system
sudo desktop-file-install --dir=/usr/share/applications ClassiCube.desktop
sudo update-desktop-database /usr/share/applications
