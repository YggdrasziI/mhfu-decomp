/* unit_09B67BF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67BF8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct { s32 flags; char pad04[0x18]; } Rec1C;

extern Rec1C D_08960BB4[];
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09B67F60_game_task(Unk09C18FD0_502C *, char *, u16 *, u8 *);

void func_09B67BF8_game_task(Unk09C18FD0_502C *o, u8 kind, u8 on) {
    f32 v;
    f32 scale;
    s32 flags;

    o->unk28 = 0;
    o->unk2A = 0;
    switch (kind) {
    case 2:
        o->unk28 = 2;
        if (on == 0) {
            o->unk2B = 0x23;
        }
        break;
    case 3:
        o->unk28 = 4;
        if (on == 0) {
            o->unk2B = 0x23;
        }
        break;
    case 4:
        o->unk28 = 1;
        if (on == 0) {
            o->unk2B = 0x23;
        }
        break;
    case 1:
        if (on != 0) {
            v = (f32)(u32)o->unk1E;
            v *= 1.5f;
            if (v > 255.0f) {
                v = 255.0f;
            }
            o->unk1E = (u32)v;
        }
        break;
    case 6:
        o->unk28 = 0x4000;
        if (on == 0) {
            o->unk2B = 0x23;
        }
        break;
    }
    if (on != 0) {
        if (o->unk28 != 0) {
            o->unk2A = 2;
        } else {
            func_09B67F60_game_task(o, o->unk10, &o->unk28, &o->unk2A);
        }
    }
    if (o->unk2A > 0 && on != 0) {
        switch (o->unk28) {
        case 2:
        case 4:
        case 1:
            scale = 1.0f;
            flags = D_08960BB4[*(u16 *)(o->unk10 + 0x4EA)].flags;
            if (o->unk28 == 4) {
                if (flags & 0x100) {
                    scale *= 1.5f;
                }
            } else if (o->unk28 == 1) {
                if (flags & 0x200) {
                    scale *= 1.5f;
                }
            } else if (flags & 0x80) {
                scale *= 1.5f;
            }
            if (func_088D6A1C((UnkObj_A *)o->unk10, 0x43) == 1) {
                scale *= 1.125f;
            }
            if (func_088D6A54((UnkObj_A *)o->unk10, 9) == 1) {
                scale *= 1.125f;
            }
            v = (f32)(u32)o->unk2A * scale;
            if (v > 255.0f) {
                v = 255.0f;
            }
            o->unk2A = (u32)v;
            break;
        default:
            o->unk2A >>= 1;
            break;
        }
        if (o->unk2A == 0) {
            o->unk2A = 1;
        }
    }
}
