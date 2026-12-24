/* unit_09AF8978: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8978_lobby_task.
 * Picks the next behaviour at random from the percent row of the current one.
 */
#include "unk_main.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 D_09B0DB70_lobby_task[];
extern void func_09AF8A78_lobby_task(char *);
extern void func_09AF8B18_lobby_task(char *);
extern void func_09AF8D90_lobby_task(char *);
extern void func_09AF9010_lobby_task(char *);

void func_09AF8978_lobby_task(char *o) {
    u8 *row = D_09B0DB70_lobby_task + F(s32, o, 0x38) * 4;
    u8 r = func_088900C4(D_08A631A0, 1) % 100;
    u8 i;

    for (i = 0; i < 4; i++) {
        if (r < row[i]) {
            break;
        }
    }
    switch (i) {
    case 0:
        func_09AF8A78_lobby_task(o);
        break;
    case 1:
        func_09AF8B18_lobby_task(o);
        break;
    case 2:
        func_09AF8D90_lobby_task(o);
        break;
    case 3:
        func_09AF9010_lobby_task(o);
        break;
    }
}
