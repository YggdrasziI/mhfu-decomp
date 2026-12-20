/* unit_09A7E7B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E7B8_lobby_task.
 */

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

extern s32 func_09A7EA20_lobby_task(Menu *);
extern u8 func_09A7EB10_lobby_task(Menu *);
extern u8 func_09A7EB40_lobby_task(Menu *);
extern s32 func_09A7EB70_lobby_task(Menu *);
extern s32 func_09A7EE20_lobby_task(Menu *);
extern void func_09A7EF28_lobby_task(Menu *);
extern void func_09A7EF38_lobby_task(Menu *);
extern s32 func_09A7F500_lobby_task(Menu *);
extern s32 func_09A7F7E8_lobby_task(Menu *);
extern void func_09A7FBD0_lobby_task(Menu *);
extern void func_09A7FD08_lobby_task(Menu *);
extern void func_09A80560_lobby_task(Menu *, s32);
extern void func_09A80968_lobby_task(Menu *, s32);

s32 func_09A7E7B8_lobby_task(Menu *arg0) {
    switch (arg0->unk21) {
    case 0:
        func_09A7EF28_lobby_task(arg0);
        arg0->unk21++;
    case 1:
        switch (func_09A7EA20_lobby_task(arg0)) {
        case 0:
            arg0->unk8 = 0;
            arg0->unk25 = 0;
            arg0->unk26 = 0;
            func_09A7EF38_lobby_task(arg0);
            arg0->unk32 = 0;
            arg0->unk40 = 0;
            arg0->unk21 = 4;
            break;
        case 3:
            return 3;
        }
        break;
    case 4:
        if (func_09A7EB10_lobby_task(arg0) == 1) {
            arg0->unk21 = 6;
        }
        break;
    case 5:
        if (func_09A7EB40_lobby_task(arg0) == 1) {
            arg0->unk21 = 1;
        }
        break;
    case 6:
        switch (func_09A7EB70_lobby_task(arg0)) {
        case 0:
            arg0->unk44 = 1;
            func_09A7FBD0_lobby_task(arg0);
            arg0->unk21++;
            break;
        case 3:
            arg0->unk21 = 5;
            break;
        }
        break;
    case 7:
        switch (func_09A7F500_lobby_task(arg0)) {
        case 0:
            arg0->unk21++;
            break;
        case 3:
            func_09A7EF38_lobby_task(arg0);
            arg0->unk21--;
            break;
        }
        break;
    case 8:
        switch (func_09A7EE20_lobby_task(arg0)) {
        case 0:
            func_09A7FD08_lobby_task(arg0);
            func_09A7EF38_lobby_task(arg0);
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        case 3:
            func_09A7EF38_lobby_task(arg0);
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        }
        break;
    case 10:
        switch (func_09A7F7E8_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        case 3:
            func_09A7EF38_lobby_task(arg0);
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        }
        break;
    }
    func_09A80560_lobby_task(arg0, 1);
    func_09A80968_lobby_task(arg0, 2);
    return 2;
}
