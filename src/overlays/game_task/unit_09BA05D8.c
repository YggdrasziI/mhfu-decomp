/* unit_09BA05D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA05D8_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern s8 D_09CD3278[];
extern s16 D_09C0BA78_game_task[];
extern Unk09D1A060 *D_09D1A060;
extern s32 func_09C397D8(Unk09D1A060 *, f32 *, Vec *);

s32 func_09BA05D8_game_task(Unk09A652A0 *obj, Vec *pos, s32 idx) {
    f32 h;
    s16 *p;

    p = &D_09C0BA78_game_task[(u8)idx];
    if (*p == 0) {
        return 0;
    }
    if (obj != 0) {
        pos->y = obj->unk2CC;
    }
    if (func_09C397D8(D_09D1A060, &h, pos) != 0 && h >= pos->y - 18.0f) {
        pos->y = 5.0f + h;
        return *p;
    }
    {
        s8 k = D_09CD3278[D_089CC438->unk6AF0E];
        if (k == 10 || k == 14) {
            pos->y += 5.0f;
            return *p;
        }
    }
    return 0;
}
