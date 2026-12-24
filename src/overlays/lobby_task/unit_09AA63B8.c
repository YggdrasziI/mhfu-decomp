/* unit_09AA63B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA63B8_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
} Entry;

typedef struct {
    char *unk0;
    s32 unk4;
    char *unk8;
    char *unkC;
    Entry *unk10;
    char pad14[8];
    s32 unk1C;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    char pad36[4];
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    char pad50[0x1C];
    Entry unk6C[0x4ED];
} Menu;

extern Unk089CC438 *D_089CC438;

extern s32 func_08850868(Unk089CC438 *, u16);
extern void func_09AA1438_lobby_task(Menu *);
extern s32 func_09AA5D20_lobby_task(Menu *, u8, u16);

void func_09AA63B8_lobby_task(Menu *arg0) {
    Entry *e = &arg0->unk10[arg0->unk40];

    func_08850868(D_089CC438, func_09AA5D20_lobby_task(arg0, e->unkA, e->unkC));
    func_09AA1438_lobby_task(arg0);
}
