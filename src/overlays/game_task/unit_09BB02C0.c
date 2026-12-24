/* unit_09BB02C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB02C0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern s32 func_09BB04E0_game_task(Unk09A652A0 *, s32);

void func_09BB02C0_game_task(Unk09A652A0 *p, s32 kind) {
    s32 w;

    if ((u8)func_09BB04E0_game_task(p, kind) == 1) {
        return;
    }
    if (kind == 4 || kind == 6) {
        return;
    }
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    w = p->unk1120;
    if (w != 0) {
        if (w == 2) {
            if (kind == 0) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 0xA, 4);
                return;
            } else if (kind == 1) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 9, 4);
                return;
            } else if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                if (kind == 2 || kind == 3 || kind == 5) {
                    func_09A67778_game_task((UnkObj_A *)p, 1, 0xA, 4);
                    return;
                }
            } else {
                if (kind == 2 || kind == 3 || kind == 5) {
                    func_09A67778_game_task((UnkObj_A *)p, 1, 9, 4);
                    return;
                }
            }
        } else if (w == 3) {
            if (kind == 0 || kind == 1 || kind == 2 || kind == 3 || kind == 5) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 0x14, 4);
                return;
            }
        } else if (w == 1) {
            if (kind == 2 || kind == 5) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 0xC, 4);
                return;
            } else if (kind == 3) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 0x23, 4);
                return;
            }
        }
    }
}
