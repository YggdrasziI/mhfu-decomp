/* unit_09AF9F38: 0x09AF9F38-0x09AFA0B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9F38_game_task.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09AF9F38_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Pick {
    u16 weight;
    u16 id;
} Pick;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Pick D_09BD8DD8_game_task[];
extern u8 D_089B5440[];

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s16 func_088569F8(Unk089CC438 *, u16);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
void func_09AF9F38_game_task(Unk089BC464 *self);
}

void func_09AF9F38_game_task(Unk089BC464 *self) {
    char *sub;
    UnkObj_A *obj;
    Pick *p;
    s16 r;
    s16 sum;

    sub = (char *)self + 0x7A0;
    obj = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    func_088900C4(D_08A631A0, 1);
    r = func_088900C4(D_08A631A0, 1) % 101;
    sum = 0;
    p = D_09BD8DD8_game_task;
    while (p->weight != 0xFFFF) {
        sum += (s16)p->weight;
        if (sum >= r) {
            if (func_088569F8(D_089CC438, p->id) > 0) {
                self->unk790.unk40 = p->id;
                self->unk470 = 9;
                func_09AC8630_game_task((UnkObj_A *)self, 0, 9);
            } else {
                self->unk470 = 12;
            }
            break;
        }
        p++;
    }
    ((char *)obj)[0x552] = 10;
    self->unk46E = 0;
    self->unk472 = 0;
    sub[0x27] = 1;
    switch (D_089B5440[self->unk470 * 6]) {
    case 1:
    case 4:
    case 5:
        *(s16 *)(sub + 0x28) = 30;
        break;
    default:
        *(s16 *)(sub + 0x28) = 0;
        break;
    }
}
