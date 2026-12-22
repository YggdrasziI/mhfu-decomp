/* unit_09B61A80: 0x09B61A80-0x09B61C20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B61A80_game_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

/* func_09B61A80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u8 pad0[4];
    u8 flags;
    u8 pad5[7];
    s32 price;
    u8 pad10[8];
} Item18;

typedef struct {
    u16 id;
    s16 qty;
} Pair;

typedef struct {
    u8 pad[0x796];
    Pair e[24];
} Self;

typedef struct {
    u8 pad[0x6AEA6];
    Pair e[24];
} Save;

extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;
extern char *D_08A62C7C;
extern Item18 D_0899D198[];

extern char *func_088DCEBC(s32, s32);
extern s32 func_0886F79C(char *, char *, s32);
extern void func_0886F7FC(char *, u16);
extern s32 func_088D839C(char *, s16);

void func_09B61A80_game_task(Self *self) {
    char *obj;
    s32 i;
    u16 id;
    Item18 *it;

    obj = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    for (i = 0; i < 24; i++) {
        self->e[i].id = 0;
        self->e[i].qty = 0;
    }
    for (i = 0; i < 24; i++) {
        id = ((Save *)D_089CC438)->e[i].id;
        if (id != 0 && ((Save *)D_089CC438)->e[i].qty > 0) {
            it = &D_0899D198[id];
            if (it->flags & 0x10) {
                self->e[0].id = id;
                self->e[0].qty = ((Save *)D_089CC438)->e[i].qty;
                func_0886F79C(D_08A62C7C, obj, ((Save *)D_089CC438)->e[i].qty * it->price);
                func_0886F7FC(D_08A62C7C, id);
                func_088D839C(obj, i);
                self = (Self *)((char *)self + 4);
            }
        }
    }
}
