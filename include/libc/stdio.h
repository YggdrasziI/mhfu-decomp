#ifndef LIBC_STDIO_H
#define LIBC_STDIO_H

#include <stddef.h>

typedef struct FILE FILE;

/* stderr is a field of the structure __getreent returns (seen in zlib's z_error) */
typedef struct LibcReent {
    int unk0[3];
    FILE *err;
} LibcReent;

LibcReent *__getreent(void);

#define stderr (__getreent()->err)

int fprintf(FILE *, const char *, ...);

size_t fread(void *, size_t, size_t, FILE *);
size_t fwrite(const void *, size_t, size_t, FILE *);

#endif
