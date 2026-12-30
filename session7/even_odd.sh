read -p "enter a number: " NUM 
if (( NUM % 2 == 0 )); then 
	echo "the number is even."
else 
	echo "the number is odd."
fi
