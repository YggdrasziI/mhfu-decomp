/* unit_09A9FC10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9FC10_lobby_task.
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
    char *name;
    char *text;
    s16 state;
    u16 kind;
    u16 id;
    u16 padE;
} Entry;

typedef struct {
    char *unk0;
    char *unk4;
    char *unk8;
    void *unkC;
    Entry *unk10;
    u16 *unk14;
    s32 unk18;
    char pad1C[4];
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
    s16 unk36;
    s16 unk38;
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
extern char D_09B04E20_lobby_task[];
extern char D_09B04E28_lobby_task[];
extern char D_09B04E38_lobby_task[];
extern u16 D_09B05114_lobby_task;
extern u16 D_09B0520C_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;

extern s32 func_08850724(Unk089CC438 *, u8, u16, s16);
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
extern void func_09A85B08_lobby_task(Menu *);
extern void func_09AA0250_lobby_task(Menu *);
extern void func_09AA0268_lobby_task(Menu *, s32);
extern void func_09AA03E0_lobby_task(Menu *);
extern void func_09AA06B0_lobby_task(Menu *);
extern s32 func_09AA08B8_lobby_task(Menu *);
extern s32 func_09AA09D0_lobby_task(Menu *);
extern void func_09AA0FA0_lobby_task(Menu *);
extern u8 func_09AA1288_lobby_task(Menu *);
extern void func_09AA1438_lobby_task(Menu *);
extern void func_09AA15E8_lobby_task(Menu *);

/* Steps (+0x21) of the equipment shop. */
s32 func_09A9FC10_lobby_task(Menu *arg0) {
    u8 kind;
    u16 id;

    switch (arg0->unk21) {
    case 0:
        arg0->unk21++;
        func_09AA0250_lobby_task(arg0);
    case 1:
        switch (func_09A7EA20_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = 0;
            arg0->unk25 = 0;
            if (arg0->unk24 == 0) {
                arg0->unkC = D_09B04E20_lobby_task;
                arg0->unk4C |= 1;
                arg0->unk21++;
            } else {
                func_09AA0268_lobby_task(arg0, 0);
                func_09A85B08_lobby_task(arg0);
                arg0->unk32 = 0;
                arg0->unk40 = 0;
                arg0->unk21 = 11;
            }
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
                arg0->unkC = D_09B04E28_lobby_task;
                arg0->unk27 = 5;
            } else {
                arg0->unkC = D_09B04E38_lobby_task;
                arg0->unk27 = 5;
            }
            arg0->unk4C &= ~1;
            arg0->unk4C |= 2;
            arg0->unk21++;
            break;
        case 3:
            func_09AA0250_lobby_task(arg0);
            arg0->unk4C &= ~1;
            arg0->unk21--;
            break;
        }
        break;
    case 3:
        switch (func_09A7EA20_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = 0;
            arg0->unk29 = 1;
            func_09AA03E0_lobby_task(arg0);
            func_09A85B08_lobby_task(arg0);
            arg0->unk32 = 0;
            arg0->unk40 = 0;
            arg0->unk21 = 4;
            break;
        case 3:
            arg0->unkC = D_09B04E20_lobby_task;
            arg0->unk27 = 2;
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
            if (arg0->unk24 == 1) {
                arg0->unk21 = 1;
            } else {
                arg0->unk21 = 3;
            }
        }
        break;
    case 6:
        switch (func_09AA09D0_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~0x10;
            func_09AA06B0_lobby_task(arg0);
            if (arg0->unk2A == 0) {
                arg0->unk28 = 0;
                arg0->unk4C |= 8;
                arg0->unk21 = 8;
            } else {
                arg0->unk28 = 1;
                arg0->unk4C |= 8;
                arg0->unk21++;
            }
            break;
        case 3:
            arg0->unk21 = 5;
            break;
        }
        break;
    case 7:
        switch (func_09AA08B8_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0520C_lobby_task);
            arg0->unk28 = 0;
            arg0->unk4C |= 8;
            arg0->unk21 = 8;
            break;
        case 3:
            func_09AA03E0_lobby_task(arg0);
            func_09AA0FA0_lobby_task(arg0);
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        }
        break;
    case 8:
        switch (func_09A7EE20_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~8;
            if (arg0->unk24 == 0) {
                if (func_09AA1288_lobby_task(arg0) == 1) {
                    arg0->unk28 = 0;
                    arg0->unk4C |= 8;
                    arg0->unk21++;
                } else {
                    arg0->unk21 = 10;
                }
            } else {
                func_09AA1288_lobby_task(arg0);
                func_09AA0268_lobby_task(arg0, 1);
                arg0->unk21 = 11;
            }
            break;
        case 3:
            arg0->unk4C &= ~8;
            if (arg0->unk24 == 0) {
                func_09AA03E0_lobby_task(arg0);
                func_09AA0FA0_lobby_task(arg0);
                arg0->unk21 = 6;
            } else {
                func_09AA0268_lobby_task(arg0, 1);
                arg0->unk21 = 11;
            }
            break;
        }
        break;
    case 9:
        switch (func_09AA08B8_lobby_task(arg0)) {
        case 0:
            kind = arg0->unk10[arg0->unk40].kind;
            id = arg0->unk10[arg0->unk40].id;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 15);
            arg0->unk4C &= ~8;
            func_08850868(D_089CC438, func_08850724(D_089CC438, kind, id, 0));
            func_09AA1438_lobby_task(arg0);
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05114_lobby_task);
            arg0->unk21 = 12;
            break;
        case 3:
            arg0->unk4C &= ~8;
            arg0->unk21 = 10;
            break;
        }
        break;
    case 10:
        kind = arg0->unk10[arg0->unk40].kind;
        id = arg0->unk10[arg0->unk40].id;
        func_09A7B178_lobby_task(D_09B22D70_lobby_task, 15);
        func_08850724(D_089CC438, kind, id, 0);
        arg0->unk29 = 1;
        func_09AA03E0_lobby_task(arg0);
        arg0->unk21 = 6;
        break;
    case 11:
        switch (func_09AA09D0_lobby_task(arg0)) {
        case 0:
            func_09AA06B0_lobby_task(arg0);
            arg0->unk22 = 0;
            arg0->unk4C |= 8;
            arg0->unk21 = 8;
            break;
        case 3:
            arg0->unk29 = 1;
            arg0->unk4C &= ~4;
            func_09AA0250_lobby_task(arg0);
            arg0->unk21 = 5;
            break;
        }
        break;
    case 12:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            func_09AA15E8_lobby_task(arg0);
            arg0->unk29 = 1;
            func_09AA03E0_lobby_task(arg0);
            arg0->unk21 = 6;
        }
        break;
    }
    func_09A80560_lobby_task(arg0, 1);
    func_09A80968_lobby_task(arg0, 2);
    return 2;
}
