/* unit_09A61E28: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61E28_edit_task.
 * Draws the character edit screen; the switch on the step at +0x1C draws the
 * window of the current step.
 */
#include "unk_pad.h"
#include "unk_draw.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Rgb {
    u8 r, g, b, a;
} Rgb;

typedef struct Pair {
    u16 id;
    u16 pad;
} Pair;

typedef struct Info {
    char pad0[0x13];
    u8 unk13;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    char pad18[4];
    union {
        Rgb c;
        s32 word;
    } color;
} Info;

typedef struct Model {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();

    char pad4[0x22C];
    u8 unk230;
} Model;

typedef struct Edit {
    char pad0[0x1C];
    s32 step;
    s32 sel;
    u8 unk24;
    u8 unk25;
    char pad26[3];
    u8 unk29;
    char pad2A[6];
    s32 unk30;
    char pad34[0x2C];
    Model *models[2];
    char pad68[0x16];
    u16 name[9];
    u8 unk90;
} Edit;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBBE8 *D_089CBBE8;
extern Unk089CBFFC *D_089CBFFC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C58 *D_08A62C58;
extern u16 D_089ACAC0[];
extern u16 D_089ACAD0[];
extern Pair D_089ACAA0[];
extern Pair D_089ACAA2[];
extern u16 D_089ACAD4;
extern u16 D_089ACAD6;
extern u16 D_089ACADA;
extern u16 D_089ACADC;
extern u16 D_089ACADE;
extern u16 D_089ACAE0;
extern u16 D_089ACAE2;
extern u16 D_089AC578;
extern s16 D_09A67D80_edit_task;
extern s16 D_09A67D82_edit_task;
extern s16 D_09A67D84_edit_task;
extern s16 D_09A67D86_edit_task;
extern s16 D_09A67D88_edit_task;
extern s16 D_09A67D8A_edit_task;
extern s16 D_09A67D8C_edit_task;
extern s16 D_09A67D8E_edit_task;
extern s16 D_09A67D90_edit_task;
extern s16 D_09A67D92_edit_task;
extern s16 D_09A67D94_edit_task;
extern s16 D_09A67D96_edit_task;
extern s16 D_09A67D98_edit_task;
extern s16 D_09A67D9A_edit_task;
extern s16 D_09A67DB0_edit_task;
extern s16 D_09A67DB2_edit_task;
extern s16 D_09A67DB4_edit_task;
extern s16 D_09A67DB6_edit_task;
extern s16 D_09A67DB8_edit_task;
extern s16 D_09A67DBA_edit_task;
extern s16 D_09A67DBC_edit_task;
extern s16 D_09A67DBE_edit_task;
extern s16 D_09A67DC0_edit_task;
extern s16 D_09A67DC2_edit_task;
extern s16 D_09A67DC4_edit_task;
extern s16 D_09A67DC6_edit_task;
extern s16 D_09A67DC8_edit_task;
extern s16 D_09A67DCA_edit_task;
extern s16 D_09A67DCC_edit_task;
extern s16 D_09A67DCE_edit_task;
extern s16 D_09A67DD4_edit_task;
extern s16 D_09A67DD6_edit_task;
extern s16 D_09A67DD8_edit_task;
extern s16 D_09A67DDA_edit_task;
extern s16 D_09A67DD0_edit_task[2];
extern u8 D_09A67DA0_edit_task;
extern u8 D_09A67DA1_edit_task;
extern u8 D_09A67DA2_edit_task;
extern u8 D_09A67DA3_edit_task;
extern u8 D_09A67DA8_edit_task;
extern u8 D_09A67DA9_edit_task;
extern u8 D_09A67DAA_edit_task;
extern Rgb D_09A66D80_edit_task[];
extern char D_09A67DE0_edit_task[];
extern char D_09A67DF8_edit_task[];
extern char D_09A67E00_edit_task[];
extern char D_09A67E08_edit_task[];

extern int sprintf(char *, char *, ...);
extern s32 func_088167F4(Unk089CBBE8 *, u16 *);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882E604(Unk089CBBEC *, u16, u16, u16, u8, u8, u8, u8);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_08832684(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_08832C60(Unk089CBBEC *, s32);
extern void func_0884C22C(Unk089CBFFC *);
extern void func_0884C9B8(Unk089CBFFC *, s32, Model *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_08851680(Unk089CC438 *, u16);
extern void func_088607F8(Unk08A62C58 *);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088912BC(Unk08A631A8 *, s16, s16, u16 *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_09A61DD8_edit_task(Edit *, s32);
extern void func_09A62D60_edit_task(Edit *, s16, s16, char *, s16);
extern void func_09A66B08_edit_task(Model *, u8, u8, s32, u8);

void func_09A61E28_edit_task(Edit *self, u8 full) {
    char buf[0x30];
    Info *info;
    Unk089CBBEC *win;
    s32 i;
    s32 j;
    s32 len;
    f32 rate;

    if (self->unk90 == 0) {
        func_09A61DD8_edit_task(self, 1);
    } else {
        func_09A61DD8_edit_task(self, 8);
    }
    info = (Info *)&D_089CC438->unk4A0;
    win = D_089CBBEC;
    win->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)win);
    func_08890DE8(D_08A631A8, 14, 14);
    func_08890E38(D_08A631A8, 0);
    func_08831F3C(D_089CBBEC, D_09A67D8E_edit_task, D_09A67D90_edit_task + self->sel * 14, D_09A67D92_edit_task, D_09A67D94_edit_task, D_09A67DA8_edit_task, D_09A67DA9_edit_task, D_09A67DAA_edit_task);
    for (i = 0; i < 8; i++) {
        func_08891474(D_08A631A8, D_09A67D80_edit_task, D_09A67D82_edit_task + i * 14, func_0885151C(D_089CC438, D_089ACAC0[i]));
    }
    func_08890E38(D_08A631A8, 5);
    func_08890DE8(D_08A631A8, 16, 14);
    {
        s32 w = (func_088167F4(D_089CBBE8, self->name) * 8) >> 1;
        s32 x = D_09A67D84_edit_task;
        s32 y = D_09A67D86_edit_task;

        func_088912BC(D_08A631A8, x - w, y, self->name);
    }
    func_08890DE8(D_08A631A8, 14, 14);
    func_08827918(D_089CBBEC, D_09A67D84_edit_task, D_09A67D86_edit_task + 0xe, func_0885151C(D_089CC438, D_089ACAD0[info->unk13]), 14, 16);
    func_0882E604(D_089CBBEC, D_09A67D88_edit_task, D_09A67D8A_edit_task + 0xe, D_09A67D8C_edit_task, D_09A67DA0_edit_task, D_09A67DA1_edit_task, D_09A67DA2_edit_task, D_09A67DA3_edit_task);
    sprintf(buf, func_0885151C(D_089CC438, D_089ACAD4), info->unk15 + 1);
    func_08827918(D_089CBBEC, D_09A67D84_edit_task, D_09A67D86_edit_task + 0x1c, buf, 14, 16);
    func_0882E604(D_089CBBEC, D_09A67D88_edit_task, D_09A67D8A_edit_task + 0x1c, D_09A67D8C_edit_task, D_09A67DA0_edit_task, D_09A67DA1_edit_task, D_09A67DA2_edit_task, D_09A67DA3_edit_task);
    sprintf(buf, func_0885151C(D_089CC438, D_089ACAD4), info->unk16 + 1);
    func_08827918(D_089CBBEC, D_09A67D84_edit_task, D_09A67D86_edit_task + 0x2a, buf, 14, 16);
    func_0882E604(D_089CBBEC, D_09A67D88_edit_task, D_09A67D8A_edit_task + 0x2a, D_09A67D8C_edit_task, D_09A67DA0_edit_task, D_09A67DA1_edit_task, D_09A67DA2_edit_task, D_09A67DA3_edit_task);
    sprintf(buf, func_0885151C(D_089CC438, D_089ACAD4), info->unk17 + 1);
    func_08827918(D_089CBBEC, D_09A67D84_edit_task, D_09A67D86_edit_task + 0x38, buf, 14, 16);
    func_0882E604(D_089CBBEC, D_09A67D88_edit_task, D_09A67D8A_edit_task + 0x38, D_09A67D8C_edit_task, D_09A67DA0_edit_task, D_09A67DA1_edit_task, D_09A67DA2_edit_task, D_09A67DA3_edit_task);
    sprintf(buf, D_09A67DE0_edit_task, info->color.c.r, info->color.c.g, info->color.c.b);
    func_08827918(D_089CBBEC, D_09A67D84_edit_task, D_09A67D86_edit_task + 0x46, buf, 14, 16);
    sprintf(buf, func_0885151C(D_089CC438, D_089ACAD4), info->unk14 + 1);
    func_08827918(D_089CBBEC, D_09A67D84_edit_task, D_09A67D86_edit_task + 0x54, buf, 14, 16);
    func_0882E604(D_089CBBEC, D_09A67D88_edit_task, D_09A67D8A_edit_task + 0x54, D_09A67D8C_edit_task, D_09A67DA0_edit_task, D_09A67DA1_edit_task, D_09A67DA2_edit_task, D_09A67DA3_edit_task);
    if (full == 0) {
        return;
    }
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 14, 14);
    switch (self->step) {
    case 3:
        win = D_089CBBEC;
        win->unk534 = 10;
        func_08890E08(D_08A631A8, 1);
        func_08825DA8((Unk089CBBEC *)win);
        func_0882DCA0(D_089CBBEC, D_09A67DB8_edit_task, D_09A67DBA_edit_task, D_09A67DBC_edit_task, D_09A67DBE_edit_task, 0xFF);
        if (self->unk24 == 3) {
            func_08832684(D_089CBBEC, D_09A67DC4_edit_task + D_09A67DCA_edit_task * self->unk25, D_09A67DC6_edit_task, D_09A67DC8_edit_task, D_09A67DC8_edit_task, 0xFF);
        } else if (self->unk24 != 4) {
            func_08832684(D_089CBBEC, D_09A67DCC_edit_task, D_09A67DCE_edit_task + self->unk24 * 16, D_09A67DD0_edit_task[0], D_09A67DD0_edit_task[1], 0xFF);
        }
        func_08891474(D_08A631A8, D_09A67DC0_edit_task, D_09A67DC2_edit_task, D_09A67DF8_edit_task, info->color.c.r);
        func_08891474(D_08A631A8, D_09A67DC0_edit_task, D_09A67DC2_edit_task + 0x10, D_09A67E00_edit_task, info->color.c.g);
        func_08891474(D_08A631A8, D_09A67DC0_edit_task, D_09A67DC2_edit_task + 0x20, D_09A67E08_edit_task, info->color.c.b);
        rate = (f32)(u32)info->color.c.r / 255.0f;
        len = (s16)(rate * (f32)(D_09A67DD0_edit_task[0] - 4));
        func_0882D6F0(D_089CBBEC, D_09A67DCC_edit_task + 2, D_09A67DCE_edit_task + 0x2, len,
                      D_09A67DD0_edit_task[1] - 4, 0xFF, 0, 0);
        rate = (f32)(u32)info->color.c.g / 255.0f;
        func_0882D6F0(D_089CBBEC, D_09A67DCC_edit_task + 2, D_09A67DCE_edit_task + 0x12, (s32)(rate * (f32)(D_09A67DD0_edit_task[0] - 4)),
                      D_09A67DD0_edit_task[1] - 4, 0, 0xFF, 0);
        rate = (f32)(u32)info->color.c.b / 255.0f;
        func_0882D6F0(D_089CBBEC, D_09A67DCC_edit_task + 2, D_09A67DCE_edit_task + 0x22, (s32)(rate * (f32)(D_09A67DD0_edit_task[0] - 4)),
                      D_09A67DD0_edit_task[1] - 4, 0, 0, 0xFF);
        for (j = 0; j < 16; j++) {
            func_0882D6F0(D_089CBBEC, D_09A67DC4_edit_task + 1 + D_09A67DCA_edit_task * j, D_09A67DC6_edit_task + 1, D_09A67DC8_edit_task - 2, D_09A67DC8_edit_task - 2,
                          D_09A66D80_edit_task[j].r, D_09A66D80_edit_task[j].g, D_09A66D80_edit_task[j].b);
        }
        func_08891474(D_08A631A8, D_09A67DD4_edit_task, D_09A67DD6_edit_task, func_0885151C(D_089CC438, D_089AC578));
        if (self->unk24 == 4) {
            func_08832684(D_089CBBEC, D_09A67DD4_edit_task - 4, D_09A67DD6_edit_task - 4, D_09A67DD8_edit_task, D_09A67DDA_edit_task, 0xFF);
        } else {
            func_08832684(D_089CBBEC, D_09A67DD4_edit_task - 4, D_09A67DD6_edit_task - 4, D_09A67DD8_edit_task, D_09A67DDA_edit_task, 0x80);
        }
        func_08832C60(D_089CBBEC, 0);
        break;
    case 5:
        func_0882DCA0(D_089CBBEC, D_09A67DB0_edit_task, D_09A67DB2_edit_task, D_09A67DB4_edit_task, D_09A67DB6_edit_task, 0xFF);
        func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task, func_0885151C(D_089CC438, D_089ACAD6), 14);
        func_088BA2E0(D_09A67D9A_edit_task, D_09A67D98_edit_task + 0x20, self->unk29, 1);
        break;
    case 7:
        func_0882DCA0(D_089CBBEC, D_09A67DB0_edit_task, D_09A67DB2_edit_task, D_09A67DB4_edit_task, D_09A67DB6_edit_task, 0xFF);
        func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task, func_0885151C(D_089CC438, D_089ACADA), 14);
        func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task + 0x20, func_0885151C(D_089CC438, D_089ACADE), 14);
        break;
    case 8:
        func_0882DCA0(D_089CBBEC, D_09A67DB0_edit_task, D_09A67DB2_edit_task, D_09A67DB4_edit_task, D_09A67DB6_edit_task, 0xFF);
        func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task, func_0885151C(D_089CC438, D_089ACADC), 14);
        func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task + 0x20, func_0885151C(D_089CC438, D_089ACADE), 14);
        break;
    case 4:
    case 10:
        func_0882DCA0(D_089CBBEC, D_09A67DB0_edit_task, D_09A67DB2_edit_task, D_09A67DB4_edit_task, D_09A67DB6_edit_task, 0xFF);
        func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task, func_0885151C(D_089CC438, D_089ACAE0), 14);
        func_088BA2E0(D_09A67D9A_edit_task, D_09A67D98_edit_task + 0x20, self->unk29, 1);
        break;
    case 6:
    case 9:
        func_0882DCA0(D_089CBBEC, D_09A67DB0_edit_task, D_09A67DB2_edit_task, D_09A67DB4_edit_task, D_09A67DB6_edit_task, 0xFF);
        func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task, func_0885151C(D_089CC438, D_089ACAE2), 14);
        func_088BA2E0(D_09A67D9A_edit_task, D_09A67D98_edit_task + 0x20, self->unk29, 1);
        break;
    default:
        func_0882DCA0(D_089CBBEC, D_09A67DB0_edit_task, D_09A67DB2_edit_task, D_09A67DB4_edit_task, D_09A67DB6_edit_task, 0xFF);
        if (self->sel == 0 && self->unk30 == 1) {
            func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task, func_08851680(D_089CC438, 0x31), 14);
        } else {
            func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task, func_0885151C(D_089CC438, D_089ACAA0[self->sel].id), 14);
            func_09A62D60_edit_task(self, D_09A67D96_edit_task, D_09A67D98_edit_task + 0x20, func_0885151C(D_089CC438, D_089ACAA2[self->sel].id), 14);
        }
        func_08832C60(D_089CBBEC, 0);
        break;
    }
    func_0884C22C(D_089CBFFC);
    func_088607F8(D_08A62C58);
    for (i = 0; i < 2; i++) {
        func_09A66B08_edit_task(self->models[i], info->unk16, info->unk17, info->color.word, info->unk15);
        self->models[i]->vfunc_14();
        if (D_089CC438->unk4A0.unk13 == i) {
            self->models[i]->unk230 = 0xFF;
        } else {
            self->models[i]->unk230 = 0;
        }
        func_0884C9B8(D_089CBFFC, 5, self->models[i], 1);
    }
}

}
