/* unit_09AF2B58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2B58_lobby_task.
 */
#include "unk_nodes.h"

/* Creates the sprite node; member pointer to v7 on failure, else v6 after the virtual update.
 * Owns two pointers to virtual members: D_09B0D740 {0, 0x24, 0} and D_09B0D750 {0, 0x20, 0}. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760;
extern char *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(char *p, Unk09D19760_19030_0 *v);

void func_09AF2B58_lobby_task(Unk09D19760_19030_0 *o) {
    if ((*(char **)&o->unk44 = func_09C336F0(D_09D19760, 1, (o->unk20 & 0xFF000000) >> 24, 0)) == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        return;
    }
    o->unk41 = 1;
    func_09C56DF8(((char *)o->unk44), o);
    o->unk48 |= 0x10;
    o->vfunc_20();
    PMF pm2 = &Unk09D19760_19030_0::vfunc_20;
    if (pm2) {
        o->unk4C = pm2;
    }
}

}
