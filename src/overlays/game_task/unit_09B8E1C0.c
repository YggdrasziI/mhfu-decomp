/* unit_09B8E1C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8E1C0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Weapon {
    u32 flags;
    char pad4[0x18];
} Weapon;

extern Weapon D_08960BB4[];
extern f32 D_09C05FE8_game_task[];
extern f32 D_09C06000_game_task[];
extern f32 D_09C06010_game_task[];
extern f32 D_09C06020_game_task[];
extern f32 D_09C06030_game_task[];
extern u8 D_09C060A0_game_task[];
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09B67BF8_game_task(Unk09C18FD0_502C *, u8, u8);

void func_09B8E1C0_game_task(Unk09C18FD0_502C *o) {
    char *e = (char *)o + 0xE0;
    f32 scale;
    f32 k;
    u32 flags;
    s32 row;
    u16 v;

    if (o->unk1F == 0xB) {
        return;
    }
    func_09B67BF8_game_task((Unk09C18FD0_502C *)(char *)o, *(u8 *)(e + 0xC), 0);
    if (o->unk28 == 0) {
        o->unk28 = *(u16 *)(e + 0x14);
        o->unk2A = *(u8 *)(e + 0x16);
        if (o->unk2A != 0) {
            o->unk2B = 0x23;
            k = D_09C06000_game_task[*(u8 *)(e + 0xD)];
            v = (u32)((f32)(u32)o->unk2A * k);
            if (v == 0) {
                v = 1;
            } else if (v > 0xFF) {
                v = 0xFF;
            }
            o->unk2A = v;
        }
    } else {
        flags = D_08960BB4[*(u16 *)(((char *)o->unk10) + 0x4EA)].flags;
        if (o->unk28 == 4) {
            k = D_09C06010_game_task[*(u8 *)(e + 0xD)];
            if (flags & 0x100) {
                k *= 1.5f;
            }
        } else if (o->unk28 == 1) {
            k = D_09C06020_game_task[*(u8 *)(e + 0xD)];
            if (flags & 0x200) {
                k *= 1.5f;
            }
        } else {
            k = D_09C06030_game_task[*(u8 *)(e + 0xD)];
            if (flags & 0x80) {
                k *= 1.5f;
            }
        }
        if (*(u16 *)(e + 0x12) & 1) {
            k *= 1.125f;
        }
        if (*(u16 *)(e + 0x12) & 0x40) {
            k *= 1.125f;
        }
        v = (u32)((f32)(u32)D_09C060A0_game_task[*(s16 *)(e + 0x10)] * k);
        if (v > 0xFF) {
            v = 0xFF;
        }
        o->unk2A = v;
    }
    scale = *(f32 *)(e + 8);
    if ((u8)func_088D6A54((UnkObj_A *)((char *)o->unk10), 0x24) == 1) {
        scale *= 1.05f;
    }
    if (*(u8 *)(e + 0xC) == 1) {
        scale *= 1.5f;
    }
    if (o->unk1E != 0) {
        row = 0;
        if ((*(u16 *)(e + 0x12) & 0x80) && *(u8 *)(e + 0xD) == 0) {
            row = 4;
        }
        scale *= D_09C05FE8_game_task[*(u8 *)(e + 0xD) + row];
        if (*(u8 *)(e + 0x17) == 1) {
            scale *= 1.25f;
            o->unk2B |= 0x80;
        } else if (*(u8 *)(e + 0x17) == 2) {
            scale *= 0.75f;
            o->unk2B |= 0x40;
        }
        if (*(u16 *)(e + 0x12) & 8) {
            scale *= 1.1f;
        }
        if (*(u16 *)(e + 0x12) & 0x10) {
            scale *= 1.1f;
        }
        if (*(u16 *)(e + 0x12) & 0x20) {
            scale *= 1.3f;
        }
        v = (u32)((f32)(u32)o->unk1E * scale);
        if (v == 0) {
            v = 1;
        } else if (v > 0xFF) {
            v = 0xFF;
        }
        o->unk1E = v;
    }
}
