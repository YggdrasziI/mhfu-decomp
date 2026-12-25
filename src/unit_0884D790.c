/* unit_0884D790: 0x0884D790-0x0884D804 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_0884D754(Unk089CC01C *, s16, s8, s32);

void func_0884D790(Unk089CC01C *arg0, s16 arg1, s32 arg2) {
    func_0884D754(arg0, arg1, 0, arg2);
    arg0->unk2C = 0;
    arg0->unk2D = 0;
    arg0->unk2E = 0;
}

void func_0884D7C8(Unk089CC01C *arg0, s16 arg1, s32 arg2) {
    func_0884D754(arg0, arg1, 0, arg2);
    arg0->unk2C = 0xFF;
    arg0->unk2D = 0xFF;
    arg0->unk2E = 0xFF;
}
