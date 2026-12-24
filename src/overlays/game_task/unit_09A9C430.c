/* unit_09A9C430: 0x09A9C430-0x09A9C890, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9C430_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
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
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AA9128_game_task(UnkObj_A *);
extern s32 func_09AA8CB0_game_task(UnkObj_A *, s32 *, f32, f32, f32);
extern void func_09A6CE38_game_task(char *);
extern s32 func_09AA5EB0_game_task(UnkObj_A *);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))
#define SB(o, k) (*(s8 *)((o) + (k)))

void func_09A9C430_game_task(char *o, s32 kind)
{
    Vec in;
    Vec out;
    s32 tmp;
    u8 flag;
    u8 st;
    u32 m;

    W(o, 0x414)++;
    st = B(o, 0x1D5);
    switch (st) {
    case 0:
        B(o, 0x1D5) = st + 1;
        B(o, 0x280) = 2;
        B(o, 0x564) = 0;
        func_09AA9128_game_task((UnkObj_A *)o);
        switch (kind) {
        case 0:
        default:
            func_088D5C74((UnkObj_A *)o, 0xF, 0, 0);
            F(o, 0x240) = 0.0f;
            F(o, 0x248) = 20.0f;
            F(o, 0x244) = 18.0f;
            F(o, 0x250) = 0.0f;
            F(o, 0x258) = -(F(o, 0x248) / 80.0f);
            func_08865DD4(o, 0x13);
            if (B(o, 0x29C) != 0) {
                B(o, 0x29C) = 2;
            }
            break;
        case 1:
            func_088D5C74((UnkObj_A *)o, 0xF, 8, 0x20);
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
            if (func_09AA8CB0_game_task((UnkObj_A *)o, &tmp, 55.0f, 180.0f, 30.0f) != 0
                && H(o, 0x2E4) > 0 && SB(o, 0x675) < 0x15) {
                UH(o, 0x320) = W(o, 0x1F4);
                func_09A67778_game_task((UnkObj_A *)o, 0, 0x1B, 4);
            } else if (F(o, 0x2CC) >= F(o, 0x204)) {
                F(o, 0x204) = F(o, 0x2CC);
                B(o, 0x280) = 0;
                B(o, 0x29C) = 0;
                if (H(o, 0x2E4) <= 0
                    && (s32)(UH(o, 0x1E6) == D_089CC438->unk28) == 1) {
                    func_09A6CE38_game_task(o);
                } else if (W(o, 0x414) >= 30 && func_088D6A54((UnkObj_A *)o, 0x2A) == 0) {
                    func_09A67778_game_task((UnkObj_A *)o, 0, 0x26, 0);
                } else {
                    B(o, 0x1D5)++;
                    m = W(o, 0x480); if ((s32)((W(o, 0x410) & 8) != 0) == 0 && (m & 0x200)) flag = 1; else flag = 0;
                    if (flag == 1 && func_09AA5EB0_game_task((UnkObj_A *)o) != 0) {
                        B(o, 0x1D7) = 1;
                        func_088D5C74((UnkObj_A *)o, 0x10, 0, 0);
                    } else {
                        B(o, 0x1D7) = 0;
                        func_088D5C74((UnkObj_A *)o, 0x3E, 0, 0);
                    }
                }
            }
        }
        break;
    case 2:
    default:
        if (!(UH(o, 0xBC) & 1)) {
            if (B(o, 0x1D7) == 0) {
                func_09A677F8_game_task((UnkObj_A *)o, 0, 8, 0);
            } else if ((s32)((W(o, 0x111C) & 0x100) != 0) == 0) {
                func_09A67778_game_task((UnkObj_A *)o, 0, 0x46, 0);
            } else {
                func_09A67778_game_task((UnkObj_A *)o, 0, 0x20, 0);
            }
        }
        break;
    }
}
