/* unit_09A87508: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87508_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[4];
    char *unk4;
    s32 unk8;
    s8 unkC;
    char padD;
    s8 unkE;
    char padF;
    u16 unk10;
} Box;

typedef struct {
    char pad0[0x58];
    u16 unk58;
    u8 unk5A;
    char pad5B[5];
    s16 unk60;
    s16 unk62;
    char pad64[2];
    s8 unk66;
    s8 unk67;
    char pad68;
    s8 unk69;
    char pad6A;
    s8 unk6B;
    char *unk6C;
    s32 unk70;
    char pad74[0xC];
    u16 unk80[13][80];
    char pad8A0[0xD];
    s8 unk8AD[13];
    char pad8BA[0x10];
    s16 unk8CA;
} Menu;

extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern char *func_09A9F420_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A9F480_lobby_task(Unk09B22D70 *, u16);
extern s8 func_09A9F4B0_lobby_task(Unk09B22D70 *, s8);

u8 func_09A87508_lobby_task(Menu *arg0) {
    Box *box = (Box *)(&D_09B22D70_lobby_task->unk2C);
    s32 n;

    box->unk4 = func_09A9F420_lobby_task(D_09B22D70_lobby_task, box->unk10);
    n = func_09A9F480_lobby_task(D_09B22D70_lobby_task, box->unk10);
    switch (arg0->unk67) {
    case 0:
        arg0->unk67++;
    case 1:
        box->unkE = func_0883095C(D_089CBBEC, box->unk4, box->unk8, n, box->unkC);
        if (func_09A9F4B0_lobby_task(D_09B22D70_lobby_task, 2) != 0) {
            arg0->unk67 = 0;
            return 1;
        }
        break;
    }
    return 0;
}
