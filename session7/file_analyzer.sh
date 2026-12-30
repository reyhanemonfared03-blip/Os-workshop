shopt -s dotglob nullglob
for ITEM in *; do
	if [[ -f "$ITEM" ]]; then
		echo "[FILE] $ITEM"
	elif [[ -d "$ITEM" ]]; then
		echo "[DIR] $ITEM"
	fi
done

