/* unit_09B92920: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92920_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_09B97EA8_game_task(char *, s32);
extern void func_09B98878_game_task(char *, s32);

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline u8 is_local(char *o) {
    return *(u16 *)(o + 0x18) == cur_id((char *)D_089CC438);
}

void func_09B92920_game_task(char *o, s32 arg1) {
    if (is_local(o)) {
        if ((u32)(*(u8 *)(o + 0xD) - 0xF) < 2) {
            func_09B97EA8_game_task(o, arg1);
        } else {
            func_09B98878_game_task(o, arg1);
        }
    }
}
