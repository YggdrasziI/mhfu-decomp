/* unit_09ACBCD0: 0x09ACBCD0-0x09ACBE20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACBCD0_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09ACBCD0_game_task: when the key test on obj + 0x80 passes and
 * func_08865BAC accepts obj, plays an effect through func_08883B54 with the
 * four floats copied to a stack vector; returns its result, else 0.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];

extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

s32 func_09ACBCD0_game_task(Unk09AC46B0 *obj, s32 kind, s32 arg2, s32 arg3, f32 x, f32 y, f32 z, f32 w)
{
    f32 k;
    s32 ret;
    Vec v;

    k = kind;
    ret = 0;
    if (obj->unk4B0 != 1.0f && k == 2.0f) {
        k *= obj->unk4B0;
    }
    if (func_08864348(k, &obj->unk80, 0) && func_08865BAC((UnkObj_A *)obj) == 1) {
        v.x = x;
        v.y = y;
        v.z = z;
        v.w = w;
        ret = func_08883B54(D_08A62D8C, obj->unk5F6, arg2,
                            D_089AA1C8[obj->unk1E8], func_08866284((UnkObj_A *)obj), arg3, &v,
                            D_089AB79C[obj->unk1E8], obj->unk40C,
                            obj->unk5F4, 0);
    }
    return ret;
}
