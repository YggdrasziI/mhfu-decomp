/* unit_09AA83A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA83A0_lobby_task.
 */

#include "unk_shop.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char pad0[0x548];
    Unk089CC438_4C0 equip[1];
} Game;

typedef struct {
    u16 unk0[2];
    struct {
        u16 id;
        s16 n;
    } mat[4]; /* 0x04 */
    u16 unk14[3];
} Recipe; /* 0x1A */

extern Recipe D_0894E628[];

extern void func_09AA5C80_lobby_task(Unk09B23698 *, u16, s32);

void func_09AA83A0_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    Recipe *r = &D_0894E628[e->unkE];
    s32 i;

    for (i = 0; i < 4; i++) {
        if (r->mat[i].id != 0) {
            func_09AA5C80_lobby_task(o, r->mat[i].id, r->mat[i].n * o->unk44);
        }
    }
}
