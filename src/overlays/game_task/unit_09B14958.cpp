/* unit_09B14958: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B14958_game_task.
 * Owns jtbl_09C0E1A8_game_task and jtbl_09C0E188_game_task (.data).
 */
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
}

void Unk089BC854::func_09B14958_game_task(s16 arg1) {
    s32 count;
    u8 *ids;
    s32 i;
    s16 mod;
    UnkObj_A_50_8 *e;
    u16 id;

    count = (u8)func_08862748(this->unk50.unk0, arg1);
    ids = func_08862768(this->unk50.unk0, arg1, 0);
    mod = D_089CC438->unk1C % 9;
    for (i = 0; i < count; i++, ids++) {
        e = &this->unk50.unk8[*ids];
        e->unk0[3] = this->unk230;
        switch (i) {
        case 0:
            break;
        case 2:
        case 3:
        case 4:
            switch (mod) {
            case 0:
            case 1:
                switch (i) {
                case 3:
                case 4:
                    e->unk0[3] = 0;
                }
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                switch (i) {
                case 2:
                case 3:
                    e->unk0[3] = 0;
                }
                break;
            case 2:
            default:
                switch (i) {
                case 2:
                case 4:
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        case 1:
        case 5:
        case 6:
        case 7:
            if ((s32)(this->unk1E8 == 0x50) == 1) {
                e->unk0[3] = 0;
            }
            id = this->unk324;
            switch (id) {
            case 0x3E9:
            case 0x3EA:
            case 0x3EB:
            case 0x3EE:
            case 0x3EF:
            case 0x3F2:
            case 0x3F3:
            case 0x3F4:
            case 0x406:
            case 0x407:
            case 0x408:
                if (id == 0x3F4 && func_08864408(&this->unk80, 0, 72.0f) == 0) {
                    switch (i) {
                case 6:
                case 7:
                        e->unk0[3] = 0;
                    }
                } else if (D_089CC438->unk1C & 1) {
                    switch (i) {
                case 7:
                        e->unk0[3] = 0;
                    }
                } else {
                    switch (i) {
                case 1:
                case 5:
                case 6:
                        e->unk0[3] = 0;
                    }
                }
                break;
            default:
                switch (i) {
                case 6:
                case 7:
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
