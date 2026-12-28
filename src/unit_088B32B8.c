/* unit_088B32B8: 0x088B32B8-0x088B3718 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088B32B8 asm piece, 8 functions
 * between unit_088B32AC and unit_088B3718.
 *
 * Lookups in the two arrays of four 0xC8-byte records at D_09A2851C +
 * 0xE48 and + 0x116C, and in the four 0x64-byte records at + 0xCB8.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern s32 func_088B04B4(void *);
extern s32 func_088B0514(void *, void *);
extern u8 func_088B652C(void);
extern void func_088B403C(void);
extern s32 func_088B6F64(s32, void (*)(void), Unk088B7078_Fn, void *);
extern void func_088B6A08(u16, Unk088B7078_Fn, void *);

u8 func_088B32B8(void) {
    s32 i;
    s32 n;

    n = 0;
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A2851C.unkE48[i])) {
            if (D_09A2851C.unkE48[i].unkC5 != 0) {
                n++;
            }
        }
    }
    return n;
}

s32 func_088B3328(void *arg0, u8 arg1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A2851C.unkE48[i], arg0) == 0) {
            D_09A2851C.unkE48[i].unkC5 = arg1;
            break;
        }
    }
    return 0;
}

u16 func_088B33BC(void *arg0, u8 arg1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A2851C.unkE48[i], arg0) == 0) {
            return 0;
        }
    }
    return 0x8000;
}

u8 func_088B3424(void *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A2851C.unkE48[i], arg0) == 0) {
            return D_09A2851C.unkE48[i].unkC5;
        }
    }
    return 0;
}

Unk09A2887C *func_088B34AC(Unk088AEF64_0 *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A2851C.unk116C[i], arg0) == 0) {
            return 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A2851C.unk116C[i]) == 0) {
            D_09A2851C.unk116C[i].unk0 = *(Unk09A29CD0 *) arg0;
            return &D_09A2851C.unk116C[i];
        }
    }
    return 0;
}

s32 func_088B3594(void *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A2851C.unk116C[i], arg0) == 0) {
            D_09A2851C.unk116C[i].unkC5 = 1;
            break;
        }
    }
    return 0;
}

s32 func_088B3620(Unk088B7078_Fn arg0, void *arg1) {
    if (func_088B6F64(7, func_088B403C, arg0, arg1) == 0) {
        return 0;
    }
    func_088B6A08(0x8005, arg0, arg1);
    return 0;
}

s32 func_088B3684(u8 *arg0, char *arg1) {
    s32 i;

    *arg0 = func_088B652C();
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A2851C.unkCB8[i])) {
            *(Unk088B3A3C_0 *) arg1 = D_09A2851C.unkCB8[i];
            arg1 += 0x64;
        }
    }
    return 0;
}
