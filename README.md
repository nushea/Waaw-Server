WAAW-Server

This is the project that serves as a dummie API server to be able to set up (WAAW)[https://github.com/nushea/WAAW] on my system in order to make it easily accessible to review publicly.

The program receives requests in the form https://example.com/backend/waawAPI/[path] 
eg.
- https://example.com/backend/waawAPI// → for the root path
- https://example.com/backend/waawAPI//home/user/Downloads/image.png → for an image from a specific path

From this request it searches through the database using a truncated part of the URI as the key and returns a blob that is the file that would reside at that path.

The database is of the form:

Table: System
+------------------+------------------+
| PATH*            | CONTENT          |
+------------------+------------------+
| /foo/bar         | Example folder   |
| /p/t/the/img.png | [Example image]  |
+------------------+------------------+
