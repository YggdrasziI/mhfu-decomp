/* unit_09A940A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940A8_lobby_task.
 */

/* Builds the message text: the '#' of the text is replaced by the name of the selected item. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    /* 0x0 */ u16 id;
    /* 0x2 */ u16 unk2;
    /* 0x4 */ u16 unk4;
} Ent;

extern char *D_089CC438;
extern char *D_089CBBEC;
extern char *D_09B22D70_lobby_task;
extern char D_09B23950_lobby_task[];
extern char D_09B04D18_lobby_task[];
extern char D_09B04D20_lobby_task[];

extern char *func_09A9F420_lobby_task(char *, u16);
extern s32 func_09A9F480_lobby_task(char *, u16);
extern int func_0880ED70(char *, char *);
extern int func_0880EB4C(char *, char *);
extern char *func_0880F32C(char *, s32);
extern char *func_08851528(char *, u16);
extern int func_0880E8F0(char *, char *, ...);
extern s32 func_0883095C(char *, char *, s32, s32, s32);

void func_09A940A8_lobby_task(char *arg0) {
    char *m = D_09B22D70_lobby_task + 0x2C;
    s32 w;
    u16 id;
    char *p;

    *(char **)(m + 4) = func_09A9F420_lobby_task(D_09B22D70_lobby_task, *(u16 *)(m + 0x10));
    w = func_09A9F480_lobby_task(D_09B22D70_lobby_task, *(u16 *)(m + 0x10));
    id = ((Ent *)(arg0 + 0x10))[*(s8 *)(arg0 + 2)].id;
    func_0880ED70(D_09B23950_lobby_task, D_09B04D18_lobby_task);
    func_0880EB4C(D_09B23950_lobby_task, *(char **)(m + 4));
    func_0880ED70(D_09B23950_lobby_task, *(char **)(m + 4));
    p = func_0880F32C(D_09B23950_lobby_task, '#');
    if (p != 0) {
        func_0880E8F0(p, D_09B04D20_lobby_task, func_08851528(D_089CC438, id));
        func_0880EB4C(D_09B23950_lobby_task, func_0880F32C(*(char **)(m + 4), '#') + 1);
    }
    *(s8 *)(m + 0xE) = func_0883095C(D_089CBBEC, D_09B23950_lobby_task, -1, w, *(s8 *)(m + 0xC));
}
