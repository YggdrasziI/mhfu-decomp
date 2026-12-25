/* unit_09AA0A80: 0x09AA0A80-0x09AA0D08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA0A80_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"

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

extern Unk089CBBE4 *D_089CBBE4;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A6A498_game_task(UnkObj_A *, s32);
extern void func_09C557E8(UnkObj_A *);
extern void func_08865E64(UnkObj_A *);
extern s32 func_08865DD4(Unk09A652A0 *, s16);
extern void func_08865E94(UnkObj_A *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

static inline u8 flag_check(UnkObj_A *o)
{
    u32 f = W((char *)o, 0x480);
    if ((s32)((o->unk410 & 8) != 0) == 0) {
        if (f & 0x200) return 1;
        return 0;
    }
    return 0;
}

void func_09AA0A80_game_task(UnkObj_A *o)
{
    Vec in;
    Vec out;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk3F4 = 0;
        func_088D5C74((UnkObj_A *)(char *)o, 0x2E, 4, 0);
        func_09A6F4C0_game_task((UnkObj_A *)(char *)o, 2, 0, 0);
        func_09A6A498_game_task((UnkObj_A *)(char *)o, -0x4B);
        func_09C557E8((UnkObj_A *)(char *)o);
        o->unk35E = 3;
        break;
    case 1:
        o->unk35E = 3;
        if (o->unk80.unk10[0].unk2C & 1) break;
        o->unk1D5++;
        func_088D5C74((UnkObj_A *)(char *)o, 0x2F, 0, 0);
        o->unk204 += 100.0f;
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 16.0f;
        in.w = 0.0f;
        vec_xform((Mtx *)(o->unk10), &in, &out);
        o->unk240 = out.x;
        o->unk244 = 3.0f;
        o->unk248 = out.z;
        func_08865E64((UnkObj_A *)(char *)o);
        func_08865DD4((Unk09A652A0 *)o, 8);
        break;
    case 2:
        o->unk35E = 3;
        func_08865E94((UnkObj_A *)(char *)o);
        if (o->unk244 <= 0.0f && o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_088D5C74((UnkObj_A *)(char *)o, 0x30, 0, 0);
            func_08812F90(D_089CBBE4, 0, (UnkObj_A *)(char *)o);
        }
        break;
    case 3:
    default:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk35E = 0;
            if (flag_check(o) == 1) {
                func_09A67778_game_task((UnkObj_A *)(char *)o, 0, 0x45, 0);
            } else {
                o->unk614 |= 4;
                func_09A67778_game_task((UnkObj_A *)(char *)o, 0, 0x2C, 0);
            }
        } else if ((u8)func_08864408(&o->unk80, 0, 30.0f) == 0) {
            o->unk35E = 2;
        }
        break;
    }
}
