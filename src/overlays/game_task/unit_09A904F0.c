/* unit_09A904F0: 0x09A904F0-0x09A907F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A904F0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09A904F0_game_task: two-state motion: state 0 sets up a jump
 * (two variants on arg1), state 1 integrates the velocity, moves the
 * position by it rotated through the object's matrix and handles landing.
 * Names are hypotheses.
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

extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern s32 func_08865DD4(char *, s16);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09C9A5F0(u8, UnkObj_A *);
extern void func_09A908F0_game_task(char *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09A904F0_game_task(char *o, s32 kind)
{
    Vec in;
    Vec out;
    u8 st;

    W(o, 0x414)++;
    st = B(o, 0x1D5);
    switch (st) {
    case 0:
        B(o, 0x1D5) = st + 1;
        B(o, 0x280) = 2;
        switch (kind) {
        case 0:
        default:
            func_088D5C74((UnkObj_A *)o, 0x38, 0, 0);
            F(o, 0x240) = 0.0f;
            F(o, 0x248) = 20.0f;
            F(o, 0x244) = 18.0f;
            F(o, 0x250) = 0.0f;
            F(o, 0x258) = -(F(o, 0x248) / 80.0f);
            func_08865DD4(o, 0x13);
            break;
        case 1:
            func_088D5C74((UnkObj_A *)o, 0x38, 8, 0x20);
            B(o, 0x29C) = 0;
            F(o, 0x240) = 0.0f;
            F(o, 0x248) = 8.0f;
            F(o, 0x244) = -10.0f;
            F(o, 0x250) = 0.0f;
            F(o, 0x258) = 0.0f;
            W(o, 0x254) = 0xBF3A2E8C;
            break;
        }
        func_08865CEC((UnkObj_A *)o, 0);
        func_09A6F4C0_game_task((UnkObj_A *)o, 2, 0, 0);
        W(o, 0x414) = 0;
        B(o, 0x1D7) = 0;
        break;
    case 1:
    default:
        F(o, 0x240) += F(o, 0x250);
        F(o, 0x244) += F(o, 0x254);
        F(o, 0x248) += F(o, 0x258);
        if (F(o, 0x240) < 0.0f) {
            F(o, 0x240) = 0.0f;
        }
        if (F(o, 0x248) < 0.0f) {
            F(o, 0x248) = 0.0f;
        }
        in.x = F(o, 0x240);
        in.y = F(o, 0x244);
        in.z = F(o, 0x248);
        in.w = 0.0f;
        vec_xform((Mtx *)(o + 0x10), &in, &out);
        F(o, 0x200) += out.x;
        F(o, 0x204) += out.y;
        F(o, 0x208) += out.z;
        if (F(o, 0x244) < 0.0f) {
            W(o, 0x414)++;
            if (F(o, 0x2CC) >= F(o, 0x204)) {
                F(o, 0x204) = F(o, 0x2CC);
                B(o, 0x280) = 0;
                B(o, 0x29C) = 0;
                if (W(o, 0x414) >= 50 && func_088D6A54((UnkObj_A *)o, 0x2A) == 0) {
                    func_09C9A5F0(0, (UnkObj_A *)o);
                    func_09A908F0_game_task(o);
                    func_09A67778_game_task((UnkObj_A *)o, 0, 0x26, 0);
                } else if (W(o, 0x414) >= 30) {
                    func_09A67778_game_task((UnkObj_A *)o, 2, 0x22, 2);
                } else {
                    func_09A67778_game_task((UnkObj_A *)o, 2, 0x23, 2);
                }
            }
        }
        break;
    }
    if (D_089CC438->unk1C % 10 == 0) {
        func_09C9A5F0(1, (UnkObj_A *)o);
    }
}
