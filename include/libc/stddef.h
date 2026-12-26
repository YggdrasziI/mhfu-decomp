#ifndef LIBC_STDDEF_H
#define LIBC_STDDEF_H

/* Minimal declarations for the library sources built with the game
 * (src/jpeg-6b) and for the shared headers; not the headers of the original
 * toolchain. */

typedef unsigned int size_t;

#ifndef NULL
#define NULL 0
#endif

#endif
