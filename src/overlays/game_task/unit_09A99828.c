/* unit_09A99828: 0x09A99828-0x09A99B40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A99828_game_task.
 */
#include "unk_objects.h"

/* func_09A99828_game_task: same shape as func_09A904F0_game_task (two-state
 * jump motion), with a pre-update call and landing thresholds chosen by
 * func_09A9A870_game_task. Names are hypotheses.
 */



typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}


extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern s32 func_08865DD4(char *, s16);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

extern void func_09A99ED8_game_task(Unk09A652A0 *);
extern u8 func_09A9A870_game_task(Unk09A652A0 *);
extern void func_09C6B460(char *, s32);

void func_09A99828_game_task(Unk09A652A0 *o, s32 kind)
{
    Vec in;
    Vec out;
    u8 st;
    s16 lim1;
    s16 lim2;

    func_09A99ED8_game_task(o);
    o->unk414++;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        switch (kind) {
        case 0:
        default:
            func_088D5C74((UnkObj_A *)o, 0x38, 0, 0);
            o->unk240 = 0.0f;
            o->unk248 = 20.0f;
            o->unk244 = 18.0f;
            o->unk250 = 0.0f;
            o->unk258 = -(o->unk248 / 80.0f);
            func_08865DD4((char *)o, 0x13);
            break;
        case 1:
            func_088D5C74((UnkObj_A *)o, 0x38, 8, 0x20);
            o->unk29C = 0;
            o->unk240 = 0.0f;
            o->unk248 = 8.0f;
            o->unk244 = -10.0f;
            o->unk250 = 0.0f;
            o->unk258 = 0.0f;
            W((char *)o, 0x254) = 0xBF3A2E8C;
            break;
        }
        func_08865CEC((UnkObj_A *)o, 0);
        func_09A6F4C0_game_task((UnkObj_A *)o, 2, 0, 0);
        o->unk414 = 0;
        o->unk1D7 = 0;
        break;
    case 1:
    default:
        o->unk240 += o->unk250;
        o->unk244 += o->unk254;
        o->unk248 += o->unk258;
        if (o->unk240 < 0.0f) {
            o->unk240 = 0.0f;
        }
        if (o->unk248 < 0.0f) {
            o->unk248 = 0.0f;
        }
        in.x = o->unk240;
        in.y = o->unk244;
        in.z = o->unk248;
        in.w = 0.0f;
        vec_xform((Mtx *)((char *)o + 0x10), &in, &out);
        o->unk200 += out.x;
        o->unk204 += out.y;
        o->unk208 += out.z;
        if (o->unk244 < 0.0f) {
            o->unk414++;
            if (o->unk2CC >= o->unk204) {
                o->unk204 = o->unk2CC;
                o->unk280 = 0;
                o->unk29C = 0;
                if (func_09A9A870_game_task(o) == 1) {
                    lim1 = 60;
                    lim2 = 40;
                } else {
                    lim1 = 50;
                    lim2 = 30;
                }
                if (o->unk414 >= lim1 && func_088D6A54((UnkObj_A *)o, 0x2A) == 0) {
                    H((char *)o, 0x1138) = 0;
                    func_09C6B460((char *)o, 4);
                    func_09A67778_game_task((UnkObj_A *)o, 0, 0x26, 0);
                } else if (o->unk414 >= lim2) {
                    func_09A67778_game_task((UnkObj_A *)o, 5, 7, 2);
                } else {
                    func_09A67778_game_task((UnkObj_A *)o, 5, 8, 2);
                }
            }
        }
        break;
    }
}
