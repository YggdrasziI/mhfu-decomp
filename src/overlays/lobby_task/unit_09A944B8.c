/* unit_09A944B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A944B8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

/* Takes two units of the item, from the pouch first, then from the box. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C50 *D_08A62C50;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern void func_088D893C(char *);
extern s16 func_0885B9E0(Unk08A62C50 *, u16, s16);

void func_09A944B8_lobby_task(Unk09B22D70_12C64 *arg0) {
    u16 n = arg0->unk8.unk2;
    u16 id = arg0->unk8.unk0;
    s16 need = 2;

    if (n > 0) {
        s32 use = n;

        if (n < 2) {
            need -= (s16)use;
        } else {
            use = need;
            need = 0;
        }
        func_0885ACA8(D_08A62C50, id, (s16)-use);
        func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
    }
    if (need > 0) {
        func_0885B9E0(D_08A62C50, id, need);
    }
}
