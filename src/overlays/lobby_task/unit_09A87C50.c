/* unit_09A87C50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87C50_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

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

typedef struct {
    s32 unk0;
    char *unk4;
} Text;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern int strcpy(char *, char *);
extern u8 func_09A7BFA8_lobby_task(Unk09B22D70 *);
extern Text *func_09A87D08_lobby_task(Menu *, u16);
extern Text *func_09A87D18_lobby_task(Menu *, u16);
extern char *func_09A8A4B0_lobby_task(Menu *, s32);

void func_09A87C50_lobby_task(Menu *arg0) {
    Text *text;

    if (func_09A7BFA8_lobby_task(D_09B22D70_lobby_task) == 1) {
        text = func_09A87D08_lobby_task(arg0, arg0->unk58);
    } else {
        arg0->unk58 = arg0->unk80[arg0->unk5A][arg0->unk60];
        text = func_09A87D18_lobby_task(arg0, arg0->unk58);
    }
    strcpy((char *)D_089CC438 + 0x428, func_09A8A4B0_lobby_task(arg0, 0));
    arg0->unk6C = text->unk4;
}
