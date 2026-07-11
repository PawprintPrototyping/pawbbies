#!/bin/sh

# sudo apt install mtools

set -e

PWD=$(cd "$(dirname "$0")" && pwd)
DIST="$PWD/dist"
IMG="$PWD/pawbbies.img"
LABEL="PAWBBY"

echo "writing image..."
dd if=/dev/zero of="$IMG" bs=512 count=2880
mformat -i "$IMG" -f 1440 -v "$LABEL" ::
mmd   -i "$IMG" ::/SRC
mcopy -i "$IMG" "$DIST/PAWB.COM"   ::/PAWB.COM
mcopy -i "$IMG" "$DIST/README.TXT" ::/README.TXT
mcopy -i "$IMG" "$DIST/LICENSE.TXZ"    ::/LICENSE.TXZ
mcopy -i "$IMG" "$DIST/SRC.TXZ"    ::/SRC.TXZ

mdir -i "$IMG" ::/
