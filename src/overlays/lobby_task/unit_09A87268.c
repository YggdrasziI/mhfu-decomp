/* unit_09A87268: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87268_lobby_task.
 */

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

extern char *D_089CBBEC;
extern char D_09B049D0_lobby_task[];
extern char *D_09B22D70_lobby_task;
extern char D_09B23828_lobby_task[];

extern int func_0880E8F0(char *, char *, ...);
extern int func_0880EB4C(char *, char *);
extern int func_0880ED70(char *, char *);
extern char *func_0880F32C(char *, s32);
extern s32 func_0883095C(char *, char *, s32, s32, s32);
extern char *func_09A9F420_lobby_task(char *, u16);
extern s32 func_09A9F480_lobby_task(char *, u16);

void func_09A87268_lobby_task(Menu *arg0) {
    Box *box = (Box *)(D_09B22D70_lobby_task + 0x2C);
    s32 n;
    char *p;

    if (arg0->unk66 >= 2) {
        box->unk4 = func_09A9F420_lobby_task(D_09B22D70_lobby_task, box->unk10);
        n = func_09A9F480_lobby_task(D_09B22D70_lobby_task, box->unk10);
        switch (arg0->unk66) {
        case 7:
            func_0880ED70(D_09B23828_lobby_task, box->unk4);
            p = func_0880F32C(D_09B23828_lobby_task, 0x24);
            if (p != 0) {
                func_0880E8F0(p, D_09B049D0_lobby_task, arg0->unk6C);
                func_0880EB4C(D_09B23828_lobby_task, func_0880F32C(box->unk4, 0x24) + 1);
            }
            box->unkE = func_0883095C(D_089CBBEC, D_09B23828_lobby_task, box->unk8, n, box->unkC);
            break;
        case 3:
        case 6:
        case 9:
        case 2:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
            break;
        case 0xA:
        case 0x12:
            func_0883095C(D_089CBBEC, 0, 0, 4, 0);
            break;
        default:
            box->unkE = func_0883095C(D_089CBBEC, box->unk4, box->unk8, n, box->unkC);
            break;
        }
    }
}
