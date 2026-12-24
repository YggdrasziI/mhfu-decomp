/* unit_09AA1B70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA1B70_lobby_task.
 */
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 v[3];
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots unk6;
} Rec;

typedef struct {
    s32 unk0;
    char pad4[4];
    s16 unk8;
    u16 unkA;
    u16 unkC;
    char padE[2];
} Entry;

typedef struct {
    char *unk0;
    char *unk4;
    char *unk8;
    void *unkC;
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
    s8 unk2B;
    s8 unk2C;
    char pad2D[3];
    s8 unk30;
    char pad31[1];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    char pad48[4];
    s32 unk4C;
    s8 unk50;
    char pad51[1];
    Rec unk52;
    Rec unk5E;
    char pad6A[0x9E1A - 0x6A];
    u8 unk9E1A;
} Menu;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;
extern char D_09B04E28_lobby_task[];
extern char D_09B04E38_lobby_task[];
extern char D_09B04E80_lobby_task[];
extern char D_09B04E88_lobby_task[];
extern char D_09B04E90_lobby_task[];
extern u16 D_09B04EBA_lobby_task;
extern u16 D_09B04EBE_lobby_task;
extern u16 D_09B05114_lobby_task;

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
extern void func_09A85AE8_lobby_task(Menu *, s32);
extern void func_09A85B08_lobby_task(Menu *);
extern s32 func_09AA08B8_lobby_task(Menu *);
extern void func_09AA1438_lobby_task(Menu *);
extern void func_09AA15E8_lobby_task(Menu *);
extern void func_09AA23F0_lobby_task(Menu *);
extern void func_09AA2408_lobby_task(Menu *);
extern s32 func_09AA2DE0_lobby_task(Menu *);
extern void func_09AA3550_lobby_task(Menu *);
extern void func_09AA3958_lobby_task(Menu *);
extern s32 func_09AA4960_lobby_task(Menu *);
extern void func_09AA4E38_lobby_task(Menu *);
extern void func_09AA51F0_lobby_task(Menu *);
extern void func_09AA5670_lobby_task(Menu *);
extern s32 func_09AA5D20_lobby_task(Menu *, u8, u16);
extern s32 func_09AA5FD8_lobby_task(Menu *);
extern void func_09AA63B8_lobby_task(Menu *);
extern u8 func_09AA6870_lobby_task(Menu *);
extern s32 func_09AA6B40_lobby_task(Menu *);

/* Steps of the equipment menu: 2 while it runs, 3 when it is left. */
s32 func_09AA1B70_lobby_task(Menu *arg0) {
    if (arg0->unk23 == 3) {
        return func_09AA6B40_lobby_task(arg0);
    }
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
            if (arg0->unk25 == 0) {
                if (arg0->unk24 == 0) {
                    arg0->unkC = D_09B04E28_lobby_task;
                    arg0->unk27 = 5;
                } else {
                    arg0->unkC = D_09B04E38_lobby_task;
                    arg0->unk27 = 5;
                }
                arg0->unk4C &= ~1;
                arg0->unk4C |= 2;
                arg0->unk21++;
            } else {
                arg0->unk1C = 0;
                arg0->unk32 = 0;
                arg0->unk40 = 0;
                arg0->unk50 = 0;
                func_09AA2408_lobby_task(arg0);
                func_09A85B08_lobby_task(arg0);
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
    case 3:
        switch (func_09A7EA20_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = 0;
            arg0->unk1C = 0;
            arg0->unk32 = 0;
            arg0->unk40 = 0;
            arg0->unk30 = 0;
            arg0->unk50 = 0;
            func_09AA2408_lobby_task(arg0);
            func_09A85B08_lobby_task(arg0);
            arg0->unk21 = 4;
            break;
        case 3:
            if (arg0->unk24 == 0) {
                arg0->unkC = D_09B04E80_lobby_task;
                arg0->unk27 = 2;
            } else {
                arg0->unkC = D_09B04E88_lobby_task;
                arg0->unk27 = 2;
            }
            arg0->unk4C &= ~2;
            arg0->unk4C |= 1;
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
            if ((u32)arg0->unk24 < 2 && arg0->unk25 == 0) {
                arg0->unk21 = 3;
            } else {
                arg0->unk21 = 2;
            }
        }
        break;
    case 6:
        switch (func_09AA2DE0_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~0x10;
            func_09AA3958_lobby_task(arg0);
            switch (arg0->unk2A) {
            case 0:
                arg0->unk28 = 0;
                arg0->unk4C |= 8;
                arg0->unk21 = 8;
                break;
            case 1:
                func_09A85B08_lobby_task(arg0);
                arg0->unk4C &= ~4;
                arg0->unk21++;
                break;
            case 2:
                arg0->unk28 = 1;
                arg0->unk4C |= 8;
                arg0->unk21 = 10;
                break;
            }
            break;
        case 3:
            arg0->unk29 = 2;
            arg0->unk4C &= ~4;
            arg0->unk21 = 5;
            break;
        }
        break;
    case 7:
        switch (func_09AA4960_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~0x10;
            func_09AA51F0_lobby_task(arg0);
            switch (arg0->unk2A) {
            case 0:
            case 1:
                arg0->unk21++;
                arg0->unk28 = 0;
                arg0->unk4C |= 8;
                break;
            case 2:
                arg0->unk28 = 1;
                arg0->unk4C |= 8;
                arg0->unk21 = 11;
                break;
            }
            break;
        case 3:
            func_09AA2408_lobby_task(arg0);
            arg0->unk21 = 6;
            break;
        }
        break;
    case 8:
        switch (func_09A7EE20_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~8;
            if ((u8)func_09AA6870_lobby_task(arg0) == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
                func_09A7B178_lobby_task(D_09B22D70_lobby_task, 9);
                func_09AA2408_lobby_task(arg0);
                arg0->unk22 = 0;
                arg0->unk4C &= ~0x20;
                func_09A85AE8_lobby_task(arg0, 1);
                arg0->unk21 = 6;
            } else {
                func_09AA5670_lobby_task(arg0);
                switch (func_09AA5FD8_lobby_task(arg0)) {
                case 0:
                    arg0->unk28 = 0;
                    arg0->unk4C |= 8;
                    arg0->unk21++;
                    break;
                case 1:
                    func_09AA15E8_lobby_task(arg0);
                    func_09AA2408_lobby_task(arg0);
                    arg0->unk21 = 6;
                    break;
                case 2:
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 15);
                    func_09AA1438_lobby_task(arg0);
                    arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05114_lobby_task);
                    arg0->unk21 = 13;
                    break;
                case 3:
                    arg0->unk21 = 12;
                    break;
                }
            }
            break;
        case 3:
            arg0->unk4C &= ~8;
            if (arg0->unk25 == 1) {
                arg0->unk29 = 2;
                func_09AA4E38_lobby_task(arg0);
                arg0->unk21 = 7;
            } else {
                func_09AA2408_lobby_task(arg0);
                func_09AA3550_lobby_task(arg0);
                arg0->unk21 = 6;
            }
            break;
        }
        break;
    case 9:
        switch (func_09AA08B8_lobby_task(arg0)) {
        case 0:
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 15);
            arg0->unk4C &= ~8;
            func_09AA63B8_lobby_task(arg0);
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05114_lobby_task);
            arg0->unk21 = 13;
            break;
        case 3:
            arg0->unk4C &= ~8;
            arg0->unk21 = 12;
            break;
        }
        break;
    case 10:
        switch (func_09AA08B8_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBA_lobby_task);
            arg0->unk28 = 0;
            arg0->unk4C |= 8;
            arg0->unk21 = 8;
            break;
        case 3:
            arg0->unk4C &= ~8;
            func_09AA2408_lobby_task(arg0);
            func_09AA3550_lobby_task(arg0);
            arg0->unk21 = 6;
            break;
        }
        break;
    case 11:
        switch (func_09AA08B8_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBE_lobby_task);
            arg0->unk28 = 0;
            arg0->unk4C |= 8;
            arg0->unk21 = 8;
            break;
        case 3:
            arg0->unk4C &= ~8;
            arg0->unk29 = 2;
            func_09AA4E38_lobby_task(arg0);
            arg0->unk21 = 7;
            break;
        }
        break;
    case 12: {
        Entry *e = (Entry *)((char *)(arg0->unk40 * 0x10) + (s32)arg0->unk10);
        u8 type = e->unkA;
        u16 id = e->unkC;

        func_09A7B178_lobby_task(D_09B22D70_lobby_task, 15);
        func_09AA5D20_lobby_task(arg0, type, id);
        func_09AA2408_lobby_task(arg0);
        arg0->unk21 = 6;
        break;
    }
    case 13:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            func_09AA15E8_lobby_task(arg0);
            func_09AA2408_lobby_task(arg0);
            arg0->unk21 = 6;
        }
        break;
    }
    func_09A80560_lobby_task(arg0, 1);
    func_09A80968_lobby_task(arg0, 2);
    return 2;
}
