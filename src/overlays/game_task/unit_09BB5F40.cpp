/* unit_09BB5F40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5F40_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define U32(p, o) (*(u32 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

typedef struct { f32 x, y, z, w; } Vec;
typedef struct { Vec r[4]; } Mtx;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09A8B618_game_task(UnkObj_A *, s32);
extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_09A6A498_game_task(UnkObj_A *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_088D6A1C(UnkObj_A *, u8);

static inline bool is_self(UnkObj_A *p) {
    if (p->unk1E6 == D_089CC438->unk28) {
        return 1;
    }
    return 0;
}

static inline u8 guard(UnkObj_A *p) {
    u32 w = U32((char *)p, 0x480);
    if ((bool)(p->unk410 & 8) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

static inline u8 between(char *p, f32 a, f32 b) {
    if ((u8)func_08864408((UnkObj_A_80 *)p, 0, a) != 0 && (u8)func_08864408((UnkObj_A_80 *)p, 0, b) == 0) {
        return 1;
    }
    return 0;
}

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

void func_09BB5F40_game_task(UnkObj_A *p, s32 kind) {
    Vec v;
    Vec out;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D6 = 0;
        func_08865CEC(p, 0);
        func_09A8B618_game_task(p, 6);
        p->unk414 = 0;
        func_09AA9128_game_task(p);
        U16((char *)p, 0x468) = 0;
        switch (kind) {
        case 0:
        default:
            p->unk1D5 = 2;
            func_088D5C74(p, 0x3EE, 2, 0);
            break;
        case 1:
            p->unk1D5 = 2;
            func_088D5C74(p, 0x3EE, 0, 6);
            break;
        case 2:
            func_088D5C74(p, 0x3F3, 2, 0);
            break;
        }
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_09A6A498_game_task(p, -0x4B);
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 += 1;
            func_088D5C74(p, 0x3EE, 0, 0xE);
        }
        break;
    case 2:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            if (guard(p) != 0) {
                func_09A67778_game_task(p, 1, 5, 4);
            } else {
                func_09A677F8_game_task(p, 0, 4, 0);
            }
        } else if (is_self(p) == 1) {
            if (between((char *)&p->unk80, 14.0f, 34.0f) == 1) {
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = -6.0f;
                v.w = 0.0f;
                if (func_088D6A1C(p, 0xBC) == 1) {
                    v.z += -10.0f;
                }
                vec_xform((Mtx *)((char *)p + 0x10), &v, &out);
                p->unk200 += out.x;
                p->unk208 += out.z;
            }
            if (between((char *)&p->unk80, 32.0f, 42.0f) != 0) {
                if ((p->unk484 & 0x4000) && p->unk1D6 == 0) {
                    p->unk1D6 = 1;
                }
            }
            if ((u8)func_08864348(&p->unk80, 0, 42.0f) != 0 && p->unk1D6 != 0 && p->unk55A >= 0x4B) {
                func_09A67778_game_task(p, 1, 0xA, 4);
            }
        }
        break;
    }
}

}
