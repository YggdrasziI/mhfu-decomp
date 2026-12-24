/* unit_09AC78F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC78F8_lobby_task.
 */
#include "unk_objects.h"

/* Dispatches on the state byte at 0x299. */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern void func_09AC7AC0_lobby_task(char *obj);
extern void func_09AC7B10_lobby_task(char *obj);
extern void func_09AC7EB8_lobby_task(char *obj, s8 arg);
extern void func_09AC8130_lobby_task(char *obj);
extern void func_09AC8848_lobby_task(char *obj);
extern void func_09AC8A48_lobby_task(char *obj);
extern void func_09AC8C68_lobby_task(char *obj);
extern void func_09AC8E48_lobby_task(char *obj);
extern void func_09AC9198_lobby_task(char *obj);
extern void func_09AC94C0_lobby_task(char *obj);
extern void func_09AC9958_lobby_task(char *obj);
extern void func_09ACA5F8_lobby_task(char *obj);
extern void func_09ACABF8_lobby_task(char *obj);
extern void func_09ACB1A0_lobby_task(char *obj);
extern void func_09ACB228_lobby_task(char *obj);

void func_09AC78F8_lobby_task(UnkObj_A *obj) {
    switch (obj->unk299) {
    case 0x83:
    default:
        func_09AC7AC0_lobby_task((char *)obj);
        break;
    case 0x84:
        func_09AC7B10_lobby_task((char *)obj);
        break;
    case 0x85:
        func_09AC7EB8_lobby_task((char *)obj, 0);
        break;
    case 0x86:
        func_09AC7EB8_lobby_task((char *)obj, 1);
        break;
    case 0x64:
        func_09AC8130_lobby_task((char *)obj);
        break;
    case 0x87:
        func_09AC8848_lobby_task((char *)obj);
        break;
    case 0x88:
        func_09AC8A48_lobby_task((char *)obj);
        break;
    case 0x89:
        func_09AC8C68_lobby_task((char *)obj);
        break;
    case 0x8A:
        func_09AC8E48_lobby_task((char *)obj);
        break;
    case 0x8B:
        func_09AC9198_lobby_task((char *)obj);
        break;
    case 0x8C:
        func_09AC94C0_lobby_task((char *)obj);
        break;
    case 0x8D:
        func_09AC9958_lobby_task((char *)obj);
        break;
    case 0x8E:
        func_09ACA5F8_lobby_task((char *)obj);
        break;
    case 0x8F:
        func_09ACABF8_lobby_task((char *)obj);
        break;
    case 0x90:
        func_09ACB1A0_lobby_task((char *)obj);
        break;
    case 0x91:
        func_09ACB228_lobby_task((char *)obj);
        break;
    }
}
