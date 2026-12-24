/* unit_09AA16F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA16F8_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 v[3];
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots unk6;
} Rec;

typedef struct {
    s32 unk0;
    char pad4[4];
    s16 unk8;
    u16 unkA;
    u16 unkC;
    char padE[2];
} Entry;

typedef struct {
    char *unk0;
    char *unk4;
    char *unk8;
    void *unkC;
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
    s8 unk2B;
    s8 unk2C;
    char pad2D[3];
    s8 unk30;
    char pad31[1];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    char pad48[4];
    s32 unk4C;
    s8 unk50;
    char pad51[1];
    Rec unk52;
    Rec unk5E;
    char pad6A[0x9E1A - 0x6A];
    u8 unk9E1A;
} Menu;

extern Unk089CC438 *D_089CC438;

/* Copies the equipped record of type arg1 to +0x52. */
extern "C" void func_09AA16F8_lobby_task(Menu *arg0, u8 arg1) {
    arg0->unk52.unk1 = arg1;
    switch (arg1) {
    case 5:
    case 6:
        arg0->unk52 = *(Rec *)((char *)D_089CC438 + 0x4C0);
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4: {
        s32 off = arg1 * 0xC;

        arg0->unk52 = *(Rec *)((char *)D_089CC438 + off + 0x4CC);
        break;
    }
    }
    arg0->unk52.unk0 = 1;
}
