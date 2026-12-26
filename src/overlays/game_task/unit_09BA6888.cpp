/* unit_09BA6888: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6888_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
}

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

u8 Unk09A652A0::func_09BA6888_game_task() {
    s16 v = this->unk672;
    u8 k;

    if ((u8)func_088D6A1C(this, 0xD7) == 1) {
        v = 1.25f * v;
    } else if ((u8)func_088D6A1C(this, 0xD8) == 1) {
        v = 0.8333333f * v;
    }
    k = v / 30;
    if (k > 3) {
        k = 3;
    }
    if (is_local(this) == 1) {
        *(u8 *)((char *)this + 0x60E) = k;
    } else {
        k = *(u8 *)((char *)this + 0x60E);
    }
    return k;
}
