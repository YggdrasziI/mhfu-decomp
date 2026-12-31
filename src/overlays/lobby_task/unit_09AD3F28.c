/* unit_09AD3F28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3F28_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_effects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk09A4F060 *D_09A4F060;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_08865F24(Unk089BB034 *, Vec *, s16);
extern void func_088C5E9C(Unk09A4F060 *, u8, char *, s16, s16, char *, s32 *);
extern void func_09C1C048(Unk09CFB898 *);
extern void func_09C6F4B8(char *, s32, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern char *func_09ADC408_lobby_task(Unk09B23A98 *, s32);

void func_09AD3F28_lobby_task(Unk089BB034 *p) {
    Vec v;
    Unk089BB034 *q;
    if (p->unk1E4 == 0) {
        switch (p->unk1D5) {
        case 0:
            p->unk1D5 += 1;
            func_09ABD108_lobby_task(p, 0x3F5, 0, 0, 0);
            p->unk2CC -= 100.0f;
            break;
        case 1:
            if ((p->unk80.unk10[0].unk2C & 1) == 0) {
                func_09ABD108_lobby_task(p, 0x442, 2, 0, 0);
                p->unk1D5 += 1;
                p->unk200.y = 74.0f;
            }
            break;
        case 2:
            if (func_08864348(94.0f, &p->unk80, 0)) {
                q = (Unk089BB034 *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 2);
                q->unk1D5 += 1;
            }
            if (func_08864348(109.0f, &p->unk80, 0)) {
                p->unk1D5 += 1;
                p->unk4 |= 4;
                func_09C1C048(D_09CFB898_game_sub);
            }
            break;
        case 3:
            break;
        }
    } else if (p->unk1E4 == 1) {
        switch (p->unk1D5) {
        case 0:
            p->unk1D5 += 1;
            p->unk4 |= 4;
            p->unk200.x = 5028.0f;
            p->unk200.y = 74.0f;
            p->unk200.z = 5379.0f;
            p->unk2CC -= 100.0f;
            break;
        case 2:
        case 5:
        case 8:
            p->unk1D5 += 1;
            func_08865F24(p, &v, 2);
            func_09C752D0(&v, 0xD, 1.0f);
            func_088C5E9C(D_09A4F060, 2, (char *)p, 3, 8, 0, 0);
            if (p->unk1D5 == 2 || p->unk1D5 == 5) {
                func_088C5E9C(D_09A4F060, 0, (char *)p, 9, 8, 0, 0);
            } else {
                func_088C5E9C(D_09A4F060, 0, (char *)p, 0x1C, 8, 0, 0);
                func_088C5E9C(D_09A4F060, 1, (char *)p, 0x3C, 8, 0, 0);
            }
            break;
        case 3:
        case 6:
            if (func_08864348(30.0f, &p->unk80, 0)) {
                p->unk1D5 += 1;
                q = (Unk089BB034 *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 2);
                q->unk1D5 += 1;
                p->unk4 |= 4;
            }
            break;
        case 9:
            if (func_08864348(84.0f, &p->unk80, 0)) {
                p->unk1D5 += 1;
                func_09ABD108_lobby_task(p, 0x442, 4, 0, 0);
            }
            break;
        case 10:
            if (func_08864348(50.0f, &p->unk80, 0)) {
                func_088C5E9C(D_09A4F060, 0xB, (char *)p, 0, 8, 0, 0);
            }
            if (func_08864348(120.0f, &p->unk80, 0)) {
                p->unk1D5 += 1;
                p->unk1D6 = 0x1E;
            }
            break;
        case 11:
            if ((p->unk1D6 -= 1) <= 0) {
                p->unk1D5 += 1;
                func_09C1C048(D_09CFB898_game_sub);
            }
            break;
        case 1:
        case 4:
        case 7:
        case 12:
            break;
        }
    } else if (p->unk1E4 == 2) {
        switch (p->unk1D5) {
        case 0:
            p->unk1D5 += 1;
            p->unk4 |= 4;
            p->unk200.y = 263.0f;
            func_09ABD108_lobby_task(p, 0x41A, 0, 0, 0);
            p->unk488 = 0.0f;
            p->unk2CC -= 100.0f;
            break;
        case 1:
            p->unk1D5 += 1;
            break;
        case 3:
            p->unk4 &= ~4;
            p->unk1D5 += 1;
            break;
        case 4:
            p->unk200.y -= 26.266666f;
            if (p->unk200.y <= 74.0f) {
                p->unk1D5 += 1;
                p->unk1D6 = 0x10;
                p->unk200.y = 74.0f;
                func_09C6F4B8((char *)&p->unk200, 7, 1.0f);
            }
            break;
        case 5:
            p->unk1D6 -= 1;
            if (p->unk1D6 <= 0) {
                p->unk1D5 += 1;
                p->unk1D6 = 0;
                p->unk488 = 1.0f;
                func_09ABD158_lobby_task(p, 0x41A, 0, 0, 0);
            }
            break;
        case 6:
            if (func_08864348(180.0f, &p->unk80, 0)) {
                p->unk1D5 += 1;
                func_09ABD158_lobby_task(p, 0x41A, 0, 0xC4, 0);
                func_09ABD158_lobby_task((Unk089BB034 *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 1), 0x40B, 0, 0xA, 0);
            }
            break;
        case 7:
        case 10:
        case 13:
            if (func_08864348(198.0f, &p->unk80, 0)) {
                p->unk1D5 += 1;
                q = (Unk089BB034 *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 1);
                q->unk1D5 += 1;
                q->unk4 &= ~4;
                p->unk4 |= 4;
            }
            break;
        case 9:
        case 12:
            p->unk1D5 += 1;
            p->unk4 &= ~4;
            func_09ABD158_lobby_task(p, 0x41A, 0, 0xC4, 0);
            func_09ABD158_lobby_task((Unk089BB034 *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 1), 0x40B, 0, 0xA, 0);
            break;
        case 14:
            p->unk1D5 += 1;
            func_09C1C048(D_09CFB898_game_sub);
            break;
        case 2:
        case 8:
        case 11:
        case 15:
            break;
        }
    }
}
