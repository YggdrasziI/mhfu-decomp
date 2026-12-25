/* unit_09BAAB38: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAAB38_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern s32 func_09A8AF58_game_task(Unk09A652A0 *p);
extern s32 func_09A8B000_game_task(UnkObj_A *);
void func_09BAAB38_game_task(Unk09A652A0 *p, s32 arg1);
}

static inline s32 flag8(Unk09A652A0 *p) {
    return (p->unk410 & 8) != 0;
}

static inline s32 flag10(Unk09A652A0 *p) {
    return (p->unk410 & 0x10) != 0;
}

static inline u8 flag_ready(Unk09A652A0 *p) {
    u32 f = p->unk484;
    u8 r;
    if ((s32)flag8(p) == 1 && (f & 0x200)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}


void func_09BAAB38_game_task(Unk09A652A0 *p, s32 arg1) {
    if ((u8)func_09A8AF58_game_task(p) != 0) {
        func_09A8B000_game_task(p);
        p->unk111C &= ~0x800;
        func_09A8BB90_game_task(p);
        if (arg1 == 0 && flag_ready(p)) {
            if ((s32)flag10(p) == 0) {
                func_09A67778_game_task(p, 1, 0x13, 0);
            } else {
                func_09A67778_game_task(p, 1, 0x12, 0);
            }
        }
    }
}
