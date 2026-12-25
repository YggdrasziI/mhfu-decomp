/* unit_09AF4E20: 0x09AF4E20-0x09AF4F48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4E20_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09AB3460_game_task(Unk09C121B0 *s, Unk09C121B0_0 *id);
extern void func_0886C1E0(Unk08A62C7C *arg0, u16 arg1, s16 arg2);
extern void func_09ADA340_game_task(Unk09AC46B0 *p);

/* func_09AF4E20_game_task (game_task.ovl, ULES01213) */
void func_09AF4E20_game_task(Unk09AC46B0 *o) {
    UnkObj_A *b = (UnkObj_A *)o;
    Unk089BC368_790 *p;
    s16 id;

    switch (b->unk1D5) {
    case 0:
        b->unk1D5 = b->unk1D5 + 1;
        func_09AC5228_game_task(o, 0x11, 0, 0);
        break;
    case 1:
        if (func_08864348(144.0f, &b->unk80, 0)) {
            b->unk1D5 = b->unk1D5 + 1;
        }
        break;
    case 2:
        b->unk35E = 10;
        b->unk2BA = 10;
        if ((bool)(b->unk80.unk10[0].unk2C & 1) == 0) {
            p = (Unk089BC368_790 *)b->unk790;
            if (*(u8 *)((char *)b + 0x7EB) == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, &p->unk20);
                p->unk5B = 2;
            }
            id = p->unk56;
            if (id != -1) {
                func_0886C1E0(D_08A62C7C, id, p->unk58);
            }
            func_09ADA340_game_task(o);
            o->vfunc_88(0, 1, 0);
        }
        break;
    }
}

}
