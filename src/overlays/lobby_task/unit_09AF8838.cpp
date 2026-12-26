/* unit_09AF8838: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8838_lobby_task.
 * Step: new behaviour when its timer ends, random sound, then the behaviour member.
 */
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_effects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFB898 *D_09CFB898;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_09AF8978_lobby_task(Unk089BB18C *);

/* func_09AF8838_lobby_task */
void Unk089BB18C::vfunc_18() {
    if (--this->unk42 == 0) {
        func_09AF8978_lobby_task(this);
    }
    if (this->unk28 & 1) {
        if (func_09C1C108(D_09CFB898) == 0 && --this->unk3E == 0) {
            func_08883B54(D_08A62D8C, 3, 0x44, 0, 0x80, this->unk18, (char *)&this->unk50, 2, 0, 0, 0);
            if (func_088900C4(D_08A631A0, 1) % 8 == 0 && this->unk40 == 0) {
                this->unk40 = 1;
                this->unk3E = 9;
            } else {
                this->unk40 = 0;
                this->unk3E = func_088900C4(D_08A631A0, 1) % 6 * 30 + 90;
            }
        }
    }
    (this->*this->unk60)();
}

}
