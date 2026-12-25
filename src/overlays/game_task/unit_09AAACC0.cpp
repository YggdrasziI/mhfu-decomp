/* unit_09AAACC0: 0x09AAACC0-0x09AAADD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAACC0_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09AAACC0_game_task: for the local player's object, picks the next
 * state through func_09A677F8_game_task / func_09A67778_game_task from the
 * bytes at +0x298 / +0x299 and the flags at +0x484. Field names are offsets. */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
void func_09AAACC0_game_task(Unk09A652A0 *p);
}

void func_09AAACC0_game_task(Unk09A652A0 *p) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0) {
        if (p->unk298 != 0) {
            func_09A677F8_game_task(p, 0, 4, 0);
            return;
        }
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else {
            switch (p->unk299) {
            case 0x50:
                if (p->unk484 & 0x4000) {
                    if (*(s8 *)((char *)p + 0x5F0) > 0) {
                        func_09A67778_game_task(p, 0, 0x53, 0);
                    } else if (p->unk690 == 1) {
                        func_09A67778_game_task(p, 0, 0x64, 0);
                    } else {
                        func_09A67778_game_task(p, 0, 0x54, 0);
                    }
                }
                break;
            }
        }
    }
}
