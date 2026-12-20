/* unit_09A817B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A817B8_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern char *D_089CBBEC;
extern char *D_089CC438;
extern char *D_08A631A8;
extern u16 D_089AC588[];
extern char D_09B04160_lobby_task[];
extern u16 D_09B041C8_lobby_task;
extern u16 D_09B041CA_lobby_task;
extern u16 D_09B041CC_lobby_task;
extern u16 D_09B041CE_lobby_task;
extern char D_09B041E0_lobby_task[];

extern int func_0880E8F0(char *, char *, ...);
extern int func_0880EB4C(char *, char *);
extern int func_0880ED70(char *, char *);
extern char *func_0880F32C(char *, s32);
extern void func_0882FC50(char *, u16 *, char *, s32);
extern char *func_0885151C(char *, u16);
extern s16 func_08853064(char *, char *, s16, s16);
extern void func_088920A8(char *, s16, s16, char *, ...);
extern void func_09A81968_lobby_task(char *);

typedef struct Item {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 unk4[3];
} Item;

/* Draws the help window: the text of the selected item, with its price put in place of the '$'. */
void func_09A817B8_lobby_task(char *self) {
    char buf[0x180];
    char *p;
    char *name;
    s32 total;

    if (*(s8 *)(self + 0x23) == 0) {
        D_09B041CC_lobby_task = 0xF0;
    } else {
        D_09B041CC_lobby_task = 0xE0;
    }
    if (*(char **)(self + 0x8) != 0) {
        total = *(s32 *)(self + 0x44) * (*(Item **)(self + 0x10))[*(s32 *)(self + 0x40)].price;
        func_0880ED70(buf, *(char **)(self + 0x8));
        p = func_0880F32C(buf, '$');
        if (p != 0) {
            func_0880E8F0(p, D_09B041E0_lobby_task, total);
            func_0880EB4C(buf, func_0880F32C(*(char **)(self + 0x8), '$') + 1);
        }
        func_0882FC50(D_089CBBEC, &D_09B041C8_lobby_task, buf, 0xFF);
    } else {
        func_0882FC50(D_089CBBEC, &D_09B041C8_lobby_task, 0, 0xFF);
    }
    if (*(s32 *)(self + 0x4C) & 8) {
        name = func_0885151C(D_089CC438, D_089AC588[*(s8 *)(self + 0x28)]);
        func_088920A8(D_08A631A8,
                      (u16)func_08853064(D_089CC438, name, D_09B041C8_lobby_task + D_09B041CC_lobby_task - 8, 0xE),
                      (u16)(D_09B041CA_lobby_task + D_09B041CE_lobby_task - 0x16), D_09B04160_lobby_task, name);
    }
    func_09A81968_lobby_task(self);
}
