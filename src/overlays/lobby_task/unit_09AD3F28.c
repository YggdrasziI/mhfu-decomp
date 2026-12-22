/* unit_09AD3F28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3F28_lobby_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern char *D_09A4F060;
extern char *D_09CFB898;
extern char *D_09B23A98_lobby_task;
extern s32 func_08864348(f32, char *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern void func_088C5E9C(char *, s32, s32, s32, s32, s32, s32);
extern void func_09C1C048(char *);
extern void func_09C6F4B8(char *, s32, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(char *, s32, s32, s32, s32);
extern char *func_09ADC408_lobby_task(char *, s32);

void func_09AD3F28_lobby_task(UnkObj_A *p) {
    Vec v;
    UnkObj_A *q;
    if (*(u8 *)((char *)p + 0x1E4) == 0) {
        switch (p->unk1D5) {
        case 0:
            p->unk1D5 += 1;
            func_09ABD108_lobby_task(p, 0x3F5, 0, 0, 0);
            p->unk2CC -= 100.0f;
            break;
        case 1:
            if ((p->unkBC & 1) == 0) {
                func_09ABD108_lobby_task(p, 0x442, 2, 0, 0);
                p->unk1D5 += 1;
                p->unk204 = 74.0f;
            }
            break;
        case 2:
            if (func_08864348(94.0f, p->unk80, 0)) {
                q = (UnkObj_A *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 2);
                q->unk1D5 += 1;
            }
            if (func_08864348(109.0f, p->unk80, 0)) {
                p->unk1D5 += 1;
                *(s32 *)((char *)p + 0x4) |= 4;
                func_09C1C048(D_09CFB898);
            }
            break;
        case 3:
            break;
        }
    } else if (*(u8 *)((char *)p + 0x1E4) == 1) {
        switch (p->unk1D5) {
        case 0:
            p->unk1D5 += 1;
            *(s32 *)((char *)p + 0x4) |= 4;
            p->unk200 = 5028.0f;
            p->unk204 = 74.0f;
            p->unk208 = 5379.0f;
            p->unk2CC -= 100.0f;
            break;
        case 2:
        case 5:
        case 8:
            p->unk1D5 += 1;
            func_08865F24(p, &v, 2);
            func_09C752D0(&v, 0xD, 1.0f);
            func_088C5E9C(D_09A4F060, 2, (s32)p, 3, 8, 0, 0);
            if (p->unk1D5 == 2 || p->unk1D5 == 5) {
                func_088C5E9C(D_09A4F060, 0, (s32)p, 9, 8, 0, 0);
            } else {
                func_088C5E9C(D_09A4F060, 0, (s32)p, 0x1C, 8, 0, 0);
                func_088C5E9C(D_09A4F060, 1, (s32)p, 0x3C, 8, 0, 0);
            }
            break;
        case 3:
        case 6:
            if (func_08864348(30.0f, p->unk80, 0)) {
                p->unk1D5 += 1;
                q = (UnkObj_A *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 2);
                q->unk1D5 += 1;
                *(s32 *)((char *)p + 0x4) |= 4;
            }
            break;
        case 9:
            if (func_08864348(84.0f, p->unk80, 0)) {
                p->unk1D5 += 1;
                func_09ABD108_lobby_task(p, 0x442, 4, 0, 0);
            }
            break;
        case 10:
            if (func_08864348(50.0f, p->unk80, 0)) {
                func_088C5E9C(D_09A4F060, 0xB, (s32)p, 0, 8, 0, 0);
            }
            if (func_08864348(120.0f, p->unk80, 0)) {
                p->unk1D5 += 1;
                p->unk1D6 = 0x1E;
            }
            break;
        case 11:
            if ((p->unk1D6 -= 1) <= 0) {
                p->unk1D5 += 1;
                func_09C1C048(D_09CFB898);
            }
            break;
        case 1:
        case 4:
        case 7:
        case 12:
            break;
        }
    } else if (*(u8 *)((char *)p + 0x1E4) == 2) {
        switch (p->unk1D5) {
        case 0:
            p->unk1D5 += 1;
            *(s32 *)((char *)p + 0x4) |= 4;
            p->unk204 = 263.0f;
            func_09ABD108_lobby_task(p, 0x41A, 0, 0, 0);
            *(f32 *)((char *)p + 0x488) = 0.0f;
            p->unk2CC -= 100.0f;
            break;
        case 1:
            p->unk1D5 += 1;
            break;
        case 3:
            *(s32 *)((char *)p + 0x4) &= ~4;
            p->unk1D5 += 1;
            break;
        case 4:
            p->unk204 -= 26.266666f;
            if (p->unk204 <= 74.0f) {
                p->unk1D5 += 1;
                p->unk1D6 = 0x10;
                p->unk204 = 74.0f;
                func_09C6F4B8((char *)&p->unk200, 7, 1.0f);
            }
            break;
        case 5:
            p->unk1D6 -= 1;
            if (p->unk1D6 <= 0) {
                p->unk1D5 += 1;
                p->unk1D6 = 0;
                *(f32 *)((char *)p + 0x488) = 1.0f;
                func_09ABD158_lobby_task((char *)p, 0x41A, 0, 0, 0);
            }
            break;
        case 6:
            if (func_08864348(180.0f, p->unk80, 0)) {
                p->unk1D5 += 1;
                func_09ABD158_lobby_task((char *)p, 0x41A, 0, 0xC4, 0);
                func_09ABD158_lobby_task(func_09ADC408_lobby_task(D_09B23A98_lobby_task, 1), 0x40B, 0, 0xA, 0);
            }
            break;
        case 7:
        case 10:
        case 13:
            if (func_08864348(198.0f, p->unk80, 0)) {
                p->unk1D5 += 1;
                q = (UnkObj_A *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 1);
                q->unk1D5 += 1;
                *(s32 *)((char *)q + 4) &= ~4;
                *(s32 *)((char *)p + 0x4) |= 4;
            }
            break;
        case 9:
        case 12:
            p->unk1D5 += 1;
            *(s32 *)((char *)p + 0x4) &= ~4;
            func_09ABD158_lobby_task((char *)p, 0x41A, 0, 0xC4, 0);
            func_09ABD158_lobby_task(func_09ADC408_lobby_task(D_09B23A98_lobby_task, 1), 0x40B, 0, 0xA, 0);
            break;
        case 14:
            p->unk1D5 += 1;
            func_09C1C048(D_09CFB898);
            break;
        case 2:
        case 8:
        case 11:
        case 15:
            break;
        }
    }
}
