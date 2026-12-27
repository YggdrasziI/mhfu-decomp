#ifndef UNK_MTX_H
#define UNK_MTX_H

#include "unk_vec.h"

/* A matrix of 4 by 4 floats, aligned for lv.q and sv.q: the units read it as sixteen floats or as four vectors (the last one is the
 * translation). The name is not proven: it is the one that the units gave to their own copies of this type. */
typedef union Mtx {
    /* 0x0 */ float m[16];
    /* 0x0 */ Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef Mtx MtxA4 __attribute__((aligned(4))); /* as VecA4 */

#endif
