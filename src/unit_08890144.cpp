/* unit_08890144: 0x08890144-0x088901E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function. func_08890144: looks up an entry of the D_089CBA70 table by index; if
 * func_088DE014 finds a slot for it, hands it to func_088DDD9C and writes
 * the data cache back, otherwise forwards it to the 0x34 virtual method of
 * D_089CC434.
 *
 * C++: one virtual call.
 */
#include "unk_queue.h"
#include "unk_files.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned short u16;

extern "C" {

extern s32 D_089CBA70[];
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CC434 *D_089CC434;

extern s32 func_088DE014(Unk09A4F0D0 *, u16);
extern s32 func_088DDD9C(Unk09A4F0D0 *, char *, s32, s32);
extern s32 sceKernelDcacheWritebackAll(void);

void func_08890144(Unk08A631A0 *arg0, u16 arg1, s32 arg2) {
    s32 entry;
    s32 slot;

    entry = D_089CBA70[arg2];
    slot = func_088DE014(D_09A4F0D0, arg1);
    if (slot != -1) {
        func_088DDD9C(D_09A4F0D0, (char *)entry, slot, -1);
        sceKernelDcacheWritebackAll();
    } else {
        D_089CC434->vfunc_34(arg1, (void *)entry, -1, 0, 0, 1);
    }
}

}
