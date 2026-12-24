/* unit_09A64D90: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64D90_edit_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern s32 func_09A66368_edit_task(char *, u16);
extern char *func_08857D6C(Unk089CC438 *, s32);
extern void func_08858238(Unk089CC438 *, char *, s32);

void func_09A64D90_edit_task(char *arg0, char *arg1, char *arg2) {
    s32 i;
    s32 id;

    *(s8 *) (arg1 + 0x0) = *(s8 *) (arg2 + 0x0);
    *(s8 *) (arg1 + 0x1) = *(s8 *) (arg2 + 0x1);
    *(s8 *) (arg1 + 0x2) = *(s8 *) (arg2 + 0x2);
    *(s8 *) (arg1 + 0x3) = *(s8 *) (arg2 + 0x3);
    *(s16 *) (arg1 + 0x4) = *(s16 *) (arg2 + 0x4);
    *(s8 *) (arg1 + 0x6) = *(s8 *) (arg2 + 0x6);
    for (i = 0; i < 3; i++) {
        id = *(s8 *) (arg2 + 7);
        *(u8 *) (arg1 + i + 7) = ((u8 *) func_08857D6C(D_089CC438, id))[i];
        *(s8 *) (arg1 + i + 0xA) = ((s8 *) func_08857D6C(D_089CC438, id) + 3)[i];
    }
    *(s8 *) (arg1 + 0xD) = *(s8 *) (arg2 + 0x8);
    *(s8 *) (arg1 + 0xE) = *(s8 *) (arg2 + 0x9);
    *(u8 *) (arg1 + 0xF) = *(u8 *) (arg2 + 0xA);
    *(u16 *) (arg1 + 0x10) = *(u16 *) (arg2 + 0xC);
    *(u16 *) (arg1 + 0x12) = func_09A66368_edit_task(arg0, *(u16 *) (arg2 + 0xE));
    *(s16 *) (arg1 + 0x14) = *(s16 *) (arg2 + 0x10);
    func_08858238(D_089CC438, arg1, 1);
}
