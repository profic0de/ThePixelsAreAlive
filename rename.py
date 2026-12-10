import os
import sys

filename = sys.argv[2]
fallback = sys.argv[1]

# Separate the folder path from the actual filename
if "_" in filename:
    # +1 removes the underscore; remove +1 if you want to keep it
    new_filename = filename[filename.index("_") + 1:]
    os.rename(filename, new_filename)
else:
    os.rename(filename, fallback)
