/* unit_08864554: 0x08864554-0x08864634 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;

extern "C" {
extern int memset(void *, s32, s32);
extern void func_088626E4(void *);
}

extern "C" void func_08864554(UnkObj_A *arg0) {
    void (UnkObj_A::*f)();

    func_088626E4(arg0);
    memset((void *) ((s32)arg0 + 0x1F0), 0, 0x10);
    memset((void *) ((s32)arg0 + 0x200), 0, 0x10);
    memset(&arg0->unk210, 0, 0x10);
    *(s32 *)&arg0->unk220.z = 0x3F800000;
    *(s32 *)&arg0->unk220.y = 0x3F800000;
    *(s32 *)&arg0->unk220.x = 0x3F800000;
    arg0->unk324[3] = 0;
    arg0->unk324[2] = 0;
    arg0->unk324[1] = 0;
    arg0->unk324[0] = 0;
    arg0->unk2AC = -1;
    arg0->unk2B0 = -1;
    arg0->unk2B4 = -1;
    arg0->unk2BA = 0;
    arg0->unk2BC = 0;
    arg0->unk230 = 0xFF;
    f = &UnkObj_A::vfunc_38;
    if (f != 0) {
        arg0->unk3FC = f;
    }
}
