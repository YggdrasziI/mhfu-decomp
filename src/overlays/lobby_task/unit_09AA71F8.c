/* unit_09AA71F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA71F8_lobby_task.
 */

#pragma optimize_for_size off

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

extern void func_09AA72C8_lobby_task(Menu *);
extern void func_09AA7478_lobby_task(Menu *);
extern void func_09AA7FD0_lobby_task(Menu *);

void func_09AA71F8_lobby_task(Menu *arg0) {
    switch (arg0->unk25) {
    case 0:
        func_09AA72C8_lobby_task(arg0);
        break;
    case 1:
        func_09AA7478_lobby_task(arg0);
        break;
    case 2:
        func_09AA7478_lobby_task(arg0);
        break;
    }
    if (arg0->unk29 == 4) {
        arg0->unk40 = arg0->unk1C;
        arg0->unk3C = arg0->unk1C % 100;
        arg0->unk3A = arg0->unk1C / 100;
        arg0->unk32 = 0;
    }
    func_09AA7FD0_lobby_task(arg0);
}
