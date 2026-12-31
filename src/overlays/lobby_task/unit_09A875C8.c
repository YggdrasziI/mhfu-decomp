/* unit_09A875C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A875C8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_heap.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_save.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A44C60 *D_09A44C60;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28_game_sub;

extern void func_08813388(Unk089CBBE4 *, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_088BA860(Unk09A44C60 *);
extern u8 func_09A8E150_lobby_task(Unk09B23820 *);
extern void func_09C2B998(Unk09CFBC28 *);

void func_09A875C8_lobby_task(Unk09B23820 *arg0) {
    if (*(s32 *)&arg0->unk70 != 0) {
        func_08898748(D_09A0B540, 25);
        *(s32 *)&arg0->unk70 = 0;
    }
    if (func_09A8E150_lobby_task(arg0) != 1 && arg0->unk69 != 5) {
        func_088BA860(D_09A44C60);
    }
    func_09C2B998(D_09CFBC28_game_sub);
    D_09B22D70_lobby_task->unk8 = 0;
    D_09B22D70_lobby_task->unk1A = 0x14;
    *(s32 *)D_09B22D70_lobby_task = 0;
    func_08813388(D_089CBBE4, 0);
    arg0->unk66 = 0;
}
