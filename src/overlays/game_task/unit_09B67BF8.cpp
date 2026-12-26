/* unit_09B67BF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67BF8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct { s32 flags; char pad04[0x18]; } Rec1C;

extern "C" {

extern Rec1C D_08960BB4[];
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09B67F60_game_task(Unk09C18FD0_502C *, char *, u16 *, u8 *);

void Unk09C18FD0_502C::func_09B67BF8_game_task(u8 kind, u8 on) {
    f32 v;
    f32 scale;
    s32 flags;

    this->unk28 = 0;
    this->unk2A = 0;
    switch (kind) {
    case 2:
        this->unk28 = 2;
        if (on == 0) {
            this->unk2B = 0x23;
        }
        break;
    case 3:
        this->unk28 = 4;
        if (on == 0) {
            this->unk2B = 0x23;
        }
        break;
    case 4:
        this->unk28 = 1;
        if (on == 0) {
            this->unk2B = 0x23;
        }
        break;
    case 1:
        if (on != 0) {
            v = (f32)(u32)this->unk1E;
            v *= 1.5f;
            if (v > 255.0f) {
                v = 255.0f;
            }
            this->unk1E = (u32)v;
        }
        break;
    case 6:
        this->unk28 = 0x4000;
        if (on == 0) {
            this->unk2B = 0x23;
        }
        break;
    }
    if (on != 0) {
        if (this->unk28 != 0) {
            this->unk2A = 2;
        } else {
            func_09B67F60_game_task(this, (char *)this->unk10, &this->unk28, &this->unk2A);
        }
    }
    if (this->unk2A > 0 && on != 0) {
        switch (this->unk28) {
        case 2:
        case 4:
        case 1:
            scale = 1.0f;
            flags = D_08960BB4[((Unk088CE05C *)this->unk10)->unk4E8.unk2].flags;
            if (this->unk28 == 4) {
                if (flags & 0x100) {
                    scale *= 1.5f;
                }
            } else if (this->unk28 == 1) {
                if (flags & 0x200) {
                    scale *= 1.5f;
                }
            } else if (flags & 0x80) {
                scale *= 1.5f;
            }
            if (func_088D6A1C((UnkObj_A *)this->unk10, 0x43) == 1) {
                scale *= 1.125f;
            }
            if (func_088D6A54((UnkObj_A *)this->unk10, 9) == 1) {
                scale *= 1.125f;
            }
            v = (f32)(u32)this->unk2A * scale;
            if (v > 255.0f) {
                v = 255.0f;
            }
            this->unk2A = (u32)v;
            break;
        default:
            this->unk2A >>= 1;
            break;
        }
        if (this->unk2A == 0) {
            this->unk2A = 1;
        }
    }
}

}
