read -p "enter number" NUM
if ! [[ "$NUM" = [0-9]+$ ]]; then echo "input no number"
exit 1
fi
if (( NUM % 2 == 0 )); then
echo "$NUM NUMBER ZOOJ"
else
echo "$NUM number fard"
fi
eof
chmod +x even_odd.sh




ls
