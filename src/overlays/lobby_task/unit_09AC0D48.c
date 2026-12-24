/* unit_09AC0D48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC0D48_lobby_task.
 */
/* Dispatch on the action byte. */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC0F10_lobby_task(UnkObj_A *);
extern void func_09AC1130_lobby_task(UnkObj_A *);
extern void func_09AC1570_lobby_task(UnkObj_A *);
extern void func_09AC1C18_lobby_task(UnkObj_A *);
extern void func_09AC15D8_lobby_task(UnkObj_A *);
extern void func_09AC1A90_lobby_task(UnkObj_A *);
extern void func_09AC1470_lobby_task(UnkObj_A *);
extern void func_09AC14F0_lobby_task(UnkObj_A *);
extern void func_09AC1BB0_lobby_task(UnkObj_A *);
extern void func_09AC2CE0_lobby_task(UnkObj_A *);
extern void func_09AC3638_lobby_task(UnkObj_A *);
extern void func_09AC4938_lobby_task(UnkObj_A *);
extern void func_09AC4FC8_lobby_task(UnkObj_A *);
extern void func_09AC5118_lobby_task(UnkObj_A *);
extern void func_09AC70A8_lobby_task(UnkObj_A *);
extern void func_09AC7228_lobby_task(UnkObj_A *);

void func_09AC0D48_lobby_task(UnkObj_A *p) {
    switch (p->unk299) {
    case 0x75:
    default:
        func_09AC0F10_lobby_task(p);
        break;
    case 0x76:
        func_09AC1130_lobby_task(p);
        break;
    case 0x77:
        func_09AC1570_lobby_task(p);
        break;
    case 0x64:
        func_09AC1C18_lobby_task(p);
        break;
    case 0x78:
        func_09AC15D8_lobby_task(p);
        break;
    case 0x79:
        func_09AC1A90_lobby_task(p);
        break;
    case 0x7A:
        func_09AC1470_lobby_task(p);
        break;
    case 0x7B:
        func_09AC14F0_lobby_task(p);
        break;
    case 0x7C:
        func_09AC1BB0_lobby_task(p);
        break;
    case 0x7E:
        func_09AC2CE0_lobby_task(p);
        break;
    case 0x7F:
        func_09AC3638_lobby_task(p);
        break;
    case 0x80:
        func_09AC4938_lobby_task(p);
        break;
    case 0x81:
        func_09AC4FC8_lobby_task(p);
        break;
    case 0x82:
        func_09AC5118_lobby_task(p);
        break;
    case 0x7D:
        func_09AC70A8_lobby_task(p);
        break;
    case 0xA9:
        func_09AC7228_lobby_task(p);
        break;
    }
}
