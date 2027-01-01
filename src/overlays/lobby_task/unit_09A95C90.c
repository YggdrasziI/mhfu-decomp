/* unit_09A95C90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95C90_lobby_task.
 */
#include "unk_objects.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A98BE0_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A98E20_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A993B8_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A99C28_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9ADF8_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9AFA0_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9B3C0_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9B8C8_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9BA58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9BB50_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A9C558_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9D330_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A9D428_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A9D500_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9D5A0_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9DD60_lobby_task(Unk09B22D70 *);
extern void func_09A9DEC8_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9E498_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9E898_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A9EA38_lobby_task(Unk09B22D70 *, UnkObj_A *, s32 a2);
extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);

void func_09A95C90_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    switch (((Unk088CE05C *)a1)->unk480) {
    case 0:
        func_09A98BE0_lobby_task(p, a1, a2);
        break;
    case 1:
        func_09A98E20_lobby_task(p, a1, a2);
        break;
    case 2:
        func_09A993B8_lobby_task(p, a1, a2);
        break;
    case 3:
        func_09A99C28_lobby_task(p, a1, a2);
        break;
    case 4:
        func_09A9ADF8_lobby_task(p, a1, a2);
        break;
    case 5:
        func_09A9AFA0_lobby_task(p, a1, a2);
        break;
    case 6:
        func_09A9B3C0_lobby_task(p, a1, a2);
        break;
    case 7:
        func_09A9B8C8_lobby_task(p, a1, a2);
        break;
    case 8:
        func_09A9BA58_lobby_task(p, a1, a2);
        break;
    case 13:
        func_09A9BB50_lobby_task(p, a1);
        break;
    case 14:
        func_09A9C558_lobby_task(p, a1, a2);
        break;
    case 15:
        func_09A9D330_lobby_task(p, a1);
        break;
    case 16:
        func_09A9D428_lobby_task(p, a1);
        break;
    case 17:
        func_09A9D500_lobby_task(p, a1, a2);
        break;
    case 18:
        func_09A9D5A0_lobby_task(p, a1, a2);
        break;
    case 25:
        func_09A9DD60_lobby_task(p);
        break;
    case 28:
        func_09A9DEC8_lobby_task(p, a1, a2);
        break;
    case 30:
        func_09A9E498_lobby_task(p, a1, a2);
        break;
    case 31:
        func_09A9E898_lobby_task(p, a1, a2);
        break;
    case 32:
        func_09A9EA38_lobby_task(p, a1, a2);
        break;
    default:
        func_09A95EE8_lobby_task(p, a1);
        break;
    }
}
