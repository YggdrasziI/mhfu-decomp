/* unit_09A6CE38: 0x09A6CE38-0x09A6CF28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6CE38_game_task.
 */
#include "unk_objects.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D90 *D_08A62D90;
extern Unk09A44C5C *D_09A44C5C;

extern "C" {
void func_08885E9C(Unk08A62D90 *);
void func_08865A9C(Unk09A652A0 *, u32);
void func_09AA9128_game_task(Unk09A652A0 *);
void func_09A6CF28_game_task(Unk09A652A0 *);
void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
void func_09A6CE38_game_task(Unk09A652A0 *p);
}

void func_09A6CE38_game_task(Unk09A652A0 *p) {
    if (p->unk298 == 3) {
        return;
    }
    if (p->unk1E6 == D_089CC438->unk28) {
        func_08885E9C(D_08A62D90);
    }
    p->unk2E4 = 0;
    p->unk41C = 0;
    if (p->unk29C != 0) {
        p->vfunc_6C(2, 7, 0);
    } else {
        func_08865A9C(p, 0x8002);
        func_09AA9128_game_task(p);
        func_09A6CF28_game_task(p);
        p->unk2A4 = 0;
        if (p->unk1E6 == D_089CC438->unk28) {
            D_09A44C5C->unk54 &= ~1;
        }
        func_09A67778_game_task(p, 3, 0, 0);
    }
}
