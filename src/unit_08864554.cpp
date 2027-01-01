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

/* func_08864554 */
void UnkObj_A::vfunc_10() {
    void (UnkObj_A::*f)();

    func_088626E4(this);
    memset((void *) ((char *)&this->unk1F0), 0, 0x10);
    memset((void *) ((char *)&this->unk200), 0, 0x10);
    memset(&this->unk210, 0, 0x10);
    *(s32 *)&this->unk220.z = 0x3F800000;
    *(s32 *)&this->unk220.y = 0x3F800000;
    *(s32 *)&this->unk220.x = 0x3F800000;
    this->unk324[3] = 0;
    this->unk324[2] = 0;
    this->unk324[1] = 0;
    this->unk324[0] = 0;
    this->unk2AC = -1;
    this->unk2B0 = -1;
    this->unk2B4 = -1;
    this->unk2BA = 0;
    this->unk2BC = 0;
    this->unk230 = 0xFF;
    f = &UnkObj_A::vfunc_38;
    if (f != 0) {
        this->unk3FC = f;
    }
}
