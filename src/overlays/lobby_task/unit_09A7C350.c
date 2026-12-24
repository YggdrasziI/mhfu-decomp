/* unit_09A7C350: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C350_lobby_task.
 */
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_net.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
extern Unk09A0B544 *D_09A0B544;
extern Unk08A62D8C *D_08A62D8C;
extern void func_0889A024(Unk09A0B544 *);
extern void func_0889A044(Unk09A0B544 *);
extern void func_0889A064(Unk09A0B544 *);
extern void func_0889A080(Unk09A0B544 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);

static inline s32 ok(void) {
    return (D_09A0B544->unk1AF4 != 0) ^ 1;
}

s32 func_09A7C350_lobby_task(Unk09B22D70 *o) {
    switch (o->unk10[0]) {
    case 0:
        func_0889A044(D_09A0B544);
        o->unk12D98 = 1;
        (o->unk10[0])++;
        break;
    case 1:
        if ((s32)(D_09A0B544->unk12C0 != 0) == 0) {
            o->unk12D98 = 0;
            if (ok() != 0) {
                o->unk10[0] = 0;
                return 1;
            }
            o->unk10[0] = 0;
            return 0;
        }
        break;
    }
    return 2;
}
