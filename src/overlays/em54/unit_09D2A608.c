/* unit_09D2A608: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A608_em54.
 */
#include "unk_camera.h"
#include "unk_objects.h"

/* Close to func_09D28018_em40 (src/overlays/em40/unit_09D28018.c): states 0 to 2
 * on the byte at +0x1D5, fall towards the height at +0x2CC. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Sub {
    char pad00[0x20];
    s32 ang[3]; /* 0x20 */
    char pad2C[0x49 - 0x2C];
    u8 b49; /* 0x49 */
} Sub;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D211F8_em54(Unk09AC46B0 *, s32, s32);

void func_09D2A608_em54(Unk09AC46B0 *o) {
    Sub *s = (Sub *)o->unk790;
    f32 d;
    u8 st;

    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        o->unk1F0 = 0;
        o->unk1F8 = 0;
        func_09AC5228((UnkObj_A *)o, 0xB, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk244 = -10.0f;
        d = o->unk204 - (1000.0f + o->unk2CC);
        if (d > 0.0f) {
            do {
                o->unk244 -= 0.75f;
                d += o->unk244;
            } while (!(d <= 0.0f) && (o->unk244 < -200.0f) ^ 1);
        }
        s->b49 = 0;
        s->ang[0] = 0;
        s->ang[2] = 0;
        break;
    case 1:
        s->ang[0] = 0;
        s->ang[1] = o->unk1F4;
        s->ang[2] = 0;
        func_09AC8CF8((UnkObj_A *)o, s->ang);
        if (o->unk244 < -10.0f) {
            o->unk244 += 0.75f;
        }
        if (o->unk2CC >= o->unk204) {
            o->unk244 = 0.0f;
            o->unk204 = o->unk2CC;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (0.0f == o->unk244) {
                o->unk1D5++;
                func_09AC5228((UnkObj_A *)o, 0x11, 0, 0);
                o->unk1F0 = 0;
                o->unk1F8 = 0;
                o->unk280 = 0;
                func_08812F90(D_089CBBE4, 1, (UnkObj_A *)o);
                o->unk204 = o->unk2CC;
            }
        }
        break;
    case 2:
        if (o->unk4AE == 0) {
            if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                o->unk1D5 = st + 1;
                func_09D211F8_em54(o, 0, 0);
            }
        } else if ((u8)func_08864408(146.0f, &o->unk80, 0) != 0) {
            o->unk1D5++;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
