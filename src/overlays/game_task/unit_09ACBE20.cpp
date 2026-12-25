/* unit_09ACBE20: 0x09ACBE20-0x09ACBF40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACBE20_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09ACBE20_game_task: scales the frame by the speed at 0x4B0 when the
 * frame is 2 and the speed is not 1, and when func_08864348 accepts it and the
 * entity passes func_08865BAC, plays an effect through func_08883DE4. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef signed char s8;

typedef struct {
    float x, y, z, w;
} Vec;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883DE4(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, char *arg6, s32 arg7, s32 arg8, s32 arg9, u8 arg10);
s32 func_09ACBE20_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
}

s32 func_09ACBE20_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Vec v;
    s32 r = 0;
    float f = arg1;
    float s = arg0->unk4B0;

    if (s != 1.0f && f == 2.0f) {
        f *= s;
    }
    if (func_08864348(f, &arg0->unk80, 0)) {
        func_08865F24(arg0, &v, arg3);
        if (func_08865BAC(arg0) == 1) {
            r = func_08883DE4(D_08A62D8C, arg0->unk5F6, arg2,
                              D_089AA1C8[arg0->unk1E8], func_08866284(arg0),
                              arg3, (char *)&v, arg4, arg0->unk40C,
                              arg0->unk5F4, 0);
        }
    }
    return r;
}
