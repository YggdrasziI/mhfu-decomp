/* unit_09A64F58: 0x09A64F58-0x09A65018, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A64F58_game_task.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u16 k0;
    u16 k1;
    u16 v;
    u8 b;
    u8 pad;
} E09CE4C78;

typedef struct {
    u16 a;
    u16 b;
} E09CE4848;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern E09CE4C78 D_09CE4C78[];
extern E09CE4848 D_09CE4848[];

void func_09A64F58_game_task(Unk08A62D90 *p) {
    u16 k;
    E09CE4C78 *e;
    E09CE4848 *t;
    e = D_09CE4C78;
    k = D_089CC438->unk6AF0E;
    p->unk1C[2] = p->unkC;
    t = (E09CE4848 *)(s32)D_09CE4848;
    p->unkC = t[D_09A4F060->unk288].a;
    p->unk10 = ((E09CE4848 *)((s32)t + D_09A4F060->unk288 * 4))->b;
    if (p->unk19 != 0 && e->k0 != 0xFFFF) {
        do {
            if (e->k0 == k && e->k1 == p->unk19) {
                p->unkC = e->v;
                p->unk10 = e->b;
                return;
            }
            e++;
        } while (e->k0 != 0xFFFF);
    }
}
