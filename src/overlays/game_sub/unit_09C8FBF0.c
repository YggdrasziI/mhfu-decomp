/* unit_09C8FBF0: 0x09C8FBF0-0x09C8FD00, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C8FBF0_game_sub.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C8FBF0_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern s8 D_09CD3278_game_sub[];
extern s16 D_09CF2390_game_sub[];
extern Unk09D1A060 *D_09D1A060_game_sub;

s32 func_09C397D8_game_sub(Unk09D1A060 *arg0, f32 *out, f32 *pos);

s32 func_09C8FBF0_game_sub(UnkObj_A *obj, f32 *pos, u8 idx) {
    f32 y;
    s16 *p;
    f32 h;
    s8 k;

    if (obj != 0) {
        y = obj->unk2CC;
    } else {
        y = pos[1];
    }
    p = &D_09CF2390_game_sub[idx];
    if (*p == 0) {
        return 0;
    }
    if (func_09C397D8_game_sub(D_09D1A060_game_sub, &h, pos) != 0) {
        if (h < pos[1] - 30.0f) {
            pos[1] = y;
        } else {
            pos[1] = 5.0f + h;
            return *p;
        }
    } else {
        pos[1] = y;
    }
    k = D_09CD3278_game_sub[D_089CC438->unk6AF0E];
    if (k == 10 || k == 14) {
        pos[1] = 5.0f + y;
        return *p;
    }
    return 0;
}
