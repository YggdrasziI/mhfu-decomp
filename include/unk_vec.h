#ifndef UNK_VEC_H
#define UNK_VEC_H

/* Four floats, aligned for lv.q and sv.q. The name is not proven: it is the one that the units gave to their own copies of this type. */
typedef struct Vec {
    /* 0x0 */ float x;
    /* 0x4 */ float y;
    /* 0x8 */ float z;
    /* 0xC */ float w;
} __attribute__((aligned(16))) Vec;

/* The same as a member of an object that is not aligned on 16 itself: the size of D_08A8C500, which holds the
 * camera, is not a multiple of 16. */
typedef Vec VecA4 __attribute__((aligned(4)));

/* Three floats: the points and the directions that are not loaded with lv.q. The name is not proven either: it is
 * the one of most of the copies that the units had. */
typedef struct Vec3 {
    /* 0x0 */ float x;
    /* 0x4 */ float y;
    /* 0x8 */ float z;
} Vec3;

#endif
