/* unit_09A8FDC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FDC0_lobby_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_lobby_parts.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 D_09B03F40_lobby_task;
extern s32 D_09B03F44_lobby_task;
extern s32 D_09B03F48_lobby_task;
extern s32 D_09B03F4C_lobby_task;
extern s32 D_09B03F50_lobby_task;
extern u16 D_09B03F58_lobby_task;
extern s8 D_09B03F5A_lobby_task;
extern s8 D_09B03F5B_lobby_task;
extern s8 D_09B03F5C_lobby_task;
extern u8 D_09B03F5D_lobby_task;
extern s8 D_09B03F5E_lobby_task;
extern s8 D_09B03F5F_lobby_task;
extern s32 D_09B03F60_lobby_task;
extern u16 D_09B03F64_lobby_task;
extern s16 D_09B03F66_lobby_task;
extern s32 D_09B03F68_lobby_task;
extern u16 D_09B03F6C_lobby_task;
extern s16 D_09B03F6E_lobby_task;
extern char **D_09B03F54_lobby_task;
extern Unk089CC438 *D_089CC438;

extern Unk09A87D08_r *func_09A8F988_lobby_task(Unk09B22D70_A780 *);
extern char *func_09A8F9C8_lobby_task(Unk09B22D70_A780 *, s32);
extern int strcpy(char *, char *);

/* Copies the selected quest record and its texts to the current quest. */
void func_09A8FDC0_lobby_task(Unk09B22D70_A780 *self) {
    Unk09A87D08_r *rec = func_09A8F988_lobby_task(self);
    char **dst;

    D_09B03F40_lobby_task = rec->unk0;
    D_09B03F44_lobby_task = rec->unk4;
    D_09B03F48_lobby_task = rec->unk8;
    D_09B03F4C_lobby_task = rec->unkC;
    D_09B03F50_lobby_task = rec->unk10;
    D_09B03F58_lobby_task = rec->unk18;
    D_09B03F5A_lobby_task = rec->unk1A;
    D_09B03F5B_lobby_task = rec->unk1B;
    D_09B03F5C_lobby_task = rec->unk1C;
    D_09B03F5D_lobby_task = rec->unk1D;
    D_09B03F5E_lobby_task = rec->unk1E;
    D_09B03F5F_lobby_task = rec->unk1F;
    D_09B03F60_lobby_task = rec->unk20;
    D_09B03F64_lobby_task = rec->unk24;
    D_09B03F66_lobby_task = rec->unk26;
    D_09B03F68_lobby_task = rec->unk28;
    D_09B03F6C_lobby_task = rec->unk2C;
    D_09B03F6E_lobby_task = rec->unk2E;
    dst = D_09B03F54_lobby_task;
    strcpy(*dst++, func_09A8F9C8_lobby_task(self, 0));
    strcpy(*dst++, func_09A8F9C8_lobby_task(self, 1));
    strcpy(*dst++, func_09A8F9C8_lobby_task(self, 2));
    strcpy(*dst++, func_09A8F9C8_lobby_task(self, 3));
    strcpy(*dst++, func_09A8F9C8_lobby_task(self, 4));
    strcpy(*dst, func_09A8F9C8_lobby_task(self, 5));
    strcpy((char *)D_089CC438 + 0x428, func_09A8F9C8_lobby_task(self, 0));
}
