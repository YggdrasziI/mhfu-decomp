/* unit_088B652C: 0x088B652C-0x088B6A08 (ULES01213)
 *
 * Bounds (hypothesis): the first 9 functions of the text_088B652C asm
 * piece, between unit_088B650C and func_088B6A08.
 *
 * The tables at D_09A2851C: four 0x64-byte records at + 0xCB8
 * (D_09A291D4) and four 0xC8-byte records at + 0xE48 (D_09A29364):
 * count, find, add and remove.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

typedef struct {
    s32 w[0x19];
} Blk64;

typedef struct {
    s32 w[0x32];
} BlkC8;

extern Unk09A2851C D_09A2851C;

extern void memset(void *, s32, s32);
extern s32 func_088B04B4(void *);
extern s32 func_088B0514(void *, void *);

u8 func_088B652C(void) {
    s32 i;
    u8 n;

    n = 0;
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A2851C.unkCB8[i])) {
            n++;
        }
    }
    return n;
}

s32 func_088B6594(void *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(arg0, &D_09A2851C.unkCB8[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_088B65FC(Blk64 *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(arg0, &D_09A2851C.unkCB8[i]) == 0) {
            return 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A2851C.unkCB8[i]) == 0) {
            D_09A2851C.unkCB8[i] = *(Unk09A2851C_CB8 *) arg0;
            return 0;
        }
    }
    return 0;
}

s32 func_088B66D0(void *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(arg0, &D_09A2851C.unkCB8[i]) == 0) {
            memset(&D_09A2851C.unkCB8[i], 0, 0x64);
            return 1;
        }
    }
    return 0;
}

s32 func_088B6768(void *arg0) {
    s32 i;
    Unk09A2887C *p;

    p = D_09A2851C.unkE48;
    for (i = 0; i < 4; i++, p++) {
        if (func_088B0514(p, arg0) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_088B67D0(BlkC8 *arg0) {
    s32 i;
    Unk09A2887C *q;

    for (i = 0; i < 4; i++) {
        q = &D_09A2851C.unkE48[i];
        if (func_088B04B4(q) == 0) {
            *(BlkC8 *) q = *arg0;
            break;
        }
    }
    return 0;
}

s32 func_088B6864(void *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A2851C.unkE48[i], arg0) == 0) {
            memset(&D_09A2851C.unkE48[i], 0, 0xC8);
            return 1;
        }
    }
    return 0;
}

u8 func_088B68FC(void) {
    s32 i;
    u8 n;

    n = 0;
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A2851C.unkE48[i])) {
            n++;
        }
    }
    return n;
}

void func_088B6964(void *arg0, Unk09A29D44 *arg1) {
    s32 i;
    Unk09A2887C *q;

    for (i = 0; i < 4; i++) {
        q = &D_09A2851C.unkE48[i];
        if (func_088B0514(q, arg0) == 0) {
            *(Unk09A29D44 *) &q->unk20 = *arg1;
            return;
        }
    }
}
