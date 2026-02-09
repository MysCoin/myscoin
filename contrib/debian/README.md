
Debian
====================
This directory contains files used to package mysteryd/mystery-qt
for Debian-based Linux systems. If you compile mysteryd/mystery-qt yourself, there are some useful files here.

## mystery: URI support ##


mystery-qt.desktop  (Gnome / Open Desktop)
To install:

	sudo desktop-file-install mystery-qt.desktop
	sudo update-desktop-database

If you build yourself, you will either need to modify the paths in
the .desktop file or copy or symlink your mystery-qt binary to `/usr/bin`
and the `../../share/pixmaps/mystery128.png` to `/usr/share/pixmaps`

mystery-qt.protocol (KDE)

