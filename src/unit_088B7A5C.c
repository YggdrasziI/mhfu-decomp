/* unit_088B7A5C: 0x088B7A5C-0x088B7F5C (ULES01213)
 *
 * Bounds (hypothesis): the first 7 functions of the text_088B7A5C asm
 * piece, between unit_088B7A38 and func_088B7F5C.
 *
 * The 16 0xA8-byte address entries at D_09A2851C + 0x1BC18 (D_09A44134):
 * an 8-byte address and eight 0x14-byte identifiers (D_09A4413C); fill
 * from the records at D_09A1FDE0 + 0xB8, add, remove, match and store an
 * identifier. func_088B7E74 handles a status code from the network
 * library.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A1FDE0 D_09A1FDE0;
extern Unk09A2851C D_09A2851C;
extern char D_09A44134[];
extern char D_09A4413C[];
extern u32 D_09A1FE04;
extern char D_09A1FE08[];

extern void memset(void *, s32, s32);
extern void func_088AEF64(Unk088AEF64_0 *);
extern s32 func_088AEDA0(Unk088AEF64_0 *, char *);
extern s32 func_088AF7E0(Unk088AEF64_0 *);
extern void func_088AFAD0(Unk088AEF64_0 *);
extern s32 func_088B04B4(void *);
extern s32 func_088B0514(void *, void *);

void func_088B7A5C(void) {
    s32 i;
    s32 n;

    n = 0;
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A1FDE0.unkB8[i])) {
            D_09A2851C.unk1BC18[n].unk0 = *(Unk088AEF64_0 *) &D_09A1FDE0.unkB8[i];
            n++;
        }
    }
}

void func_088B7AF4(Unk088AEF64_0 *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A2851C.unk1BC18[i], arg0) == 0) {
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A2851C.unk1BC18[i]) == 0) {
            D_09A2851C.unk1BC18[i].unk0 = *arg0;
            return;
        }
    }
}

void func_088B7BD8(Unk088AEF64_0 *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A2851C.unk1BC18[i], arg0) == 0) {
            memset(&D_09A2851C.unk1BC18[i], 0, 0xA8);
            return;
        }
    }
}

s32 func_088B7C7C(u16 idx, Unk088AEF64_0 *arg1, Unk09A20602 *arg2) {
    Unk09A20602 info;
    u8 k6;
    u8 k7;
    s32 i;
    char *q;

    info = *arg2;
    k6 = info.unk0[6];
    k7 = info.unk0[7];
    for (i = 0; i < 0x10; i++) {
        if (func_088B0514(&D_09A2851C.unk1BC18[i], arg1) == 0) {
            if ((u8) D_09A2851C.unk1BC18[i].unk8[idx].unk0[6] == k6 && (u8) D_09A2851C.unk1BC18[i].unk8[idx].unk0[7] == k7) {
                return 1;
            }
        }
    }
    return 0;
}

void func_088B7D78(u16 idx, Unk088AEF64_0 *arg1, Unk088B21D0_0 *arg2) {
    Unk088B21D0_0 id;
    s32 i;

    id = *arg2;
    for (i = 0; i < 0x10; i++) {
        if (func_088B0514(&D_09A2851C.unk1BC18[i], arg1) == 0) {
            D_09A2851C.unk1BC18[i].unk8[idx] = id;
            return;
        }
    }
}

void func_088B7E74(u16 code) {
    Unk088AEF64_0 own;
    s32 t;

    memset(&own, 0, sizeof(own));
    func_088AEF64(&own);
    switch (code) {
    case 0x6001:
    case 0x6002:
    case 0x6003:
    case 0x6004:
    case 0x6005:
    case 0x6201:
    case 0x6202:
    case 0x6205:
        return;
    }
    t = D_09A1FE04 != 0;
    if (t) {
        t = func_088AEDA0(&own, D_09A1FE08) == 0;
    }
    if (t && func_088AF7E0(&own) == 0) {
        func_088AFAD0(&own);
    }
}
