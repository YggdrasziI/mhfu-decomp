/* unit_09AE0830: 0x09AE0830-0x09AE0AD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0830_game_task.
 * Owns the jump table jtbl_09C0D290_game_task (6 words).
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AE0830_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct Ent {
    f32 a[3];
    f32 b[3];
} Ent;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Ent D_09BD44E0_game_task[];
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09ACC8A0_game_task(Unk09AC46B0 *p);
extern void func_09AD10A0_game_task(Unk09AC46B0 *p, char *q);
extern void func_09ADA340_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
}

void Unk089BC170::func_09AE0830_game_task(s32 a1, s32 a2, u8 a3) {
    Ent *e;

    this->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 1:
            if (this->unk4B9 == 1) {
                if (this->unk1E8 == 4) {
                    a2 = 0xC;
                } else {
                    a2 = 6;
                }
            }
            break;
        case 0xD:
            func_09ACC930_game_task(this);
            this->unk523 = 1;
            break;
        }
        break;
    case 1:
        switch ((u16)a2) {
        case 1:
        case 2:
        case 3:
            this->unk414 = 0x708;
            func_09AD10A0_game_task(this, (char *)&this->unk5D0);
            break;
        case 4:
            this->unk414 = 0x258;
            e = &D_09BD44E0_game_task[this->unk4AE];
            this->unk200.x = e->a[0];
            this->unk200.y = e->a[1];
            this->unk200.z = e->a[2];
            this->unk5D0.x = e->b[0];
            this->unk5D0.y = e->b[1];
            this->unk5D0.z = e->b[2];
            break;
        }
        break;
    case 3:
        func_09AD10A0_game_task(this, (char *)&this->unk5D0);
        switch ((u16)a2) {
        case 0:
            this->unk414 = 0x5A;
            *(s32 *)&this->unk4B0 = 0x3F4CCCCD; /* 0.8f */
            break;
        case 1:
            this->unk414 = 0x5A;
            *(s32 *)&this->unk4B0 = 0x3F4CCCCD; /* 0.8f */
            break;
        case 2:
            this->unk414 = 0x5A;
            this->unk4B0 = 1.0f;
            break;
        case 3:
            this->unk414 = 0x78;
            this->unk4B0 = 1.0f;
            break;
        case 4:
            this->unk414 = 0x1E;
            *(s32 *)&this->unk4B0 = 0x3F4CCCCD; /* 0.8f */
            break;
        case 5:
            this->unk414 = 0x2D;
            *(s32 *)&this->unk4B0 = 0x3F4CCCCD; /* 0.8f */
            break;
        }
        break;
    case 4:
        switch ((u16)a2) {
        case 5:
            if (this->unk1E8 == 5) {
                func_09ACC8A0_game_task(this);
            }
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 2) {
            if (func_0886A58C(D_08A62C7C, this) != 0) {
                func_09ADA340_game_task(this);
            }
        }
        break;
    }
    func_09AC8690_game_task(this, a1, a2, a3);
}
