/* unit_088ACD60: 0x088ACD60-0x088AD00C (ULES01213)
 *
 * Bounds (hypothesis): 4 functions between unit_088ACD38 and unit_088AD00C.
 *
 * Network state helpers around the callback table at 0x09A1DB78 (see
 * unit_088AC0E8): state accessor, reset (with the console's OpenPSID copied
 * to 0x09A1DBC4), exit callback and power callback.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern Unk09A1DB60 D_09A1DB60;
extern Unk09A1DB78 D_09A1DB78[8];
extern s32 D_09A1DBB8;
extern u8 D_09A1DBBC;
extern u8 D_09A1DBBD;
extern s32 D_09A1DBC0;
extern char D_09A1DBC4[];

extern s32 sceOpenPSIDGetOpenPSID(void *);
extern s32 sceKernelExitGame(void);
extern void memset(void *, s32, s32);
extern void memcpy(void *, const void *, s32);

s32 func_088ACD60(void) {
    Unk09A1DB60 *s = &D_09A1DB60;

    if (D_09A1DB60.unk14 != 0) {
        return s->unk14;
    }
    return 0;
}

void func_088ACD88(void) {
    u8 psid[16];

    D_09A1DBB8 = -1;
    memset(D_09A1DB78, 0, sizeof(D_09A1DB78));
    D_09A1DBBD = 1;
    D_09A1DBBC = 1;
    sceOpenPSIDGetOpenPSID(psid);
    memset(D_09A1DBC4, 0, 0x80);
    memcpy(D_09A1DBC4, psid, 0x10);
    D_09A1DBC0 = 0x10;
}

s32 func_088ACE0C(void) {
    u32 i;
    Unk09A1DB78 *h;

    for (i = 0, h = D_09A1DB78; i < 8; i++, h++) {
        if (h->unk0 != 0) {
            h->unk0(0, 6, h->unk4);
        }
    }
    sceKernelExitGame();
    return 0;
}

s32 func_088ACE74(s32 unused, s32 flags) {
    u32 i0;
    Unk09A1DB78 *h0;
    Unk09A1DB78 *h1;
    u32 i1;
    Unk09A1DB78 *h2;
    u32 i2;
    Unk09A1DB78 *h3;
    u32 i3;
    Unk09A1DB78 *h4;
    u32 i4;

    if (flags & 0x80000) {
        for (i0 = 0, h0 = D_09A1DB78; i0 < 8; i0++, h0++) {
            if (h0->unk0 != 0) {
                h0->unk0(0, 1, h0->unk4);
            }
        }
    }
    if (flags & 0x10000) {
        for (i1 = 0, h1 = D_09A1DB78; i1 < 8; i1++, h1++) {
            if (h1->unk0 != 0) {
                h1->unk0(0, 2, h1->unk4);
            }
        }
    }
    if (flags & 0x20000) {
        for (i2 = 0, h2 = D_09A1DB78; i2 < 8; i2++, h2++) {
            if (h2->unk0 != 0) {
                h2->unk0(0, 3, h2->unk4);
            }
        }
    }
    if (flags & 0x40000) {
        for (i3 = 0, h3 = D_09A1DB78; i3 < 8; i3++, h3++) {
            if (h3->unk0 != 0) {
                h3->unk0(0, 4, h3->unk4);
            }
        }
    }
    if (flags & 0x100) {
        for (i4 = 0, h4 = D_09A1DB78; i4 < 8; i4++, h4++) {
            if (h4->unk0 != 0) {
                h4->unk0(0, 5, h4->unk4);
            }
        }
    }
    return 0;
}
