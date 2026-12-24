/* unit_09D633E0: module stage046 (ULES01213)
 * Bounds (hypothesis): one function, func_09D633E0_stage046.
 */
#include "unk_stage.h"
#include "unk_game.h"

/* func_09D633E0_stage046: every 15 frames spawns an effect at
 * D_09D64CA0_stage046 (func_09C610C8), then for each active slot of the
 * record at D_089CC438 + 0x6A238 packs two vectors with VFPU `lv.s`/`sv.q`
 * and passes them to func_088C5764; counts at +0x460 when bit 1 of
 * func_09C2AB58 is set, then calls func_088CB004.
 * C++ for the virtual call through $t9.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

typedef struct Info {
    char pad0[0x26];
    s16 unk26;
} Info;

typedef struct Mgr {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual Info *vfunc_28();
} Mgr;

typedef struct Obj {
    char pad0[0x1C0];
    u16 unk1C0;
    char pad1C2[0x29E];
    s16 unk460;
} Obj;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern s32 D_09CFBBF0;
extern Vec D_09D64CA0_stage046;
extern Vec D_09D64CB0_stage046[];
extern void func_09C610C8(Vec *, s32, f32);
extern s32 func_09C2AB58(s32);
extern void func_088C5764(Unk09A4F060 *, s32, s32, float *, float *);
extern void func_088CB004(Obj *);

static inline void vec_set(float *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09D633E0_stage046(Obj *arg0) {
    float a[4] __attribute__((aligned(16)));
    float b[4] __attribute__((aligned(16)));
    char *p;
    s32 n;
    s32 i;

    switch (arg0->unk1C0 % 60) {
    case 0:
    case 15:
    case 30:
    case 45:
        func_09C610C8(&D_09D64CA0_stage046, 0xB, 1.0f);
        break;
    }

    p = (char *)D_089CC438 + 0x6A238;
    n = *(u8 *)(p + 3) + 1;
    i = 0;
    if (i < n) do {
        if (*(u16 *)(p + i * 8 + 0x30) != 0) {
            if (((D_089CC438->unk1C + i * 32) & 0x7F) == 0) {
                vec_set(a, D_09D64CB0_stage046[i].x, D_09D64CB0_stage046[i].y + 65.0f, D_09D64CB0_stage046[i].z, 0.0f);
                vec_set(b, 64.0f, 64.0f, 64.0f, 0.0f);
                func_088C5764(D_09A4F060, 5, ((Mgr *)D_09A4F060->unk0)->vfunc_28()->unk26, a, b);
            }
        }
    } while (++i < n);

    if ((s32)(((1 << func_09C2AB58(D_09CFBBF0)) & 2) != 0) == 1) {
        arg0->unk460++;
    }
    func_088CB004(arg0);
}

}
