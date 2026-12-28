/* unit_088B6A08: 0x088B6A08-0x088B6E14 (ULES01213)
 *
 * Bounds (hypothesis): 6 functions between unit_088B652C and unit_088B6E14 (NonMatching).
 *
 * Result callbacks, the handler table D_09A44BB4 / D_09A2851C.unk1C6EC indexed by
 * event and the 0x80 0x33C-byte request slots at D_09A2851C + 0x1C60
 * (callback, argument, 0x14-byte identifier, timer, retries, handle).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* The 0x14-byte result given to callbacks: +0x8 an argument, +0xC a
 * status byte, +0x10 a 16-bit code. */
typedef void (*ResFn)(Unk088B7078_4 *);

typedef float f32;

typedef struct {
    f32 a, b, c, d;
} F4;

/* The same result copied one member at a time through float registers. */
typedef struct {
    F4 p0;
    f32 p1;
} ResF;

extern Unk09A2851C D_09A2851C;
extern ResFn D_09A44BB4[];
extern void memset(void *, s32, s32);
extern s32 func_088AEFCC(u8);
extern s32 func_088AEFE4(s8);
extern u16 func_088AEFFC(void);
extern s32 func_088AF008(u16);

void func_088B6A80(s32 arg0);
s32 func_088B6D10(Unk088B7078_4 *arg0);

void func_088B6A08(u16 code, ResFn cb, void *arg) {
    Unk088B7078_4 r;

    if (cb != 0) {
        memset(&r, 0, sizeof(r));
        if ((code & 0x8000) == 0) {
            r.unkC = 0;
        } else {
            r.unkC = -1;
        }
        r.unk10 = code;
        r.unk8 = (s32) arg;
        cb(&r);
    }
}

void func_088B6A80(s32 arg0) {
    Unk088B7078_4 r;

    if ((u16) arg0 < 0x15) {
        if (D_09A44BB4[(u16) arg0] != 0) {
            memset(&r, 0, sizeof(r));
            r.unkC = 1;
            r.unk8 = D_09A2851C.unk1C6EC[(u16) arg0];
            r.unk10 = arg0;
            D_09A44BB4[(u16) arg0](&r);
        }
    }
}

void func_088B6B14(s32 ev) {
    Unk088B7078_4 r;

    memset(&r, 0, sizeof(r));
    if (func_088AEFCC(0x10) == 0 || func_088AEFCC(1) == 0) {
        if (ev != 0) {
            func_088B6A80(ev);
        }
        return;
    }
    if (func_088AEFCC(2) != 0) {
        return;
    }
    if (func_088AEFE4(0) == 0) {
        r.unkC = 0;
        r.unk10 = 0;
    } else {
        r.unkC = -1;
        r.unk10 = func_088AEFFC();
    }
    func_088B6D10(&r);
}

s32 func_088B6BC4(void) {
    s32 n;
    s32 i;

    n = 0;
    for (i = 0; i < 0x80; i++) {
        if (D_09A2851C.unk1C60[i].unk0 == 0) {
            n++;
        }
    }
    return n;
}

Unk09A2851C_1C60 *func_088B6BFC(Unk088B21D0_0 *arg0, ResFn cb, void *arg) {
    Unk088B21D0_0 id;
    s32 i;
    Unk09A2851C_1C60 *s;
    Unk09A2851C_1C60 *e;

    id = *arg0;
    if ((u8)id.unk0[2] == 0) {
        return 0;
    }
    for (i = 0; i < 0x80; i++) {
        s = &D_09A2851C.unk1C60[i];
        if (s->unk0 == 0) {
            e = &D_09A2851C.unk1C60[i];
            memset(e, 0, sizeof(Unk09A2851C_1C60));
            s->unk0 = 1;
            s->unk4 = cb;
            s->unkC = id;
            s->unk8 = (s32) arg;
            s->unk20 = 0x96;
            return e;
        }
    }
    return 0;
}

s32 func_088B6D10(Unk088B7078_4 *arg0) {
    ResF r;
    s32 i;

    r.p0 = ((ResF *) arg0)->p0;
    r.p1 = ((ResF *) arg0)->p1;
    for (i = 0; i < 0x80; i++) {
        if (func_088AF008((u16) ((u16) ((u8) D_09A2851C.unk1C60[i].unkC.unk0[6] << 8) | (u8) D_09A2851C.unk1C60[i].unkC.unk0[7])) == 0) {
            D_09A2851C.unk1C60[i].unk0 = 0;
            if (D_09A2851C.unk1C60[i].unk4 != 0) {
                ((Unk088B7078_4 *) &r)->unk8 = D_09A2851C.unk1C60[i].unk8;
                D_09A2851C.unk1C60[i].unk4((Unk088B7078_4 *) &r);
            } else {
                memset(&D_09A2851C.unk1C60[i], 0, sizeof(Unk09A2851C_1C60));
            }
            return i;
        }
    }
    return -1;
}
