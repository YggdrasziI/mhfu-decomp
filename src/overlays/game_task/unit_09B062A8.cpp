/* unit_09B062A8: 0x09B062A8-0x09B07060, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B062A8_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B062A8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;

extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_09ACBBA8_game_task(Unk09AC46B0 *p, s32 x, s32 id, s32 arg3);
extern s32 func_09B05678_game_task(Unk09AC46B0 *p, s32 x, s32 y, s32 k);
}

void Unk089BC560::func_09B062A8_game_task() {
    Unk089BC560_790 *s = &this->unk790;

    if ((u8)func_08865BAC(this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 1);
    }
    switch (s->unk0) {
    case 0:
        (s->unk0)++;
        break;
    case 1:
        if (this->unk324 != s->unk6) {
            s->unk6 = this->unk324;
        }
        switch (s->unk6) {
    case 0x3E9:
        func_09B05678_game_task(this, 0x100, 9, 0x10);
        break;
    case 0x3EA:
        func_09B05678_game_task(this, 0x20, 0xA, 0x10);
        func_09B05678_game_task(this, 0x86, 0xB, 0x10);
        func_09B05678_game_task(this, 0xA0, 8, 0x10);
        func_09B05678_game_task(this, 0x26, 0x14, 0);
        func_09B05678_game_task(this, 0x52, 5, 0x14);
        func_09B05678_game_task(this, 0xCE, 4, 0x14);
        break;
    case 0x3EC:
        func_09B05678_game_task(this, 0x60, 0xB, 0x10);
        func_09B05678_game_task(this, 0xCC, 0xB, 0x10);
        break;
    case 0x3ED:
        func_09B05678_game_task(this, 0x46, 7, 0x10);
        func_09B05678_game_task(this, 0x6A, 8, 0x10);
        break;
    case 0x3EE:
        func_09B05678_game_task(this, 0x20, 8, 0x10);
        break;
    case 0x3EF:
        func_09B05678_game_task(this, 0x2C, 7, 0x10);
        func_09B05678_game_task(this, 0x28, 3, 6);
        func_09B05678_game_task(this, 0x26, 2, 0xA);
        break;
    case 0x3F3:
        func_09B05678_game_task(this, 0x20, 1, 6);
        func_09B05678_game_task(this, 0x6A, 1, 0xA);
        func_09B05678_game_task(this, 0xBA, 1, 6);
        func_09B05678_game_task(this, 0x2E, 4, 0x14);
        func_09B05678_game_task(this, 0x84, 4, 0x17);
        func_09B05678_game_task(this, 0xD0, 4, 0x14);
        break;
    case 0x3F4:
        func_09B05678_game_task(this, 0x26, 3, 6);
        func_09B05678_game_task(this, 0x30, 3, 0xA);
        func_09B05678_game_task(this, 0xC, 6, 0x17);
        func_09B05678_game_task(this, 0x12, 6, 0x14);
        break;
    case 0x3F5:
        func_09B05678_game_task(this, 0x14, 3, 0xA);
        func_09B05678_game_task(this, 0x4E, 3, 0xA);
        func_09B05678_game_task(this, 0x34, 3, 6);
        func_09B05678_game_task(this, 0x1A, 6, 0x14);
        func_09B05678_game_task(this, 0x3A, 6, 0x17);
        break;
    case 0x3FD:
        if ((this->unk1E8 == 0x46) && (this->unk298 == 6) && (this->unk299 == 8)) {
            func_09ACBBA8_game_task(this, 0x40, 1, 6);
            func_09ACBBA8_game_task(this, 0x60, 1, 0xA);
            func_09ACBBA8_game_task(this, 0x8A, 4, 0x17);
            func_09ACBBA8_game_task(this, 0xAE, 4, 0x14);
            break;
        }
        func_09B05678_game_task(this, 0x40, 1, 6);
        func_09B05678_game_task(this, 0x60, 1, 0xA);
        func_09B05678_game_task(this, 0x8A, 4, 0x17);
        func_09B05678_game_task(this, 0xAE, 4, 0x14);
        break;
    case 0x3FE:
        func_09B05678_game_task(this, 0x40, 1, 0xA);
        func_09B05678_game_task(this, 0x60, 1, 6);
        func_09B05678_game_task(this, 0x8A, 4, 0x14);
        func_09B05678_game_task(this, 0xAE, 4, 0x17);
        break;
    case 0x406:
        func_09B05678_game_task(this, 0x46, 7, 0x10);
        func_09B05678_game_task(this, 0x46, 4, 0x14);
        func_09B05678_game_task(this, 0x20, 4, 0x17);
        func_09B05678_game_task(this, 0x36, 2, 6);
        func_09B05678_game_task(this, 0x18, 2, 0xA);
        break;
    case 0x407:
        func_09B05678_game_task(this, 4, 0xE, 0);
        func_09B05678_game_task(this, 0x2E, 0x14, 0x1B);
        func_09B05678_game_task(this, 0x3C, 7, 0x10);
        func_09B05678_game_task(this, 0x34, 4, 0x14);
        func_09B05678_game_task(this, 0x7A, 1, 0x17);
        func_09B05678_game_task(this, 0xA6, 5, 0x14);
        func_09B05678_game_task(this, 0xD2, 2, 0xA);
        break;
    case 0x408:
        func_09B05678_game_task(this, 0x46, 0x13, 0x10);
        func_09B05678_game_task(this, 0xE6, 0x13, 0x10);
        func_09B05678_game_task(this, 0xCE, 4, 0x14);
        func_09B05678_game_task(this, 0x144, 4, 0x14);
        func_09B05678_game_task(this, 0x38, 4, 0x17);
        func_09B05678_game_task(this, 0xA2, 4, 0x17);
        func_09B05678_game_task(this, 0x4C, 2, 6);
        func_09B05678_game_task(this, 0x7A, 2, 6);
        func_09B05678_game_task(this, 0xFC, 2, 6);
        func_09B05678_game_task(this, 0x128, 2, 6);
        func_09B05678_game_task(this, 0x62, 2, 0xA);
        func_09B05678_game_task(this, 0x90, 2, 0xA);
        func_09B05678_game_task(this, 0xE6, 2, 0xA);
        func_09B05678_game_task(this, 0x118, 2, 0xA);
        break;
    case 0x409:
    case 0x40A:
        func_09B05678_game_task(this, 0x2C, 4, 0x14);
        func_09B05678_game_task(this, 0x70, 4, 0x14);
        func_09B05678_game_task(this, 0x1C, 4, 0x17);
        func_09B05678_game_task(this, 0x5C, 4, 0x17);
        func_09B05678_game_task(this, 0x3A, 2, 6);
        func_09B05678_game_task(this, 0x7C, 2, 6);
        func_09B05678_game_task(this, 0x26, 2, 0xA);
        func_09B05678_game_task(this, 0x4A, 2, 0xA);
        break;
    case 0x40B:
        func_09B05678_game_task(this, 0x2A, 4, 0x14);
        func_09B05678_game_task(this, 0x38, 1, 6);
        func_09B05678_game_task(this, 0x5A, 4, 0x17);
        func_09B05678_game_task(this, 0x6A, 1, 0xA);
        func_09B05678_game_task(this, 0x5A, 0xA, 0x10);
        break;
    case 0x40C:
        func_09B05678_game_task(this, 0x1A, 0xE, 0x14);
        func_09B05678_game_task(this, 0x1A, 0x14, 0x10);
        func_09B05678_game_task(this, 0x14, 0x13, 0x10);
        func_09B05678_game_task(this, 0x14, 3, 6);
        func_09B05678_game_task(this, 0x18, 6, 0x17);
        func_09B05678_game_task(this, 0x32, 3, 6);
        func_09B05678_game_task(this, 0x44, 4, 0x14);
        break;
    case 0x40D:
        func_09B05678_game_task(this, 0x14, 7, 0x10);
        func_09B05678_game_task(this, 0x5C, 7, 0x10);
        func_09B05678_game_task(this, 0x1E, 0x14, 0x1B);
        func_09B05678_game_task(this, 0x5C, 0x14, 0x1B);
        func_09B05678_game_task(this, 0xA, 4, 0x14);
        func_09B05678_game_task(this, 0x50, 4, 0x14);
        func_09B05678_game_task(this, 0x1E, 4, 0x17);
        func_09B05678_game_task(this, 0x5E, 4, 0x17);
        func_09B05678_game_task(this, 0x2C, 1, 0xA);
        func_09B05678_game_task(this, 0x74, 1, 0xA);
        func_09B05678_game_task(this, 0x18, 1, 6);
        func_09B05678_game_task(this, 0x42, 1, 6);
        break;
    case 0x425:
        func_09B05678_game_task(this, 4, 0x11, 0x10);
        func_09B05678_game_task(this, 0x10, 1, 6);
        func_09B05678_game_task(this, 0x1A, 1, 0xA);
        func_09B05678_game_task(this, 0x68, 0xE, 0x1B);
        func_09B05678_game_task(this, 0x6E, 1, 0xA);
        func_09B05678_game_task(this, 0x8C, 1, 0x17);
        break;
    case 0x426:
        func_09B05678_game_task(this, 4, 0x11, 0x10);
        func_09B05678_game_task(this, 0x10, 1, 0xA);
        func_09B05678_game_task(this, 0x1A, 1, 6);
        func_09B05678_game_task(this, 0x68, 0xE, 0x1B);
        func_09B05678_game_task(this, 0x6E, 1, 6);
        func_09B05678_game_task(this, 0x8C, 1, 0x14);
        break;
    case 0x427:
        func_09B05678_game_task(this, 4, 0x11, 0x10);
        func_09B05678_game_task(this, 0x1C, 0x12, 0);
        func_09B05678_game_task(this, 0x22, 0xF, 0);
        func_09B05678_game_task(this, 0x44, 3, 0xA);
        func_09B05678_game_task(this, 0x50, 4, 0x17);
        break;
    case 0x428:
        func_09B05678_game_task(this, 0x14, 0x10, 0x10);
        func_09B05678_game_task(this, 4, 0x16, 0x10);
        func_09B05678_game_task(this, 0x64, 0x15, 0);
        func_09B05678_game_task(this, 0xC2, 0x15, 0);
        func_09B05678_game_task(this, 0x32, 0xE, 0x14);
        func_09B05678_game_task(this, 0x96, 0xE, 0x14);
        break;
    case 0x429:
        if ((this->unk298 != 6) || (this->unk1E8 != 0x19) || (this->unk1D5 < 0xD)) {
            func_09B05678_game_task(this, 6, 8, 0x10);
            func_09B05678_game_task(this, 0x42, 8, 0x10);
            break;
        }
        break;
    case 0x42A:
        func_09B05678_game_task(this, 0xA, 0xE, 6);
        func_09B05678_game_task(this, 0x14, 0xA, 0x10);
        func_09B05678_game_task(this, 0x30, 3, 6);
        func_09B05678_game_task(this, 0x4E, 5, 0x14);
        func_09B05678_game_task(this, 0x64, 4, 0x17);
        func_09B05678_game_task(this, 0x82, 1, 6);
        break;
    case 0x42B:
        func_09B05678_game_task(this, 0x1A, 1, 6);
        func_09B05678_game_task(this, 0x1A, 0xE, 6);
        func_09B05678_game_task(this, 0x18, 0xE, 0x17);
        func_09B05678_game_task(this, 0x54, 0x12, 0);
        func_09B05678_game_task(this, 0x60, 0xF, 0);
        func_09B05678_game_task(this, 0x7E, 3, 6);
        func_09B05678_game_task(this, 0x8C, 4, 0x14);
        break;
    case 0x42C:
        func_09B05678_game_task(this, 2, 9, 0x10);
        func_09B05678_game_task(this, 0xB4, 9, 0x10);
        break;
    case 0x42D:
        func_09B05678_game_task(this, 6, 0x10, 0x10);
        break;
        }
        break;
    }
}
