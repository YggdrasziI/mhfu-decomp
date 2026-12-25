/* unit_09AF65E0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF65E0_game_task.
 */
#include "unk_player.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF65E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern "C" void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern "C" u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern "C" s32 func_09B63140_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern "C" UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern "C" s32 func_09AF4340_game_task(Unk09AC46B0 *, char *, Unk089BC368_790 *);
extern "C" void func_09AD0F70_game_task(Unk09AC46B0 *, u8, u8);
extern "C" void func_09AF4090_game_task(Unk09AC46B0 *);
extern "C" void func_09AF4288_game_task(Unk09AC46B0 *);

extern "C" void func_09AF65E0_game_task(Unk09AC46B0 *p) {
    Unk089BC368_790 *q;
    char *e;
    s32 diff;
    s32 abs;
    s32 step;
    u8 st;

    st = p->unk1D5;
    q = (Unk089BC368_790 *)p->unk790;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0xF, 0, 0);
        p->unk3F8 = 0;
        p->unk464 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (p->unk299 == 3) {
            p->unk414 = 0x78;
            q->unk0 = func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 7);
            *(s32 *)&p->unk4B0 = 0x3F99999A;
        } else {
            p->unk414 = 0x3C;
            q->unk0 = func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 2);
            p->unk4B0 = 1.0f;
        }
        break;
    case 1:
        if (p->unk3F8 != 0) {
            e = p->unk2E8;
            if (e != 0 && *(u16 *)(e + 0x1E6) < 4 &&
                e == (char *)func_088DCEBC(D_09A4F0C4, *(u16 *)(e + 0x1E6)) &&
                *(u8 *)(p->unk2EC + 0xC) == 2 &&
                (bool)(*(s32 *)(e + 4) & 1) != 0) {
                func_09AF4340_game_task(p, e, q);
                func_09AD0F70_game_task(p, 1, 0x90);
                p->unk1D5 += 1;
                func_09AC5228_game_task((UnkObj_A *)p, 0x17, 0, 0);
                break;
            }
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0);
            break;
        }
        if (p->unk299 == 3) {
            p->unk464 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        }
        p->unk464 = *(u16 *)&p->unk464;
        diff = (u16)(p->unk464 - p->unk1F4);
        step = 0x800;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x800) {
            step = abs;
        }
        if (diff >= 0x8000) {
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        func_09AF4090_game_task(p);
        break;
    case 2:
        if (!((bool)(p->unk80.unk10[0].unk2C & 1) != 0)) {
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
