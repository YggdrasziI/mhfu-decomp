/* unit_088AD188: 0x088AD188-0x088AD1EC (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern s32 D_09A1DBB8;
extern int sceKernelSignalSema(s32, s32);
extern int sceKernelWaitSema(s32, s32, void *);

void func_088AD188(Unk088AD1EC_0 *arg0) {
    if (arg0->unk14 != 0) {
        sceKernelWaitSema(D_09A1DBB8, 1, 0);
    }
}

void func_088AD1BC(Unk088AD1EC_0 *arg0) {
    if (arg0->unk14 != 0) {
        sceKernelSignalSema(D_09A1DBB8, 1);
    }
}
