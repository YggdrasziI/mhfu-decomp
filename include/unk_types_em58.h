#ifndef UNK_TYPES_EM58_H
#define UNK_TYPES_EM58_H

/* Structures that several units around em58.ovl share. Each is named after the function or the data that uses it, given
 * above it (_N: from the parameter N of the function, _r: from its result); the words after a field are the role
 * that the units gave to it. */

/* D_09D28E20 */
typedef struct Unk09D28E20 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1; /* count */
} Unk09D28E20; /* 0x2 bytes */

#endif
