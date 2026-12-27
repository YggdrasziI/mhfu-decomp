/* unit_09AA9370: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9370_lobby_task.
 */
#include "unk_types_boot.h"
#include "unk_task.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk09A0FDC4 *D_09A0FDC4;

extern void func_088DA940(UnkObj_A *, Unk09CE10A0 *);
extern void func_09AAEFD0_lobby_task(UnkObj_A *);
extern void func_088DAAA0(UnkObj_A *);
extern u8 func_088DAB94(UnkObj_A *, s16);

void Unk089BAF3C::vfunc_40() {
    this->Unk088CE05C::vfunc_40();
    func_088DA940(this, (Unk09CE10A0 *)&D_09A0FDC4->unk40);
    func_09AAEFD0_lobby_task(this);
    func_088DAAA0(this);
    this->unk5F2 = func_088DAB94(this, this->unk60C);
}

}
