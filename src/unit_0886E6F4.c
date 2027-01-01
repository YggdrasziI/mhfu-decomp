/* unit_0886E6F4: 0x0886E6F4-0x0886E828 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_player.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct { u16 id; s16 val; } Ent;
typedef struct { s32 flags; u16 id; u16 pad; } Slot;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

s32 func_0886E6F4(Unk08A62C7C *arg0, s32 arg1) {
    u16 id;
    s16 sum;
    s32 i;
    s32 j;
    Unk088CE05C *e;
    Slot *p;
    s32 k;

    p = (Slot *)&arg0->unk728;
    id = arg1;
    sum = 0;
    for (k = 0; k < 2; k++, p++) {
        if ((p->flags & 0x12) == 0x12 && p->id == id) {
            break;
        }
    }
    if (k >= 2) {
        return 0;
    }
    if (p->flags & 0x80) {
        e = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        for (i = 0; i < 4; i++) {
            if (e->unk542[i].unk0 == id) {
                sum = e->unk542[i].unk2;
                break;
            }
        }
    } else {
        for (j = 0; j < 4; j++) {
            e = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, j);
            if (e != 0) {
                for (i = 0; i < 4; i++) {
                    if (e->unk542[i].unk0 == id) {
                        sum += e->unk542[i].unk2;
                    }
                }
            }
        }
    }
    return sum;
}
