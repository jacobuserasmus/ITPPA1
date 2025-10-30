#!/bin/bash
set -e

# Build the project
mkdir -p build
cd build
cmake ..
make
cd ..

# Prepare packaging directories
PKGDIR="debian"
mkdir -p $PKGDIR/DEBIAN
mkdir -p $PKGDIR/usr/bin

# Write control file
cat > $PKGDIR/DEBIAN/control <<EOF
Package: itppa1-q1-store
Version: 1.0
Section: base
Priority: optional
Architecture: amd64
Maintainer: jacobus
Description: ITPPA1 Q1 Store executable
EOF

# Copy executable
cp build/ITPPA1_q1_store $PKGDIR/usr/bin/

# Build the .deb package
dpkg-deb --build $PKGDIR

echo "Package created: debian.deb"

