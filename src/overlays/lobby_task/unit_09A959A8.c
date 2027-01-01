/* unit_09A959A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A959A8_lobby_task.
 */

#include "unk_objects.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A98568_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A98DE8_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A99380_lobby_task(Unk09B22D70 *);
extern void func_09A995A0_lobby_task(Unk09B22D70 *);
extern void func_09A9ACA0_lobby_task(Unk09B22D70 *);
extern void func_09A9AF68_lobby_task(Unk09B22D70 *);
extern void func_09A9B318_lobby_task(Unk09B22D70 *);
extern void func_09A9B870_lobby_task(Unk09B22D70 *);
extern void func_09A9B980_lobby_task(Unk09B22D70 *);
extern void func_09A9BB08_lobby_task(Unk09B22D70 *);
extern void func_09A9BBA8_lobby_task(Unk09B22D70 *);
extern void func_09A9D2C0_lobby_task(Unk09B22D70 *);
extern void func_09A9D388_lobby_task(Unk09B22D70 *);
extern void func_09A9D490_lobby_task(Unk09B22D70 *);
extern void func_09A9D568_lobby_task(Unk09B22D70 *);
extern void func_09A9DBD8_lobby_task(Unk09B22D70 *);
extern void func_09A9DC10_lobby_task(Unk09B22D70 *);
extern void func_09A9DC68_lobby_task(Unk09B22D70 *);
extern void func_09A9DCC0_lobby_task(Unk09B22D70 *);
extern void func_09A9DD18_lobby_task(Unk09B22D70 *);
extern void func_09A9DE18_lobby_task(Unk09B22D70 *);
extern void func_09A9DE70_lobby_task(Unk09B22D70 *);
extern void func_09A9E3F8_lobby_task(Unk09B22D70 *);
extern void func_09A9E510_lobby_task(Unk09B22D70 *);
extern void func_09A9EA30_lobby_task(void);

void func_09A959A8_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    switch (((Unk088CE05C *)a1)->unk480) {
    case 0:
        func_09A98568_lobby_task(p, a1, a2);
        break;
    case 1:
        func_09A98DE8_lobby_task(p, a1, a2);
        break;
    case 2:
        func_09A99380_lobby_task(p);
        break;
    case 3:
        func_09A995A0_lobby_task(p);
        break;
    case 4:
        func_09A9ACA0_lobby_task(p);
        break;
    case 5:
        func_09A9AF68_lobby_task(p);
        break;
    case 6:
        func_09A9B318_lobby_task(p);
        break;
    case 7:
        func_09A9B870_lobby_task(p);
        break;
    case 8:
        func_09A9B980_lobby_task(p);
        break;
    case 13:
        func_09A9BB08_lobby_task(p);
        break;
    case 14:
        func_09A9BBA8_lobby_task(p);
        break;
    case 15:
        func_09A9D2C0_lobby_task(p);
        break;
    case 16:
        func_09A9D388_lobby_task(p);
        break;
    case 17:
        func_09A9D490_lobby_task(p);
        break;
    case 18:
        func_09A9D568_lobby_task(p);
        break;
    case 21:
        func_09A9DBD8_lobby_task(p);
        break;
    case 22:
        func_09A9DC10_lobby_task(p);
        break;
    case 23:
        func_09A9DC68_lobby_task(p);
        break;
    case 24:
        func_09A9DCC0_lobby_task(p);
        break;
    case 25:
        func_09A9DD18_lobby_task(p);
        break;
    case 26:
        func_09A9DE18_lobby_task(p);
        break;
    case 27:
        func_09A9DE70_lobby_task(p);
        break;
    case 30:
        func_09A9E3F8_lobby_task(p);
        break;
    case 31:
        func_09A9E510_lobby_task(p);
        break;
    case 32:
        func_09A9EA30_lobby_task();
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 19:
    case 20:
    case 28:
    case 29:
        break;
    }
}
