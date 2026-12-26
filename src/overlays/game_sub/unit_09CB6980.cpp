/* unit_09CB6980: 0x09CB6980-0x09CB6B48, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB6980_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"

/* func_09CB6980_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointers to member). Resets some fields, sets 1.2f at
 * 0x78, calls func_09CB7FE0_game_sub, picks a colour from
 * D_09CF80D0_game_sub when a random draw % 8 == 2 (else -1), then allocates
 * a record (func_09C336F0_game_sub). On success clears its byte 0x20,
 * links it (func_09C56DF8_game_sub), sets flag 0x10, calls the seventh
 * virtual method and stores a pointer to it at 0x4C; otherwise stores a
 * pointer to the eighth virtual method. The constants {0, 0x24, 0} and
 * {0, 0x20, 0} are 12-byte pointer-to-member values in the unit's .data
 * at 0x09CF8138 and 0x09CF8148. C, Obj and field names are placeholders.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s32 D_09CF80D0_game_sub[];
u16 func_088900C4(Unk08A631A0 *, s32);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BE110 *v);
void func_09CB7FE0_game_sub(Unk089BE110 *p);

void Unk089BE110::func_09CB6980_game_sub() {
    this->unk2A = 0;
    this->unk2B = 0;
    this->unk38 = 0;
    this->unk3A = 0;
    this->unk40 = 0;
    this->unk78 = 1.2f;
    func_09CB7FE0_game_sub(this);
    if (func_088900C4(D_08A631A0, 1) % 8 == 2) {
        *(s32 *)&this->unk88 = D_09CF80D0_game_sub[func_088900C4(D_08A631A0, 1) % 3];
    } else {
        *(s32 *)&this->unk88 = -1;
    }
    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, (this->unk48 & 4) != 0);
    if (this->unk44 != 0) {
        this->unk44->unk20 = 0;
        func_09C56DF8_game_sub(this->unk44, this);
    } else {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk48 |= 0x10;
    this->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}
}
