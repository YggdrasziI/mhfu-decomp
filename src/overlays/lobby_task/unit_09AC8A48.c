/* unit_09AC8A48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC8A48_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *func_09A9F420_lobby_task(Unk09B22D70 *, u16);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09A9F320_lobby_task(Unk09B22D70 *, u8);
extern s32 func_09A9F480_lobby_task(Unk09B22D70 *, u16);
extern void func_08813388(Unk089CBBE4 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09C97E60(UnkObj_A *, s32);

static inline void draw_help(Unk09B22D70 *t) {
    t->unk2C.unk8 = -1;
    *(char **)&t->unk2C.unk4 = func_09A9F420_lobby_task((Unk09B22D70 *)t, t->unk2C.unk10);
    t->unk2C.unkE = func_0883095C(D_089CBBEC, ((char *)t->unk2C.unk4), t->unk2C.unk8, func_09A9F480_lobby_task((Unk09B22D70 *)t, t->unk2C.unk10), t->unk2C.unkC);
}

void func_09AC8A48_lobby_task(UnkObj_A *self) {
    Unk09B22D70 *t = D_09B22D70_lobby_task;

    switch (self->unk1D5) {
    case 0:
        t->unk1C = 2;
        func_0884FAC4(D_089CC438, 0x1AC);
        if (func_0884FB38(D_089CC438, 0x1D) == 0) {
            *(s32 *)&t->unk2C = func_09A9F320_lobby_task((Unk09B22D70 *)t, self->unk480);
            t->unk2C.unk10 = 5;
            t->unk2C.unk8 = 0;
            t->unk2C.unkC = 0;
        }
        self->unk1D5++;
        func_09ABD108_lobby_task((UnkObj_A *)self, 0x3F3, 4, 0, 0);
        func_09C97E60((UnkObj_A *)self, 0);
        break;
    case 1:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task((UnkObj_A *)self, 0x3EF, 6, 0, 0);
            self->unk1D5++;
            self->unk414 = 100;
        }
        break;
    case 2:
        if (--self->unk414 > 0) {
            break;
        }
        func_09ABD108_lobby_task((UnkObj_A *)self, 0x3E9, 0x18, 0, 0);
        func_08813388(D_089CBBE4, 0);
        t->unk8 = 0;
        t->unk0 = 0;
        self->unk1D5++;
        if (func_0884FB38(D_089CC438, 0x1D) == 0) {
            func_0884FAC4(D_089CC438, 0x1D);
            func_09A7B178_lobby_task((Unk09B22D70 *)t, 0xE);
        }
        break;
    case 3:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD3B8_lobby_task((UnkObj_A *)self, 0, 0x8D);
            self->unk4F2 = 0x10;
        }
        break;
    }
    if (func_0884FB38(D_089CC438, 0x1D) == 0) {
        draw_help(t);
    }
}
