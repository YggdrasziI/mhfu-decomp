/* unit_088702F0: 0x088702F0-0x088707D4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_monsters.h"
#include "unk_queue.h"
#include "unk_files.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CC434 *D_089CC434;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0;
extern u16 D_089AC5B2;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;

extern void func_0886E978(Unk08A62C7C *, s32);
extern void func_0886E92C(Unk08A62C7C *, s32);
extern void func_088B87B0(Unk089CC434 *, u8);
extern void func_088707D4(Unk08A62C7C *, u8 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, u8);
extern s32 func_0886C59C(Unk08A62C7C *, UnkObj_A *, s32, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0886E130(Unk08A62C7C *, s32, s32);
void func_088702F0(Unk08A62C7C *arg0, s32 arg1, u8 *arg2);
}

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void func_088702F0(Unk08A62C7C *arg0, s32 arg1, u8 *arg2) {
    Unk09A4F0D0 *p;
    u8 k;
    char *f;
    s32 i;
    s32 w;
    Unk088CE05C *e;
    s32 v;
    s32 j;

    switch (*arg2) {
    case 2:
        arg0->unk110 |= 1 << ((u8)arg1 + 8);
        func_0886E978(arg0, 0);
        break;
    case 4:
        k = D_089CC438->unk2E;
        if (k == 5 || k == 6 || k == 7) {
            break;
        }
        func_0886E92C(arg0, 0);
        break;
    case 5:
        v = *(s16 *)(arg2 + 4);
        v = *(u16 *)(arg2 + 6) | ((v << 16) & 0xFFFF0000);
        if (v < arg0->unk10) {
            arg0->unk10 = v;
        }
        break;
    case 6:
        v = *(s16 *)(arg2 + 4);
        if (arg0->unk20 < v) {
            arg0->unk20 = v;
            p = D_09A4F0D0;
            p->unk210 = p->unk204;
            p->unk20C = p->unk208;
            for (i = 0x15; i <= 0x2A; i++) {
                p->unk0[i].unk0 &= ~2;
            }
            func_088B87B0(D_089CC434, 1);
        }
        break;
    case 7:
        func_088707D4(arg0, arg2);
        break;
    case 9:
        e = func_088DCEBC(D_09A4F0C4, arg1);
        if (e != 0) {
            func_0886C59C(arg0, e, *(u16 *)(arg2 + 4), *(s16 *)(arg2 + 6));
        }
        break;
    case 10:
        k = D_089CC438->unk2E;
        if (k == 5 || k == 6 || k == 7) {
            break;
        }
        func_0886E92C(arg0, 1);
        break;
    case 11:
        arg0->unk110 |= 1 << ((u8)arg1 + 8);
        func_0886E978(arg0, 1);
        break;
    case 12:
        k = arg1;
        arg0->unk110 |= 1 << k;
        arg0->unk84[0][k * 2] = *(s16 *)(arg2 + 4);
        break;
    case 13:
        k = arg1;
        arg0->unk110 |= 1 << (k + 4);
        arg0->unk10C |= *(s16 *)(arg2 + 4) << 16;
        arg0->unk10C |= *(s16 *)(arg2 + 6);
        break;
    case 14:
        if (arg0->unk12D != 0) {
            arg0->unk12D = 0;
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5B2));
            func_08883988(D_08A62D8C, 1, 0x77, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 20:
        w = *(s16 *)(arg2 + 4);
        w = *(u16 *)(arg2 + 6) | ((w << 16) & 0xFFFF0000);
        if (*(s16 *)(arg2 + 0xA) != -1) {
            *(char **)&arg0->unk24 = 0;
            for (j = 0; j < 20; j++) {
                f = (char *)get_entry(D_09C121B0, j);
                if (f != 0 && *(s16 *)(f + 0x4AC) == *(s16 *)(arg2 + 0xA)) {
                    *(char **)&arg0->unk24 = f;
                    break;
                }
            }
        }
        func_0886E130(arg0, *(u16 *)(arg2 + 8), w);
        break;
    case 15:
        v = *(s16 *)(arg2 + 4);
        arg0->unk5B0[(u8)arg1] = *(u16 *)(arg2 + 6) | ((v << 16) & 0xFFFF0000);
        break;
    case 16:
        v = *(u16 *)(arg2 + 4);
        arg0->unk5B8 |= (u64)(u32)v + (u32)((*(s16 *)(arg2 + 6) << 16) & 0xFFFF0000) + ((u64)*(u16 *)(arg2 + 8) << 32);
        break;
    case 18:
        v = *(s16 *)(arg2 + 4);
        if (arg0->unk724 < v) {
            arg0->unk724 = v;
            arg0->unk678 = -1;
        }
        break;
    case 19:
        D_089CC438->unk418 = 1;
        arg0->unk678 = 0x4650;
        break;
    case 21:
        k = arg1;
        ((u8 (*)[44])(arg0->unk768[0].unk20))[*(s16 *)(arg2 + 4)][*(s16 *)(arg2 + 6)] |= (u8)(1 << k);
        break;
    }
}
