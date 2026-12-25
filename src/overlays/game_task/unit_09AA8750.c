/* unit_09AA8750: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8750_game_task.
 * Owns jump table jtbl_09C0CCC8_game_task (0x2C bytes, 11 cases).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern s32 func_09A8AF58_game_task(Unk09A652A0 *p);
extern void func_09BA2C10_game_task(Unk09A652A0 *p);
extern void func_09BAD6D8_game_task(char *p);
extern void func_09BA3D88_game_task(Unk09A652A0 *p);
extern void func_09BB6588_game_task(Unk09A652A0 *p, s32 a);
extern void func_09BA6158_game_task(Unk09A652A0 *p);
extern void func_09BB01A8_game_task(Unk09A652A0 *p);
extern void func_09BA7B78_game_task(Unk09A652A0 *p);
extern void func_09BB46D8_game_task(Unk09A652A0 *p);
extern void func_09BA8C40_game_task(Unk09A652A0 *p);
extern void func_09BAAA28_game_task(Unk09A652A0 *p);

void func_09AA8750_game_task(Unk09A652A0 *p, s32 a) {
    if ((u8)func_09A8AF58_game_task((Unk09A652A0 *)(char *)p) != 0) {
        switch (p->unk1E8) {
        case 0:
            func_09BA2C10_game_task((Unk09A652A0 *)(char *)p);
            break;
        case 7:
            func_09BAD6D8_game_task((char *)p);
            break;
        case 1:
        case 5:
            func_09BA3D88_game_task((Unk09A652A0 *)(char *)p);
            break;
        case 10:
            func_09BB6588_game_task((Unk09A652A0 *)(char *)p, a);
            break;
        case 2:
            func_09BA6158_game_task((Unk09A652A0 *)(char *)p);
            break;
        case 8:
            func_09BB01A8_game_task((Unk09A652A0 *)(char *)p);
            break;
        case 3:
            func_09BA7B78_game_task((Unk09A652A0 *)(char *)p);
            break;
        case 9:
            func_09BB46D8_game_task((Unk09A652A0 *)(char *)p);
            break;
        case 4:
            func_09BA8C40_game_task((Unk09A652A0 *)(char *)p);
            break;
        case 6:
            func_09BAAA28_game_task((Unk09A652A0 *)(char *)p);
            break;
        }
    }
}
