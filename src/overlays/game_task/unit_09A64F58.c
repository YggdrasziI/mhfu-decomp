/* unit_09A64F58: 0x09A64F58-0x09A65018, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A64F58_game_task.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_area_tables.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09CE4C78 D_09CE4C78_game_sub[];
extern Unk09CE4848 D_09CE4848_game_sub[];

void func_09A64F58_game_task(Unk08A62D90 *p) {
    u16 k;
    Unk09CE4C78 *e;
    Unk09CE4848 *t;
    e = D_09CE4C78_game_sub;
    k = D_089CC438->unk6AF0E;
    p->unk1C[2] = p->unkC;
    t = (Unk09CE4848 *)D_09CE4848_game_sub;
    p->unkC = t[D_09A4F060->unk288].unk0;
    p->unk10 = ((Unk09CE4848 *)((char *)t + D_09A4F060->unk288 * 4))->unk2;
    if (p->unk19 != 0 && e->area != 0xFFFF) {
        do {
            if (e->area == k && e->unk2 == p->unk19) {
                p->unkC = e->unk4;
                p->unk10 = e->unk6;
                return;
            }
            e++;
        } while (e->area != 0xFFFF);
    }
}
