/* unit_09A7E758: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E758_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_camera.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    s16 unk8;
    char padA[2];
    u16 unkC;
    char padE[2];
} Entry;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_08813388(Unk089CBBE4 *, s32);

void func_09A7E758_lobby_task(Unk09B23698 *arg0) {
    D_09B22D70_lobby_task->unk8 = 0;
    *(s32 *)D_09B22D70_lobby_task = 0;
    D_09B22D70_lobby_task->unk1A = 0x14;
    func_08813388(D_089CBBE4, 0);
    arg0->unk20 = 0;
}
