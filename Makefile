all:
	gcc main.c db.c storage.c -o military_db

clean:
	rm -f military_db
