#!/bin/sh
# mass-write the PAWBBIES image to real floppies with a Greaseweazle. 
# Run this wherever the Greaseweazle is plugged in.

IMG="${1:-pawbbies.img}"
FMT="ibm.1440"

if [ ! -f "$IMG" ]; then
    echo "image '$IMG' not found (run this from the folder that has it)."
    exit 1
fi

while true; do
    echo "Insert flobby and press enter, ctrl-c to stop"
    read ans
    [ "$ans" = q ] && break
    if gw write --format "$FMT" "$IMG"; then
        echo "Disk good, next disk"
    else
        echo "gw reported errors. Toss this disk, it's shit"
    fi
done

