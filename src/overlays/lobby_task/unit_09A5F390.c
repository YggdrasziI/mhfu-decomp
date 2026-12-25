/* unit_09A5F390: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F390_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    char padE[2];
} Entry;

typedef struct {
    Entry *entries;
    u8 count;
    char pad5[3];
} Page;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern char *func_09ADC438_lobby_task(Unk09B23A98 *, u8);

void func_09A5F390_lobby_task(Unk09B22D70_12B10 *arg0) {
    char *p;

    if (func_0884FB38(D_089CC438, 0x1D) == 1 && D_09B22D70_lobby_task->unk1C != 1) {
        p = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x1D);
        if (p != 0 && func_08865CB8((UnkObj_A *)p, 0, 0x90) == 1) {
            func_09ABD3B8_lobby_task((UnkObj_A *)p, 0, 0x91);
        }
    }
    D_09B22D70_lobby_task->unk8 = 0;
    *(s32 *)D_09B22D70_lobby_task = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}
