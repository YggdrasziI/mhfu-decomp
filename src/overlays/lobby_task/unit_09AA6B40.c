/* unit_09AA6B40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA6B40_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
} Entry;

typedef struct {
    char *unk0;
    s32 unk4;
    char *unk8;
    char *unkC;
    Entry *unk10;
    char pad14[8];
    s32 unk1C;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    char pad36[4];
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    char pad50[0x1C];
    Entry unk6C[0x4ED];
} Menu;

extern Unk089CC438 *D_089CC438;
extern char D_09B04E80_lobby_task[];
extern char D_09B04E88_lobby_task[];
extern char D_09B04E90_lobby_task[];
extern u16 D_09B04F0C_lobby_task;
extern u16 D_09B04F16_lobby_task;
extern u16 D_09B05114_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;

extern s32 func_08850868(Unk089CC438 *, u16);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7C9A8_lobby_task(char *);
extern s32 func_09A7EA20_lobby_task(Menu *);
extern u8 func_09A7EB10_lobby_task(Menu *);
extern u8 func_09A7EB40_lobby_task(Menu *);
extern s32 func_09A7EE20_lobby_task(Menu *);
extern void func_09A80560_lobby_task(Menu *, s32);
extern void func_09A80968_lobby_task(Menu *, s32);
extern s32 func_09AA08B8_lobby_task(Menu *);
extern void func_09AA1438_lobby_task(Menu *);
extern void func_09AA15E8_lobby_task(Menu *);
extern void func_09AA23F0_lobby_task(Menu *);
extern void func_09AA71F8_lobby_task(Menu *);
extern s32 func_09AA7928_lobby_task(Menu *);
extern void func_09AA7E50_lobby_task(Menu *);
extern void func_09AA8110_lobby_task(Menu *);
extern void func_09AA8270_lobby_task(Menu *);
extern s32 func_09AA8548_lobby_task(Menu *);
extern s32 func_09AA8790_lobby_task(Menu *);
extern void func_09AA89D0_lobby_task(Menu *);
extern void func_09AA8DF0_lobby_task(Menu *);
extern void func_09AA8ED0_lobby_task(Menu *);

s32 func_09AA6B40_lobby_task(Menu *arg0) {
    switch (arg0->unk21) {
    case 0:
        arg0->unk21++;
        func_09AA23F0_lobby_task(arg0);
    case 1:
        switch (func_09A7EA20_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = 0;
            arg0->unk25 = 0;
            switch (arg0->unk24) {
            case 0:
                arg0->unkC = D_09B04E80_lobby_task;
                arg0->unk27 = 2;
                arg0->unk44 = 1;
                arg0->unk23 = 2;
                break;
            case 1:
                arg0->unkC = D_09B04E88_lobby_task;
                arg0->unk27 = 2;
                arg0->unk44 = 1;
                arg0->unk23 = 2;
                break;
            case 2:
                arg0->unkC = D_09B04E90_lobby_task;
                arg0->unk27 = 3;
                arg0->unk23 = 3;
                break;
            }
            arg0->unk4C |= 1;
            arg0->unk21++;
            break;
        case 3:
            return 3;
        }
        break;
    case 2:
        switch (func_09A7EA20_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = 0;
            arg0->unk26 = 0;
            arg0->unk1C = 0;
            arg0->unk32 = 0;
            arg0->unk40 = 0;
            func_09AA71F8_lobby_task(arg0);
            if (arg0->unk25 == 0) {
                arg0->unk21 = 4;
            } else {
                arg0->unk21 = 6;
            }
            break;
        case 3:
            func_09AA23F0_lobby_task(arg0);
            arg0->unk4C &= ~1;
            arg0->unk21--;
            break;
        }
        break;
    case 4:
        if (func_09A7EB10_lobby_task(arg0) == 1) {
            arg0->unk21 = 6;
        }
        break;
    case 5:
        if (func_09A7EB40_lobby_task(arg0) == 1) {
            arg0->unk21 = 2;
        }
        break;
    case 6:
        switch (func_09AA7928_lobby_task(arg0)) {
        case 0:
            arg0->unk44 = 1;
            func_09AA8110_lobby_task(arg0);
            switch (arg0->unk25) {
            case 0:
                arg0->unk28 = 0;
                arg0->unk4C |= 8;
                arg0->unk21 = 8;
                break;
            case 1:
                arg0->unk4C &= ~4;
                arg0->unk21 = 0xA;
                break;
            case 2:
                arg0->unk4C &= ~4;
                arg0->unk21 = 0xE;
                break;
            }
            break;
        case 3:
            arg0->unk29 = 3;
            arg0->unk4C &= ~4;
            arg0->unk21 = 5;
            break;
        }
        break;
    case 8:
        switch (func_09A7EE20_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~8;
            func_09AA8270_lobby_task(arg0);
            switch (arg0->unk2A) {
            case 0:
                func_09AA71F8_lobby_task(arg0);
                arg0->unk21 = 6;
                break;
            case 1:
                arg0->unk21 = 0xC;
                break;
            case 2:
                arg0->unk28 = 0;
                arg0->unk4C |= 8;
                arg0->unk21++;
                break;
            }
            break;
        case 3:
            arg0->unk4C &= ~8;
            switch (arg0->unk25) {
            case 0:
                func_09AA71F8_lobby_task(arg0);
                func_09AA7E50_lobby_task(arg0);
                arg0->unk21 = 6;
                break;
            case 1:
                arg0->unk29 = 3;
                func_09AA89D0_lobby_task(arg0);
                arg0->unk21 = 0xA;
                break;
            case 2:
                arg0->unk29 = 3;
                func_09AA89D0_lobby_task(arg0);
                arg0->unk21 = 0xE;
                break;
            }
            break;
        }
        break;
    case 9:
        switch (func_09AA08B8_lobby_task(arg0)) {
        case 0:
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xF);
            arg0->unk4C &= ~8;
            func_08850868(D_089CC438, arg0->unk1C);
            func_09AA1438_lobby_task(arg0);
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05114_lobby_task);
            arg0->unk21 = 0xD;
            break;
        case 3:
            arg0->unk4C &= ~8;
            arg0->unk21 = 0xC;
            break;
        }
        break;
    case 0xA:
        switch (func_09AA8548_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~0x10;
            arg0->unk4C &= ~0x40;
            func_09AA8DF0_lobby_task(arg0);
            switch (arg0->unk2A) {
            case 0:
                arg0->unk28 = 0;
                arg0->unk4C |= 8;
                arg0->unk21 = 8;
                break;
            case 1:
                arg0->unk28 = 1;
                arg0->unk4C |= 8;
                arg0->unk21 = 0xB;
                break;
            }
            break;
        case 3:
            func_09AA71F8_lobby_task(arg0);
            arg0->unk21 = 6;
            break;
        }
        break;
    case 0xB:
        switch (func_09AA08B8_lobby_task(arg0)) {
        case 0:
            if (arg0->unk25 == 1) {
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F0C_lobby_task);
            } else {
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F16_lobby_task);
            }
            arg0->unk28 = 0;
            arg0->unk4C |= 8;
            arg0->unk21 = 8;
            break;
        case 3:
            arg0->unk4C &= ~8;
            arg0->unk29 = 3;
            func_09AA89D0_lobby_task(arg0);
            if (arg0->unk25 == 1) {
                arg0->unk21 = 0xA;
            } else {
                arg0->unk21 = 0xE;
            }
            break;
        }
        break;
    case 0xC:
        func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0xF);
        func_09AA71F8_lobby_task(arg0);
        arg0->unk21 = 6;
        break;
    case 0xD:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            func_09AA15E8_lobby_task(arg0);
            func_09AA71F8_lobby_task(arg0);
            arg0->unk21 = 6;
        }
        break;
    case 0xE:
        switch (func_09AA8790_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~0x10;
            arg0->unk4C &= ~0x40;
            func_09AA8ED0_lobby_task(arg0);
            switch (arg0->unk2A) {
            case 0:
                arg0->unk28 = 0;
                arg0->unk4C |= 8;
                arg0->unk21 = 8;
                break;
            case 1:
                arg0->unk28 = 1;
                arg0->unk4C |= 8;
                arg0->unk21 = 0xB;
                break;
            }
            break;
        case 3:
            func_09AA71F8_lobby_task(arg0);
            arg0->unk21 = 6;
            break;
        }
        break;
    }
    func_09A80560_lobby_task(arg0, 1);
    func_09A80968_lobby_task(arg0, 2);
    return 2;
}
