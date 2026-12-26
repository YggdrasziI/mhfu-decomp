#ifndef UNK_VEC_H
#define UNK_VEC_H

/* Four floats, aligned for lv.q and sv.q. The name is not proven: it is the one that the units gave to their own copies of this type. */
typedef struct Vec {
    /* 0x0 */ float x;
    /* 0x4 */ float y;
    /* 0x8 */ float z;
    /* 0xC */ float w;
} __attribute__((aligned(16))) Vec;

#endif
