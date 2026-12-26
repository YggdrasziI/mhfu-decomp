/* unit_09AD3758: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3758_lobby_task.
 */
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_classes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09CFB898 *D_09CFB898;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08882D20(Unk08A62D8C *, s32, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_088C5A8C(Unk09A4F060 *);
extern void func_088C5DA4(Unk09A4F060 *, UnkObj_A *);
extern void func_09C1C048(Unk09CFB898 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void *func_09A9F320_lobby_task(Unk09B22D70 *, u8);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern u16 func_09A9F850_lobby_task(Unk09B22D70 *);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABE3A8_lobby_task(UnkObj_A *);
extern void func_09AF3398_lobby_task(UnkObj_A *, u8);
void func_09AD3758_lobby_task(Unk089BB034 *p);
}

static inline s32 flag_clear(s8 *flags) {
    return ((*flags & 0x10) != 0) ^ 1;
}

void func_09AD3758_lobby_task(Unk089BB034 *p) {
    s32 i;
    s32 j;
    switch (p->unk1D5) {
    case 0:
        func_09ABE3A8_lobby_task(p);
        p->unk2CC -= 100.0f;
        func_09ABD108_lobby_task(p, 0x3E9, 0, 0, 0);
        p->unk200.y -= 500.0f;
        p->unk1D6 = 0x2E;
        p->unk1D5 += 1;
        break;
    case 1:
        p->unk1D6 -= 1;
        if (p->unk1D6 == 0) {
            p->unk1D6 = 7;
            p->unk200.y += 500.0f;
            func_088C5DA4(D_09A4F060, p);
            p->unk1D7 = 0;
            p->unk1D5 += 1;
        }
        break;
    case 2:
        p->unk1D6 -= 1;
        if (p->unk1D6 == 0) {
            func_09ABD108_lobby_task(p, 0x42F, 4, 0, 0);
            p->unk1D5 += 1;
        }
        break;
    case 3:
        if (func_08864348(90.0f, &p->unk80, 0)) {
            func_09ABD108_lobby_task(p, 0x43D, 0x10, 0, 0);
            p->unk1D6 = 0x10;
            p->unk1D5 += 1;
        }
        break;
    case 4:
    case 20:
        if (p->unk80.unk10[0].unk2E == 0) {
            p->unk1D6 = 2;
            p->unk1D5 += 1;
        }
        break;
    case 5:
    case 21:
        p->unk1D6 -= 1;
        if (p->unk1D6 == 0) {
            p->unk1D6 = 8;
            p->unk1D5 += 1;
        }
        break;
    case 6:
        if (p->unk1D6 == 1) {
            func_09AF3398_lobby_task(p, 2);
        }
    case 22:
        p->unk1D6 -= 1;
        p->unk1F4 += 0x1000;
        if (p->unk1D6 == 0) {
            p->unk1D6 = 8;
            p->unk1D5 += 1;
        }
        break;
    case 7:
        if (p->unk1D6 == 8 || p->unk1D6 == 4) {
            func_09AF3398_lobby_task(p, 2);
        }
        p->unk1D6 -= 1;
        if (p->unk1D6 == 0) {
            p->unk1F4 = 0x8000;
            func_09ABD108_lobby_task(p, 0x417, 0x18, 0x34, 0);
            p->unk1D5 += 1;
        }
        break;
    case 8:
    case 15:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x3E9, 0xA, 0, 0);
            p->unk1D6 = 0xA;
            p->unk1D5 += 1;
        }
        break;
    case 9:
    case 16:
        p->unk1D6 -= 1;
        if (p->unk1D6 == 0) {
            func_09ABD108_lobby_task(p, 0x3F4, 4, 0, 0);
            if (p->unk1D5 == 9) {
                p->unk1D7 = 1;
            } else {
                p->unk1D7 = 2;
            }
            p->unk414 = 0x3C;
            p->unk1D5 += 1;
        }
        break;
    case 10:
        p->unk414 -= 1;
        if (p->unk414 <= 0) {
            func_09ABD108_lobby_task(p, 0x3F3, 4, 0, 0);
            p->unk414 = 0x1E;
            p->unk1D5 += 1;
        }
        if (p->unk414 % 4 == 0) {
            func_09AF3398_lobby_task(p, 2);
        }
        break;
    case 11:
        p->unk414 -= 1;
        if (p->unk414 <= 0) {
            func_09ABD108_lobby_task(p, 0x3E9, 4, 0, 0);
            p->unk1D6 = 4;
            p->unk1D5 += 1;
        }
        break;
    case 12:
        p->unk1D6 -= 1;
        if (p->unk1D6 == 0) {
            p->unk4B0.x = p->unk200.x;
            p->unk4B0.y = p->unk200.y;
            *(f32 *)((char *)p + 0x4B8) = p->unk200.z;
            *(f32 *)((char *)p + 0x4BC) = p->unk200.w;
            *(void **)&D_09B22D70_lobby_task->unk2C.unk0 = func_09A9F320_lobby_task(D_09B22D70_lobby_task, p->unk480);
            D_09B22D70_lobby_task->unk2C.unkF = p->unk480;
            D_09B22D70_lobby_task->unk2C.unk12 = func_09A9F850_lobby_task(D_09B22D70_lobby_task);
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xC);
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x105, 1);
            p->unk1D5 += 1;
        }
        break;
    case 13:
        p->unk200.x = p->unk4B0.x;
        p->unk200.y = p->unk4B0.y;
        p->unk200.z = *(f32 *)((char *)p + 0x4B8);
        p->unk200.w = *(f32 *)((char *)p + 0x4BC);
        switch (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0)) {
        case 0:
            func_09ABD108_lobby_task(p, 0x417, 0x18, 0x34, 0);
            func_08882D20(D_08A62D8C, 1, 0x19FD);
            p->unk1D5 = 0xF;
            break;
        case 3:
            func_09ABD108_lobby_task(p, 0x43D, 0x10, 0, 0);
            p->unk1D7 = 3;
            p->unk1D6 = 0x10;
            p->unk1D5 = 0x14;
            if (p->unk299 == 0x9D) {
                for (i = 0; i < 5; i++) {
                    if (D_089CC438->unk4A0.unk69254.unk8[i].unk0 == 4) {
                        D_089CC438->unk4A0.unk69254.unk8[i].unk0 = D_09CFB898->unk2;
                        break;
                    }
                }
            } else {
                for (j = 0; j < 13; j++) {
                    if (flag_clear((s8 *)&D_089CC438->unk4A0.unk6974C[j]) == 0) {
                        D_089CC438->unk4A0.unk6974C[j].unk0 &= ~0x10;
                        break;
                    }
                }
            }
            func_088C5A8C(D_09A4F060);
            func_08882B58(D_08A62D8C, 0, 8);
            func_08882D20(D_08A62D8C, 1, 0x19FC);
            p->unk414 = 0x82;
            break;
        }
        break;
    case 23:
        p->unk1D6 -= 1;
        if (p->unk1D6 == 0) {
            p->unk1F4 = 0;
            func_09ABD108_lobby_task(p, 0x3F4, 4, 0, 0);
            p->unk1D5 += 1;
        }
        break;
    case 17:
        p->unk414 -= 1;
        if (p->unk414 <= 0) {
            func_09C1C048(D_09CFB898);
            p->unk1D5 += 1;
        }
        if (p->unk414 % 4 == 0) {
            func_09AF3398_lobby_task(p, 2);
        }
        break;
    case 24:
        if ((p->unk414 -= 1) <= 0) {
            p->unk1D5 += 1;
        } else {
            if (p->unk414 == 1) {
                func_09ABD108_lobby_task(p, 0x43C, 6, 0x10, 0);
            } else if (p->unk414 < 0x38) {
                p->unk488 -= 0.05f;
                if (p->unk488 < 0.2f) {
                    p->unk488 = 0.2f;
                }
            }
            if (p->unk414 == 0x22) {
                func_09C1C048(D_09CFB898);
            }
        }
        break;
    }
    if (p->unk1D5 >= 0x14 && p->unk1D5 < 0x18) {
        p->unk414 -= 1;
    }
}
