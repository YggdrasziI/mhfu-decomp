/* unit_09B3AB18: 0x09B3AB18-0x09B3AED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3AB18_game_task, which owns the
 * jump table jtbl_09C0ECA0_game_task (9 entries, .rodata).
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#pragma optimize_for_size off

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CBBE4 *D_089CBBE4;

extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09AB0020_game_task(Unk09AC46B0 *ent, char *v);
void func_09B3AB18_game_task(Unk089BCC44 *p);
}

void func_09B3AB18_game_task(Unk089BCC44 *p) {
    Unk089BCC44_790 *q;

    if ((u8)func_09B31D38_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    q = &p->unk790;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x10, 0, 0);
        break;
    case 1:
        if (func_08864348(42.0f, &p->unk80, 0)) {
            (p->unk1D5)++;
            p->unk5F7 = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x11, 6, 0x12);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if (func_08864408(48.0f, &p->unk80, 0)) {
            p->unk280 = 2;
            (p->unk1D5)++;
            p->unk244 = 105.0f;
            p->unk248 = 30.0f;
            p->unk254 = -6.4f;
            q->unk10 = p->unk1F0;
            q->unk14 = p->unk1F4;
            q->unk18 = 0;
        }
        break;
    case 3:
        func_09AC8DE0_game_task((UnkObj_A *)p, (char *)&q->unk10);
        if (p->unk244 <= 0.0f) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x12, 0, 0);
            (p->unk1D5)++;
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 4:
        if (func_08864348(24.0f, &p->unk80, 0)) {
            (p->unk1D5)++;
            p->unk244 = -100.0f;
            p->unk254 = -10.0f;
            func_09AD9860_game_task((UnkObj_A *)p, 1000.0f, 0.0f, 2);
            if (p->unk76C > 2500.0f) {
                p->unk76C = 2500.0f;
            }
            p->unk248 = p->unk76C / 10.0f;
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x2A);
        }
        break;
    case 5:
        func_09AD9B50_game_task((UnkObj_A *)p, 0x44, 2);
        q->unk14 = p->unk1F4;
        func_09AC8DE0_game_task((UnkObj_A *)p, (char *)&q->unk10);
        if (p->unk204 <= p->unk2CC) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x5B, 0, 0);
            p->unk414 = 2;
            *(s32 *)&p->unk76C = 0;
            p->unk204 = p->unk2CC;
            (p->unk1D5)++;
            func_08812F90(D_089CBBE4, 5, (UnkObj_A *)p);
            func_09AB0020_game_task(p, (char *)&p->unk200);
            p->unk244 = 50.0f;
            p->unk254 = -5.0f;
            p->unk248 = p->unk248 / 5.0f;
        }
        break;
    case 6:
        if (--p->unk414 < 0) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x12, 0, 0x20);
        }
        break;
    case 7:
        func_09AC8DE0_game_task((UnkObj_A *)p, (char *)&q->unk10);
        if (p->unk204 <= p->unk2CC) {
            p->unk204 = p->unk2CC;
            (p->unk1D5)++;
            p->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x14, 0, 0);
        }
        break;
    case 8:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
