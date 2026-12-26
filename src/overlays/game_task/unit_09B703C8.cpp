/* unit_09B703C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B703C8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern u8 func_088D6A54(UnkObj_A *, u8);

static inline void amp(Unk089BD3A0 *o, f32 k) {
    u16 v;

    v = (u32)(k * (f32)(u32)o->unk2A);
    if (v > 0xFF) {
        v = 0xFF;
    }
    o->unk2A = v;
}

void Unk089BD3A0::func_09B703C8_game_task() {
    Unk089BD3A0_F0 *sub;
    f32 scale;
    u16 v;

    sub = &this->unkF0;
    if (this->unk1F == 0xB) {
        v = (u32)((f32)(u32)this->unk1E * sub->unk2C);
        if (v <= 0) {
            v = 1;
        } else if (v > 0xFF) {
            v = 0xFF;
        }
        this->unk1E = v;
        return;
    }
    scale = sub->unk28 * sub->unk2C;
    if ((u8)func_088D6A54(this->unk10, 0x24) == 1) {
        scale *= 1.05f;
    }
    switch (this->unkD) {
    case 0:
    case 1:
    case 2:
        if (sub->unk36 & 1) {
            scale *= 1.1f;
        }
        if (sub->unk36 & 0x40) {
            scale *= 1.1f;
        }
        break;
    case 3:
    case 4:
    case 5:
        if (sub->unk36 & 2) {
            scale *= 1.1f;
        }
        break;
    case 6:
    case 7:
    case 8:
        if (sub->unk36 & 4) {
            scale *= 1.3f;
        }
        break;
    case 15:
    case 16:
    case 17:
    case 18:
        v = (u32)((f32)(u32)this->unk2A * scale);
        if (v == 0) {
            v = 1;
        } else if (v > 0xFF) {
            v = 0xFF;
        }
        this->unk2A = v;
        break;
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        if (sub->unk36 & 8) {
            amp(this, 1.125f);
        }
        if (sub->unk36 & 0x80) {
            amp(this, 1.125f);
        }
        break;
    }
    switch (this->unkD) {
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        if (sub->unk36 & 0x100) {
            amp(this, 1.2f);
        }
        if (sub->unk36 & 0x200) {
            amp(this, 1.15f);
        } else if (sub->unk36 & 0x400) {
            amp(this, 1.2f);
        }
        break;
    }
    switch (this->unkD) {
    case 18:
    case 17:
    case 16:
    case 15:
        break;
    default:
        v = (u32)((f32)(u32)this->unk2A * sub->unk2C);
        if (v > 0xFF) {
            v = 0xFF;
        } else if (v <= 0) {
            v = 1;
        }
        this->unk2A = v;
        break;
    }
    if (this->unk1E != 0) {
        if (sub->unk38 == 1) {
            scale *= 1.25f;
            this->unk2B |= 0x80;
        } else if (sub->unk38 == 2) {
            scale *= 0.75f;
            this->unk2B |= 0x40;
        }
        v = (u32)((f32)(u32)this->unk1E * scale);
        if (v == 0) {
            v = 1;
        } else if (v > 0xFF) {
            v = 0xFF;
        }
        this->unk1E = v;
    }
}

}
