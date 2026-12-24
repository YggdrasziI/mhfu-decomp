/* unit_09C91320: 0x09C91320-0x09C914E4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C91320_game_sub.
 */
#include "unk_sound.h"

/* func_09C91320_game_sub (game_sub.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} Vec;

extern Unk08A62D8C *D_08A62D8C;
extern void func_09C670A8_game_sub(Vec *, s32, s32, f32, Vec *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, unsigned char);

s32 func_09C91320_game_sub(Vec *v, s16 kind, f32 f)
{
    f32 t;

    switch (kind) {
    case 0:
        return 0;
    case 1:
    default:
        t = 5.0f * f;
        func_09C670A8_game_sub(v, 4, 0, t, 0);
        v->y = v->y + 5.0f;
        func_09C670A8_game_sub(v, 5, 0, t, 0);
        break;
    case 2:
        func_09C670A8_game_sub(v, 4, 0, 5.0f * f, 0);
        v->y = v->y + 5.0f;
        t = 4.5f * f;
        func_09C670A8_game_sub(v, 1, 0, t, 0);
        break;
    case 3:
        t = 10.0f * f;
        v->y = v->y + 5.0f;
        func_09C670A8_game_sub(v, 2, 0, t, 0);
        break;
    }
    if (t > 4.0f) {
        func_08883B54(D_08A62D8C, 1, 0x76, 0, 0x60, 0x14, v, 1, 0, 0, 0);
    } else {
        func_08883B54(D_08A62D8C, 1, 0x70, 0, 0x60, 0x14, v, 1, 0, 0, 0);
    }
    return 1;
}
