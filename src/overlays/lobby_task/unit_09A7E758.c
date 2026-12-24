/* unit_09A7E758: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E758_lobby_task.
 */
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

typedef struct {
    s32 unk0;
    char *unk4;
    char *unk8;
    char padC[4];
    Entry *unk10;
    char pad14[4];
    s32 unk18;
    char pad1C[4];
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    char pad29[9];
    s16 unk32;
    u8 unk34;
    char pad35[7];
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    char pad48[4];
    s32 unk4C;
} Menu;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_08813388(Unk089CBBE4 *, s32);

void func_09A7E758_lobby_task(Menu *arg0) {
    D_09B22D70_lobby_task->unk8 = 0;
    *(s32 *)D_09B22D70_lobby_task = 0;
    D_09B22D70_lobby_task->unk1A = 0x14;
    func_08813388(D_089CBBE4, 0);
    arg0->unk20 = 0;
}
