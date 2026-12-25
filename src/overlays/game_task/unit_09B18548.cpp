/* unit_09B18548: 0x09B18548-0x09B187F4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18548_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B18548_game_task: three-state update driven by the byte at +0x1D5.
 * Offsets are raw. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern void func_09B64778_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B18548_game_task(Unk089BC950 *p);
}

void func_09B18548_game_task(Unk089BC950 *p) {
    Unk089BC950_790 *s = &p->unk790;
    s32 flag = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(s32 *)&p->unk244 = 0x42960000;
        *(s32 *)&p->unk254 = 0xC1200000;
        *(s32 *)&p->unk248 = 0x42C80000;
        *(s32 *)&p->unk258 = 0xBF400000;
        s->unk0 = 0;
        s->unk4 = 0;
        s->unk8 = 0;
        s->unk10 = 0;
        s->unk14 = 0;
        s->unk18 = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 40.0f)) {
            switch (p->unk1E8) {
            case 0x1B:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 3);
                break;
            case 0x1C:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 8);
                break;
            case 0x1F:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 9);
                break;
            case 0x4D:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 3);
                break;
            }
        }
        if (func_08864408(&p->unk80, 0, 22.0f)) {
            p->unk280 = 2;
            s->unk20 = 0;
            s->unk24 = p->unk1F4;
            s->unk28 = 0;
            flag = 1;
            if (p->unk278 & 0xF000000F) {
                s->unk8 = p->unk248;
                *(s32 *)&p->unk248 = 0;
            }
            func_09AC8DE0_game_task((UnkObj_A *)p, (char *)&s->unk20);
            if (s->unk8 != 0.0f) {
                p->unk248 = s->unk8;
                s->unk8 = 0.0f;
            }
            if (p->unk248 < 10.0f) {
                p->unk248 = 10.0f;
                *(s32 *)&p->unk258 = 0;
            }
        }
        if (p->unk637 != 0 && p->unk280 == 2) {
            func_09AD9B50_game_task((UnkObj_A *)p, 0x100, 0);
        }
        if (flag != 0 && p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)p, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B16F60_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
