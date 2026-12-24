/* unit_09A95FD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95FD8_lobby_task.
 */
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern char *D_09A4F0C4;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_09A5242C;
extern char *D_08A62C50;
extern s32 D_09CFB798;
extern char *D_09CFB898;
extern char *D_09B22D70_lobby_task;
extern u16 D_09B054F8_lobby_task;
extern u16 D_09B054FA_lobby_task;
extern char D_09B063C8_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_08813388(Unk089CBBE4 *, s32);
extern u8 func_08813498(Unk089CBBE4 *);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s32);
extern u8 func_08830850(Unk089CBBEC *, char *);
extern void func_0884FAC4(char *, s32);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_088505E0(Unk089CC438 *, s32);
extern void func_08850648(Unk089CC438 *, s32);
extern u16 func_08850724(Unk089CC438 *, u8, s16, s16);
extern char *func_08851598(Unk089CC438 *, u16);
extern u16 func_0885ACA8(char *, u16, s16);
extern s32 func_0885AED0(char *, u16);
extern s16 func_0885B9E0(char *, u16, s16);
extern s32 func_0885C33C(char *, u16);
extern void func_088D893C(char *);
extern char *func_088DCEBC(char *, s32);
extern s32 func_088FD168(s32, char *);
extern void func_09A7B178_lobby_task(char *, s32);
extern char *func_09A7B790_lobby_task(char *, u16);
extern void func_09A7BA50_lobby_task(char *, s32);
extern void func_09A95C08_lobby_task(char *, char *);
extern void func_09A98288_lobby_task(char *, char *);
extern void func_09A9EDF0_lobby_task(char *);
extern s32 func_09A9F0C0_lobby_task(char *, s32);
extern u8 func_09A9F888_lobby_task(char *, s32, s32);
extern void func_09C19340(s32);
extern u8 func_09C19580(s32, u16);
extern void func_09C1C260(char *, s32, s32);
extern void func_09C1C2E0(char *, s32, s32);
extern char *func_09C1C3D8(char *, s32, s32);
extern s32 func_09C1C6D0(char *, s32, s32);
extern void func_09C1E368(char *, u8);

static inline void reset(char *self) {
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    if (func_08813498(D_089CBBE4) == 1) {
        func_08813388(D_089CBBE4, 0);
    }
    *(s8 *)(self + 8) = 0;
    *(s16 *)(self + 0x1A) = 0x14;
    func_09A7BA50_lobby_task(self, 3);
    *(s8 *)(self + 0x14) = 0;
}

void func_09A95FD8_lobby_task(char *self) {
    char buf[0x100];
    char *obj;
    char *pl;
    char *ent;
    char *s1;
    char *s3;
    char *r;
    u8 *p;
    s8 *q;
    s32 id;
    s8 next;
    s32 have;
    s32 num;
    u8 cnt;
    u8 on;
    u8 off;

    obj = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    pl = *(char **)(obj + 0x2F4);
    if (pl == 0) {
        reset(self);
        return;
    }
    switch (*(s8 *)(self + 0x14)) {
        case 0:
            func_09A95C08_lobby_task(self, pl);
            *(s8 *)(self + 0x14) += 1;
            break;
        case 1:
            switch (func_09A9F0C0_lobby_task(self, 1)) {
                case 0:
                case 3:
                    switch (*(s32 *)(self + 4)) {
                        case 0x1:
                            func_0884FAC4((char *)D_089CC438, 0x17F);
                            func_09A9EDF0_lobby_task(self);
                            func_09C19340(D_09CFB798);
                            break;
                        case 0x3:
                            func_0884FBA4(D_089CC438, 0x5DC);
                            func_09A7BA50_lobby_task(self, 0x8);
                            func_09A7B178_lobby_task(self, 0x1);
                            func_0884FAC4((char *)D_089CC438, 0);
                            func_0884FAC4((char *)D_089CC438, 0x180);
                            break;
                        case 0x4:
                            func_0884FBA4(D_089CC438, 0x5DC);
                            func_09A7BA50_lobby_task(self, 0x8);
                            func_09A7B178_lobby_task(self, 0x1);
                            func_0884FAC4((char *)D_089CC438, 0);
                            func_0884FAC4((char *)D_089CC438, 0x17F);
                            func_09A9EDF0_lobby_task(self);
                            func_09C19340(D_09CFB798);
                            break;
                        case 0x5:
                            func_0884FAC4((char *)D_089CC438, 0x181);
                            break;
                        case 0x6:
                            func_0884FAC4((char *)D_089CC438, 0x182);
                            break;
                        case 0x7:
                            func_0884FAC4((char *)D_089CC438, 0x183);
                            break;
                        case 0x8:
                            if (func_09A9F888_lobby_task(self, 0x38B, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x184);
                            }
                            break;
                        case 0x9:
                            func_0884FAC4((char *)D_089CC438, 0x185);
                            break;
                        case 0xa:
                            if (func_09A9F888_lobby_task(self, 0x38B, 0x2) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x186);
                            }
                            break;
                        case 0xb:
                            func_0884FAC4((char *)D_089CC438, 0x187);
                            break;
                        case 0xc:
                            if (func_09A9F888_lobby_task(self, 0x38B, 0x4) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x188);
                            }
                            break;
                        case 0xd:
                            func_0884FAC4((char *)D_089CC438, 0x189);
                            break;
                        case 0xe:
                            if (func_09A9F888_lobby_task(self, 0x38B, 0x8) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x18A);
                            }
                            break;
                        case 0xf:
                            func_0884FAC4((char *)D_089CC438, 0x18B);
                            break;
                        case 0x10:
                            if (func_09A9F888_lobby_task(self, 0x392, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x18C);
                            }
                            break;
                        case 0x11:
                            func_0884FAC4((char *)D_089CC438, 0x18D);
                            break;
                        case 0x12:
                            if (func_09A9F888_lobby_task(self, 0x38C, 0x2) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x18E);
                            }
                            break;
                        case 0x13:
                            func_0884FAC4((char *)D_089CC438, 0x18F);
                            break;
                        case 0x14:
                            func_0884FAC4((char *)D_089CC438, 0x190);
                            break;
                        case 0x15:
                            func_0884FAC4((char *)D_089CC438, 0x191);
                            break;
                        case 0x16:
                            func_0884FAC4((char *)D_089CC438, 0x1);
                            break;
                        case 0x17:
                            func_0884FAC4((char *)D_089CC438, 0x1);
                            func_0884FAC4((char *)D_089CC438, 0xDB);
                            break;
                        case 0x18:
                            func_0884FAC4((char *)D_089CC438, 0x3);
                            break;
                        case 0x19:
                            func_0884FAC4((char *)D_089CC438, 0x5);
                            break;
                        case 0x1a:
                            func_0884FAC4((char *)D_089CC438, 0xA);
                            break;
                        case 0x1b:
                            func_0884FAC4((char *)D_089CC438, 0xB);
                            break;
                        case 0x1c:
                            func_0884FAC4((char *)D_089CC438, 0x5C);
                            break;
                        case 0x56:
                            func_0884FAC4((char *)D_089CC438, 0xBE);
                            break;
                        case 0x57:
                            func_0884FAC4((char *)D_089CC438, 0xBF);
                            break;
                        case 0x58:
                            func_0884FAC4((char *)D_089CC438, 0xC0);
                            break;
                        case 0x59:
                            if (func_09A9F888_lobby_task(self, 0x387, 0x3) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0xC1);
                            }
                            break;
                        case 0x5a:
                            func_0884FAC4((char *)D_089CC438, 0xC2);
                            break;
                        case 0x5b:
                            if (func_09A9F888_lobby_task(self, 0x388, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0xC3);
                            }
                            break;
                        case 0x5c:
                            func_0884FAC4((char *)D_089CC438, 0xC4);
                            break;
                        case 0x5d:
                            if (func_09A9F888_lobby_task(self, 0x388, 0x3) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0xC5);
                            }
                            break;
                        case 0x5e:
                            func_0884FAC4((char *)D_089CC438, 0xC6);
                            break;
                        case 0x5f:
                            if (func_08850724(D_089CC438, 1, 0x1B3, 0) != 0xFFFF) {
                                func_0884FAC4((char *)D_089CC438, 0xC7);
                                func_08830728(D_089CBBEC, 8, 0, 0x1B3);
                            } else {
                                s1 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054F8_lobby_task);
                                s3 = func_08851598(D_089CC438, 0x1B3);
                                sprintf(buf, D_09B063C8_lobby_task, s1, s3, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054FA_lobby_task));
                                func_08830850(D_089CBBEC, buf);
                            }
                            break;
                        case 0x1d:
                            func_0884FAC4((char *)D_089CC438, 0xC);
                            break;
                        case 0x1e:
                            func_0884FAC4((char *)D_089CC438, 0x1C);
                            break;
                        case 0x1f:
                            if (func_09A9F888_lobby_task(self, 0x6, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x23);
                            }
                            break;
                        case 0x20:
                            if (func_09A9F888_lobby_task(self, 0x390, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x24);
                            }
                            break;
                        case 0x21:
                            if (func_09A9F888_lobby_task(self, 0x391, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x2D);
                            }
                            break;
                        case 0x22:
                            if (func_09A9F888_lobby_task(self, 0xDF, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x52);
                            }
                            break;
                        case 0x23:
                            if (func_09A9F888_lobby_task(self, 0x3B0, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x53);
                            }
                            break;
                        case 0x24:
                            if (func_09A9F888_lobby_task(self, 0x3B1, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x54);
                            }
                            break;
                        case 0x25:
                            if (func_09A9F888_lobby_task(self, 0xE0, 0x3) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x55);
                            }
                            break;
                        case 0x26:
                            if (func_09A9F888_lobby_task(self, 0x3B2, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x56);
                            }
                            break;
                        case 0x27:
                            if (func_09A9F888_lobby_task(self, 0xE1, 0x3) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x57);
                                if (func_09C19580(D_09CFB798, 0x65) == 1) {
                                    func_0884FAC4((char *)D_089CC438, 0x1C6);
                                }
                            }
                            break;
                        case 0x28:
                            if (func_09A9F888_lobby_task(self, 0xE1, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1BF);
                            }
                            break;
                        case 0x29:
                            if (func_09A9F888_lobby_task(self, 0x3B3, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x58);
                                if (func_09C19580(D_09CFB798, 0x67) == 1) {
                                    func_0884FAC4((char *)D_089CC438, 0x1C7);
                                }
                            }
                            break;
                        case 0x2a:
                            if (func_09A9F888_lobby_task(self, 0x3B3, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1C0);
                            }
                            break;
                        case 0x2b:
                            if (func_09A9F888_lobby_task(self, 0xE2, 0x3) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x59);
                                if (func_09C19580(D_09CFB798, 0x69) == 1) {
                                    func_0884FAC4((char *)D_089CC438, 0x1C8);
                                }
                            }
                            break;
                        case 0x2c:
                            if (func_09A9F888_lobby_task(self, 0xE2, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1C1);
                            }
                            break;
                        case 0x2d:
                            if (func_09A9F888_lobby_task(self, 0xE2, 0xA) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1C2);
                            }
                            break;
                        case 0x2e:
                            if (func_09A9F888_lobby_task(self, 0xE3, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1C3);
                            }
                            break;
                        case 0x2f:
                            if (func_09A9F888_lobby_task(self, 0xE4, 0x3) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1C4);
                            }
                            break;
                        case 0x30:
                            func_0884FAC4((char *)D_089CC438, 0x1C5);
                            break;
                        case 0x31:
                            func_0884FAC4((char *)D_089CC438, 0x16F);
                            break;
                        case 0x32:
                            p = (u8 *)((char *)D_089CC438 + 0x6AC3B);
                            if (*p > 99) {
                                *p = 99;
                            }
                            if (func_09A9F888_lobby_task(self, 0x397, D_089CC438->unk4A0.unk6A79B) == 1) {
                                D_089CC438->unk4A0.unk6A79B = 0;
                            }
                            break;
                        case 0x33:
                            p = (u8 *)((char *)D_089CC438 + 0x6AC3C);
                            if (*p > 99) {
                                *p = 99;
                            }
                            if (func_09A9F888_lobby_task(self, 0x398, D_089CC438->unk4A0.unk6A79C) == 1) {
                                D_089CC438->unk4A0.unk6A79C = 0;
                            }
                            break;
                        case 0x34:
                            switch (func_088FD168(D_09A5242C, (char *)D_089CC438 + 0x67758)) {
                                case 0:
                                case 1:
                                default:
                                    if (func_09A9F888_lobby_task(self, 0x399, 1) == 1) {
                                        D_089CC438->unk4A0.unk69230 = D_089CC438->unk4A0.unk672E8 / 100;
                                        D_089CC438->unk4A0.unk69232 = 0;
                                    }
                                    break;
                                case 2:
                                case 3:
                                    switch (D_089CC438->unk4A0.unk69232) {
                                        case -1:
                                        default:
                                            id = 0x399;
                                            next = 0;
                                            break;
                                        case 0:
                                            id = 0x39A;
                                            next = 1;
                                            break;
                                        case 1:
                                            id = 0x399;
                                            next = 0;
                                            break;
                                    }
                                    if (func_09A9F888_lobby_task(self, id, 1) == 1) {
                                        D_089CC438->unk4A0.unk69230 = D_089CC438->unk4A0.unk672E8 / 100;
                                        D_089CC438->unk4A0.unk69232 = next;
                                    }
                                    break;
                                case 4:
                                case 5:
                                    switch (D_089CC438->unk4A0.unk69232) {
                                        case -1:
                                        default:
                                            id = 0x399;
                                            next = 0;
                                            break;
                                        case 0:
                                            id = 0x39A;
                                            next = 1;
                                            break;
                                        case 1:
                                            id = 0x39B;
                                            next = 2;
                                            break;
                                        case 2:
                                            id = 0x399;
                                            next = 0;
                                            break;
                                    }
                                    if (func_09A9F888_lobby_task(self, id, 1) == 1) {
                                        D_089CC438->unk4A0.unk69230 = D_089CC438->unk4A0.unk672E8 / 100;
                                        D_089CC438->unk4A0.unk69232 = next;
                                    }
                                    break;
                                case 6:
                                    switch (D_089CC438->unk4A0.unk69232) {
                                        case -1:
                                        default:
                                            id = 0x399;
                                            next = 0;
                                            break;
                                        case 0:
                                            id = 0x39A;
                                            next = 1;
                                            break;
                                        case 1:
                                            id = 0x39B;
                                            next = 2;
                                            break;
                                        case 2:
                                            id = 0x39C;
                                            next = 3;
                                            break;
                                        case 3:
                                            id = 0x399;
                                            next = 0;
                                            break;
                                    }
                                    if (func_09A9F888_lobby_task(self, id, 1) == 1) {
                                        D_089CC438->unk4A0.unk69230 = D_089CC438->unk4A0.unk672E8 / 100;
                                        D_089CC438->unk4A0.unk69232 = next;
                                    }
                                    break;
                            }
                            break;
                        case 0x35:
                            func_0884FAC4((char *)D_089CC438, 0x170);
                            break;
                        case 0x36:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            break;
                        case 0x37:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            break;
                        case 0x38:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            func_0884FAC4((char *)D_089CC438, 0x173);
                            break;
                        case 0x39:
                            if (func_09A9F888_lobby_task(self, 0x38B, 0xA) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x174);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                            }
                            break;
                        case 0x3a:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            func_0884FAC4((char *)D_089CC438, 0x173);
                            func_0884FAC4((char *)D_089CC438, 0x175);
                            break;
                        case 0x3b:
                            if (func_09A9F888_lobby_task(self, 0x392, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x176);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                            }
                            break;
                        case 0x3c:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            func_0884FAC4((char *)D_089CC438, 0x173);
                            func_0884FAC4((char *)D_089CC438, 0x175);
                            func_0884FAC4((char *)D_089CC438, 0x177);
                            break;
                        case 0x3d:
                            if (func_09A9F888_lobby_task(self, 0x38C, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x178);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                            }
                            break;
                        case 0x3e:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            func_0884FAC4((char *)D_089CC438, 0x173);
                            func_0884FAC4((char *)D_089CC438, 0x175);
                            func_0884FAC4((char *)D_089CC438, 0x177);
                            func_0884FAC4((char *)D_089CC438, 0x179);
                            break;
                        case 0x3f:
                            if (func_09A9F888_lobby_task(self, 0x38C, 0x2) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x17A);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                            }
                            break;
                        case 0x40:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            func_0884FAC4((char *)D_089CC438, 0x173);
                            func_0884FAC4((char *)D_089CC438, 0x175);
                            func_0884FAC4((char *)D_089CC438, 0x177);
                            func_0884FAC4((char *)D_089CC438, 0x179);
                            func_0884FAC4((char *)D_089CC438, 0x17B);
                            break;
                        case 0x41:
                            if (func_09A9F888_lobby_task(self, 0x393, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x17C);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                                func_0884FAC4((char *)D_089CC438, 0x17B);
                            }
                            break;
                        case 0x42:
                            if (func_09A9F888_lobby_task(self, 0x38C, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x17D);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                                func_0884FAC4((char *)D_089CC438, 0x17B);
                            }
                            break;
                        case 0x45:
                            if (func_09A9F888_lobby_task(self, 0x388, 0x3) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1CA);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                                func_0884FAC4((char *)D_089CC438, 0x17B);
                            }
                            break;
                        case 0x46:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            func_0884FAC4((char *)D_089CC438, 0x173);
                            func_0884FAC4((char *)D_089CC438, 0x175);
                            func_0884FAC4((char *)D_089CC438, 0x177);
                            func_0884FAC4((char *)D_089CC438, 0x179);
                            func_0884FAC4((char *)D_089CC438, 0x17B);
                            func_0884FAC4((char *)D_089CC438, 0x1CB);
                            break;
                        case 0x47:
                            if (func_09A9F888_lobby_task(self, 0x388, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1CC);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                                func_0884FAC4((char *)D_089CC438, 0x17B);
                                func_0884FAC4((char *)D_089CC438, 0x1CB);
                            }
                            break;
                        case 0x48:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            func_0884FAC4((char *)D_089CC438, 0x173);
                            func_0884FAC4((char *)D_089CC438, 0x175);
                            func_0884FAC4((char *)D_089CC438, 0x177);
                            func_0884FAC4((char *)D_089CC438, 0x179);
                            func_0884FAC4((char *)D_089CC438, 0x17B);
                            func_0884FAC4((char *)D_089CC438, 0x1CB);
                            func_0884FAC4((char *)D_089CC438, 0x1CD);
                            break;
                        case 0x49:
                            if (func_09A9F888_lobby_task(self, 0x389, 0x1) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1CE);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                                func_0884FAC4((char *)D_089CC438, 0x17B);
                                func_0884FAC4((char *)D_089CC438, 0x1CB);
                                func_0884FAC4((char *)D_089CC438, 0x1CD);
                            }
                            break;
                        case 0x4a:
                            func_0884FAC4((char *)D_089CC438, 0x171);
                            func_0884FAC4((char *)D_089CC438, 0x172);
                            func_0884FAC4((char *)D_089CC438, 0x173);
                            func_0884FAC4((char *)D_089CC438, 0x175);
                            func_0884FAC4((char *)D_089CC438, 0x177);
                            func_0884FAC4((char *)D_089CC438, 0x179);
                            func_0884FAC4((char *)D_089CC438, 0x17B);
                            func_0884FAC4((char *)D_089CC438, 0x1CB);
                            func_0884FAC4((char *)D_089CC438, 0x1CD);
                            func_0884FAC4((char *)D_089CC438, 0x1CF);
                            break;
                        case 0x4b:
                            if (func_09A9F888_lobby_task(self, 0x389, 0x5) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1D0);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                                func_0884FAC4((char *)D_089CC438, 0x17B);
                                func_0884FAC4((char *)D_089CC438, 0x1CB);
                                func_0884FAC4((char *)D_089CC438, 0x1CD);
                                func_0884FAC4((char *)D_089CC438, 0x1CF);
                            }
                            break;
                        case 0x43:
                            if (func_09A9F888_lobby_task(self, 0xE2, 0xA) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x17E);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                                func_0884FAC4((char *)D_089CC438, 0x17B);
                            }
                            break;
                        case 0x4c:
                            if (func_09A9F888_lobby_task(self, 0xE4, 0x14) == 1) {
                                func_0884FAC4((char *)D_089CC438, 0x1D1);
                                func_0884FAC4((char *)D_089CC438, 0x171);
                                func_0884FAC4((char *)D_089CC438, 0x172);
                                func_0884FAC4((char *)D_089CC438, 0x173);
                                func_0884FAC4((char *)D_089CC438, 0x175);
                                func_0884FAC4((char *)D_089CC438, 0x177);
                                func_0884FAC4((char *)D_089CC438, 0x179);
                                func_0884FAC4((char *)D_089CC438, 0x17B);
                                func_0884FAC4((char *)D_089CC438, 0x1CB);
                                func_0884FAC4((char *)D_089CC438, 0x1CD);
                                func_0884FAC4((char *)D_089CC438, 0x1CF);
                            }
                            break;
                        case 0x44:
                            func_0884FAC4((char *)D_089CC438, 0x1C9);
                            func_0884FAC4((char *)D_089CC438, 0x16F);
                            break;
                        case 0x4d:
                            func_0884FAC4((char *)D_089CC438, 0x1D2);
                            func_09A7B178_lobby_task(self, 0x16);
                            func_088505E0(D_089CC438, 0x3A);
                            func_08850648(D_089CC438, 0x3A);
                            break;
                        case 0x4e:
                            if (func_09A9F888_lobby_task(self, 0x394, 2) == 1) {
                                D_089CC438->unk4A0.unk69254.unk4 -= 10;
                                q = (s8 *)((char *)D_089CC438 + 0x696f8);
                                if (*q < 0) {
                                    *q = 0;
                                }
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x4f:
                            if (func_09A9F888_lobby_task(self, 0x394, 3) == 1) {
                                D_089CC438->unk4A0.unk69254.unk5 -= 10;
                                q = (s8 *)((char *)D_089CC438 + 0x696f9);
                                if (*q < 0) {
                                    *q = 0;
                                }
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x50:
                            if (func_09A9F888_lobby_task(self, 0x394, 4) == 1) {
                                D_089CC438->unk4A0.unk69254.unk6 -= 10;
                                q = (s8 *)((char *)D_089CC438 + 0x696fa);
                                if (*q < 0) {
                                    *q = 0;
                                }
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x51:
                            if (func_09A9F888_lobby_task(self, 0x395, 2) == 1) {
                                D_089CC438->unk4A0.unk69254.unk7 -= 10;
                                q = (s8 *)((char *)D_089CC438 + 0x696fb);
                                if (*q < 0) {
                                    *q = 0;
                                }
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x52:
                            ent = (char *)&D_089CC438->unk4A0.unk69254.unk8[*(u16 *)(pl + 0x1E6)];
                            num = *(s16 *)(ent + 0x14);
                            if (func_09A9F888_lobby_task(self, *(u16 *)(ent + 0x12), num) == 1) {
                                *(s16 *)(ent + 0x12) = 0;
                                *(s16 *)(ent + 0x14) = 0;
                                func_09C1C260(D_09CFB898, *(u16 *)(pl + 0x1E6), 1);
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x53:
                            ent = (char *)&D_089CC438->unk4A0.unk69254.unk8[*(u16 *)(pl + 0x1E6)];
                            func_09C1C260(D_09CFB898, *(u16 *)(pl + 0x1E6), 4);
                            if (*(s8 *)(self + 0x38) == 0) {
                                func_09A7BA50_lobby_task(self, 0);
                                have = *(u16 *)(self + 0x12DA6);
                                num = *(s16 *)(ent + 0x14);
                                if (have + *(u16 *)(self + 0x12DA8) >= num) {
                                    if (have > 0) {
                                        if (have < num) {
                                            num -= have;
                                        } else {
                                            have = num;
                                            num = 0;
                                        }
                                        func_0885ACA8(D_08A62C50, *(u16 *)(ent + 0x12), -have);
                                        func_088D893C(obj);
                                    }
                                    if (num > 0) {
                                        func_0885B9E0(D_08A62C50, *(u16 *)(self + 0x12DA4), num);
                                    }
                                    if ((s16)func_0885AED0(D_08A62C50, *(u16 *)(self + 0x12DA4)) + func_0885C33C(D_08A62C50, *(u16 *)(self + 0x12DA4)) == 0) {
                                        func_08830728(D_089CBBEC, 1, 0x11, *(s16 *)(ent + 0x12));
                                    } else {
                                        func_08830728(D_089CBBEC, 1, 0x10, *(s16 *)(ent + 0x12));
                                    }
                                    *(s16 *)(ent + 0x12) = 0;
                                    *(s16 *)(ent + 0x14) = 0;
                                    if ((u8)func_09C1C6D0(D_09CFB898, *(u16 *)(pl + 0x1E6), 0xF) == 1) {
                                        func_09C1E368(D_09CFB898, *(u16 *)(pl + 0x1E6));
                                    }
                                    func_09C1C2E0(D_09CFB898, *(u16 *)(pl + 0x1E6), 3);
                                    func_09C1C260(D_09CFB898, *(u16 *)(pl + 0x1E6), 5);
                                    *(s32 *)self = 0x24;
                                    *(s32 *)(self + 4) = 0x55;
                                    r = func_09C1C3D8(D_09CFB898, *(u16 *)(pl + 0x1E6), 1);
                                    *(u16 *)(ent + 0x12) = *(u16 *)r;
                                    *(s16 *)(ent + 0x14) = *(s16 *)(r + 2);
                                    *(s16 *)(self + 0x3C) = 0x1C;
                                    *(s8 *)(self + 0x14) = 1;
                                    return;
                                }
                                *(s32 *)self = 0x24;
                                *(s32 *)(self + 4) = 0x54;
                                *(s16 *)(self + 0x3C) = 0x1E;
                                *(s8 *)(self + 0x14) = 1;
                                return;
                            }
                            func_09A7BA50_lobby_task(self, 3);
                            *(s32 *)self = 0x24;
                            *(s32 *)(self + 4) = 0x54;
                            *(s16 *)(self + 0x3C) = 0x1E;
                            *(s8 *)(self + 0x14) = 1;
                            return;
                        case 0x55:
                            ent = (char *)&D_089CC438->unk4A0.unk69254.unk8[*(u16 *)(pl + 0x1E6)];
                            num = *(s16 *)(ent + 0x14);
                            if (func_09A9F888_lobby_task(self, *(u16 *)(ent + 0x12), num) == 1) {
                                *(s16 *)(ent + 0x12) = 0;
                                *(s16 *)(ent + 0x14) = 0;
                                func_09C1C260(D_09CFB898, *(u16 *)(pl + 0x1E6), 1);
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x60:
                        case 0x63:
                        case 0x64:
                        case 0x65:
                            switch (*(s32 *)(self + 4)) {
                                case 0x60:
                                    cnt = 1;
                                    on = 1;
                                    off = 2;
                                    break;
                                case 0x63:
                                    cnt = 2;
                                    on = 4;
                                    off = 8;
                                    break;
                                case 0x64:
                                    cnt = 2;
                                    on = 0x10;
                                    off = 0x20;
                                    break;
                                case 0x65:
                                    cnt = 3;
                                    on = 0x40;
                                    off = 0x80;
                                    break;
                            }
                            ent = (char *)&D_089CC438->unk4A0.unk6974C[*(u16 *)(pl + 0x1E6)];
                            if (func_09A9F888_lobby_task(self, 0x396, cnt) == 1) {
                                *(u16 *)(ent + 0x20) |= on;
                                *(u16 *)(ent + 0x20) &= ~off;
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x61:
                            ent = (char *)&D_089CC438->unk4A0.unk6974C[*(u16 *)(pl + 0x1E6)];
                            if (func_09A9F888_lobby_task(self, 0x414, *(u8 *)(ent + 0x24)) == 1) {
                                *(u8 *)(ent + 0x24) = 0;
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x62:
                            ent = (char *)&D_089CC438->unk4A0.unk6974C[*(u16 *)(pl + 0x1E6)];
                            if (func_09A9F888_lobby_task(self, 0x415, *(u8 *)(ent + 0x25)) == 1) {
                                *(u8 *)(ent + 0x25) = 0;
                            }
                            *(s16 *)(self + 0x3C) = 0;
                            break;
                        case 0x0:
                        case 0x2:
                        case 0x54:
                        case 0x66:
                            break;
                    }
                    *(u8 *)(pl + 0x483) = 0;
                    reset(self);
                    break;
            }
            func_09A98288_lobby_task(self, pl);
            break;
    }
}
