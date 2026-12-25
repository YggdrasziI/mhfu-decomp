/* unit_09A64290: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64290_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"

/* Step of the exchange menu: returns 3 when it is left, 2 while it runs. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    s32 id;
    s32 state;
    s32 unk8;
} Ent;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05C80_lobby_task;
extern u16 D_09B05C82_lobby_task;
extern u16 D_09B05C8A_lobby_task;

extern s32 func_09A64648_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A64840_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A65AA8_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern u8 func_09A646D8_lobby_task(Unk09B22D70_DAE0 *);
extern s32 func_09A646F8_lobby_task(Unk09B22D70_DAE0 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A65470_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A65578_lobby_task(Unk09B22D70_DAE0 *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A65E48_lobby_task(Unk09B22D70_DAE0 *);
extern s32 func_09A66060_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A662A0_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A66450_lobby_task(Unk09B22D70_DAE0 *);

s32 func_09A64290_lobby_task(Unk09B22D70_DAE0 *arg0) {
    switch (arg0->unk1) {
    case 0:
        arg0->unk2 = 3;
        arg0->unk3 = 0;
        arg0->unk1++;
        break;
    case 1:
        switch (func_09A64648_lobby_task(arg0)) {
        case 0:
            switch (arg0->unk3) {
            case 0:
                arg0->unk8 = 0;
                arg0->unk5 = 0;
                arg0->unkC = 0;
                func_09A64840_lobby_task(arg0);
                arg0->unk14 = 6;
                arg0->unk1 = 2;
                break;
            case 1:
                arg0->unk8 = 0;
                arg0->unk5 = 0;
                arg0->unkC = 0;
                arg0->unk4 = 0;
                func_09A65AA8_lobby_task(arg0);
                arg0->unk14 = 6;
                arg0->unk1 = 2;
                break;
            case 2:
                func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x1F, 0);
                arg0->unk1 = 6;
                break;
            }
            break;
        case 3:
            return 3;
        }
        break;
    case 2:
        if (func_09A646D8_lobby_task(arg0) == 1) {
            if (arg0->unk3 == 0) {
                arg0->unk1 = 4;
            } else {
                arg0->unk1 = 7;
            }
        }
        break;
    case 3:
        if (func_09A646D8_lobby_task(arg0) == 1) {
            arg0->unk1 = 1;
        }
        break;
    case 4:
        switch (func_09A646F8_lobby_task(arg0)) {
        case 0:
            *(char **)&arg0->unk18 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C82_lobby_task);
            arg0->unk6 = 0;
            arg0->unk16 |= 1;
            arg0->unk1++;
            break;
        case 3:
            arg0->unk14 = 6;
            arg0->unk1 = 3;
            break;
        }
        break;
    case 5:
        switch (func_09A65470_lobby_task(arg0)) {
        case 0:
            arg0->unk16 &= ~1;
            func_09A65578_lobby_task(arg0);
            func_09A64840_lobby_task(arg0);
            arg0->unk1 = 4;
            break;
        case 3:
            arg0->unk16 &= ~1;
            *(char **)&arg0->unk18 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C80_lobby_task);
            arg0->unk1 = 4;
            break;
        }
        break;
    case 6:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk1 = 1;
        }
        break;
    case 7:
        switch (func_09A65E48_lobby_task(arg0)) {
        case 0:
            arg0->unk7 = 1;
            *(char **)&arg0->unk18 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C8A_lobby_task);
            arg0->unk1++;
            break;
        case 3:
            arg0->unk14 = 6;
            arg0->unk1 = 3;
            break;
        }
        break;
    case 8:
        switch (func_09A66060_lobby_task(arg0)) {
        case 0:
            *(char **)&arg0->unk18 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C82_lobby_task);
            arg0->unk6 = 0;
            arg0->unk16 |= 1;
            arg0->unk1++;
            break;
        case 3:
            func_09A65AA8_lobby_task(arg0);
            arg0->unk1--;
            break;
        }
        break;
    case 9:
        switch (func_09A65470_lobby_task(arg0)) {
        case 0:
            arg0->unk16 &= ~1;
            func_09A662A0_lobby_task(arg0);
            func_09A65AA8_lobby_task(arg0);
            arg0->unk1 = 7;
            break;
        case 3:
            arg0->unk16 &= ~1;
            func_09A65AA8_lobby_task(arg0);
            arg0->unk1 = 7;
            break;
        }
        break;
    }
    func_09A66450_lobby_task(arg0);
    return 2;
}
