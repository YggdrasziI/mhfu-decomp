/* unit_09B61A80: 0x09B61A80-0x09B61C20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B61A80_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_09B61A80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u16 id;
    s16 qty;
} Pair;

typedef struct {
    u8 pad[0x796];
    Pair e[24];
} Self;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C7C *D_08A62C7C;
extern Unk0899D198 D_0899D198[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_0886F79C(Unk08A62C7C *, Unk088CE05C *, s32);
extern void func_0886F7FC(Unk08A62C7C *, u16);
extern s32 func_088D839C(UnkObj_A *, s16);

void func_09B61A80_game_task(Self *self) {
    Unk088CE05C *obj;
    s32 i;
    u16 id;
    Unk0899D198 *it;

    obj = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    for (i = 0; i < 24; i++) {
        self->e[i].id = 0;
        self->e[i].qty = 0;
    }
    for (i = 0; i < 24; i++) {
        id = D_089CC438->unk6AEA6[i].unk0;
        if (id != 0 && D_089CC438->unk6AEA6[i].unk2 > 0) {
            it = &D_0899D198[id];
            if (it->unk4 & 0x10) {
                self->e[0].id = id;
                self->e[0].qty = D_089CC438->unk6AEA6[i].unk2;
                func_0886F79C(D_08A62C7C, obj, D_089CC438->unk6AEA6[i].unk2 * it->unkC);
                func_0886F7FC(D_08A62C7C, id);
                func_088D839C((UnkObj_A *)obj, i);
                self = (Self *)((char *)self + 4);
            }
        }
    }
}
