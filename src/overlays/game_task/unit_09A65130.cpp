/* unit_09A65130: 0x09A65130-0x09A652A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A65130_game_task.
 */
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_area_tables.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CE4848 D_09CE4848_game_sub[];

extern s32 func_08882CFC(Unk08A62D8C *, s32);
extern void func_09A65018_game_task(Unk08A62D90 *, u16);

void func_09A65130_game_task(Unk08A62D90 *o, u16 id) {
    u16 a;
    u16 b;
    s32 r;

    o->unk24 = 0;
    switch (D_089CC438->unk6AF0E) {
    case 1:
        if (!(o->unk14 & 4)) {
            o->unk24 = 7;
        }
        break;
    case 0x10:
    case 0x97:
        if (!(o->unk14 & 0x40)) {
            o->unk24 = 7;
        }
        break;
    }
    o->unk14 |= 4;
    o->unk14 |= 8;
    o->unk14 |= 0x40;
    r = func_08882CFC(D_08A62D8C, 0x12);
    if (r != D_09CE4848_game_sub[id].unk0) {
        o->unk24 |= 1;
    }
    func_09A65018_game_task(o, id);
    a = o->unk1C[0];
    b = o->unk1C[1];
    if (a != 0xFFFF && func_08882CFC(D_08A62D8C, 0x13) != a) {
        o->unk24 |= 2;
    }
    if (b != 0xFFFF && func_08882CFC(D_08A62D8C, 0x14) != b) {
        o->unk24 |= 4;
    }
}

}
