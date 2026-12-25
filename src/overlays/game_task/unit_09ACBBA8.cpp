/* unit_09ACBBA8: 0x09ACBBA8-0x09ACBCD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACBBA8_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09ACBBA8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883DE4(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, Vec *arg6, s32 arg7, s32 arg8, s32 arg9, u8 arg10);

extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];
s32 func_09ACBBA8_game_task(Unk09AC46B0 *p, s32 x, s32 id, s32 arg3);
}

s32 func_09ACBBA8_game_task(Unk09AC46B0 *p, s32 x, s32 id, s32 arg3) {
    Vec pos;
    s32 r = 0;
    f32 f = (f32)x;

    if (p->unk4B0 != 1.0f && f == 2.0f) {
        f *= p->unk4B0;
    }
    if (func_08864348(&p->unk80, 0, f)) {
        func_08865F24(p, &pos, arg3);
        if (func_08865BAC(p) == 1) {
            r = func_08883DE4(D_08A62D8C, p->unk5F6, id,
                              D_089AA1C8[p->unk1E8], func_08866284(p), arg3, &pos,
                              D_089AB79C[p->unk1E8], p->unk40C,
                              p->unk5F4, 0);
        }
    }
    return r;
}
