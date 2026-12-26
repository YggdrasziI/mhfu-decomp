/* unit_09A65398: 0x09A65398-0x09A654F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A65398_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_088DAAA0(UnkObj_A *);
extern u8 func_088DAB94(UnkObj_A *, s16);
extern void func_088D6924(UnkObj_A *);
extern void func_09C60CA0(UnkObj_A *, s32, s32, s32, s32, float);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);
extern void func_09C5ADD0(Unk09A652A0 *, s32);
extern void func_09CB8130(Unk09A652A0 *);
extern void func_09CB1C58(UnkObj_A *, s32, float);
}

void Unk09A652A0::func_09A65398_game_task() {
    s32 i;
    s16 v;

    this->func_088CE298();
    this->unk111C = 0;
    func_088DAAA0(this);
    v = this->unk60C;
    this->unk10F2 = v;
    this->unk5F2 = func_088DAB94(this, v);
    if (this->unk1E6 == D_089CC438->unk28) {
        func_088D6924(this);
    }
    func_09C60CA0(this, 7, 0, 1, 0, 1.0f);
    switch (this->unk1E8) {
    case 6:
        func_09C5F6E0(this, -1, 3, 0);
        func_09C5ADD0(this, 0);
        break;
    case 10:
        if ((s32)(this->unk1E6 == D_089CC438->unk28) == 1) {
            func_09CB8130(this);
        }
        break;
    case 8:
        func_09CB1C58(this, 7, 1.0f);
        break;
    }
    for (i = 0; i < 16; i++) {
        *(s16 *)((char *)this + 0x33E + i * 2) = 0;
    }
    this->unk398 = 0;
    this->unk43E = 0;
}
