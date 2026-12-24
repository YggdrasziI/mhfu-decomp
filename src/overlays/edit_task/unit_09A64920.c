/* unit_09A64920: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64920_edit_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern void memcpy(void *, void *, s32);
extern s32 func_088530C4(Unk089CC438 *, char *, s32);
extern void func_09A64B30_edit_task(char *, char *, char *);

void func_09A64920_edit_task(char *arg0, char *arg1, char *arg2) {
    memcpy(arg1, arg2, 0x12);
    *(u16 *) (arg1 + 0x12) = *(u16 *) (arg2 + 0x12);
    *(u16 *) (arg1 + 0x14) = *(u16 *) (arg2 + 0x14);
    memcpy(arg1 + 0x16, arg2 + 0x16, 0xA);
    memcpy(arg1 + 0x20, arg2 + 0x20, 0xA);
    *(s32 *) (arg1 + 0x30) = *(s32 *) (arg2 + 0x2C);
    memcpy(arg1 + 0x34, arg2 + 0x30, 0x62);
    func_088530C4(D_089CC438, arg1 + 0x34, 1);
    *(u8 *) (arg1 + 0x96) = *(u8 *) (arg2 + 0x92);
    *(u8 *) (arg1 + 0x97) = *(u8 *) (arg2 + 0x93);
    *(u8 *) (arg1 + 0x98) = *(u8 *) (arg2 + 0x94);
    *(u16 *) (arg1 + 0x9A) = *(u8 *) (arg2 + 0x95);
    *(u16 *) (arg1 + 0x9C) = *(u8 *) (arg2 + 0x96);
    *(u16 *) (arg1 + 0x9E) = *(u8 *) (arg2 + 0x97);
    *(s32 *) (arg1 + 0xA0) = *(s32 *) (arg2 + 0x98);
    *(s32 *) (arg1 + 0xA4) = 0;
    memcpy(arg1 + 0xA8, arg2 + 0x9C, 0x18);
    *(s32 *) (arg1 + 0x148) = *(s32 *) (arg2 + 0xB4);
    *(s32 *) (arg1 + 0x14C) = 0;
    func_09A64B30_edit_task(arg0, arg1 + 0x150, arg2 + 0xB8);
    memcpy(arg1 + 0x248, arg2 + 0x198, 8);
}
