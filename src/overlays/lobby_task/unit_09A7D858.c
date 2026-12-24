/* unit_09A7D858: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D858_lobby_task.
 */
#include "unk_player.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Req {
    s32 kind;      /* 0x00 */
    s32 slot;      /* 0x04 */
    char pad8[0x7C];
} Req;             /* 0x84 */

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;

extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBA0C(Unk09A4F0C4 *, s32);
extern void func_09A7D420_lobby_task(Req *);

void func_09A7D858_lobby_task(Req *arg0) {
    s32 slot = arg0->slot;
    s32 i;

    func_088DB534(D_09A4F0C4, slot);
    func_088DBA0C(D_09A4F0C4, slot);
    func_09A7D420_lobby_task(arg0);
    for (i = 0; i < 8; i++) {
        if (arg0[i].kind == 1 && arg0[i].slot == slot) {
            return;
        }
    }
    D_089CC438->unk30[slot].unk0 = 0;
}
