/* unit_09A95C08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95C08_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sub;
    /* 0x08 */ u8 f8;
    /* 0x09 */ u8 pad9[0x13];
    /* 0x1C */ u8 f1C;
    /* 0x1D */ u8 pad1D[0xF];
    /* 0x2C */ s32 text;
    /* 0x30 */ s32 w30;
    /* 0x34 */ s32 w34;
    /* 0x38 */ u8 f38;
    /* 0x39 */ s8 step;
    /* 0x3A */ u8 f3A;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 h3E;
} Talk;

extern s32 func_09A9F320_lobby_task(Talk *, u8);
extern u16 func_09A9F850_lobby_task(Talk *);
extern void func_09A7BA50_lobby_task(char *, s32);
extern void func_09A95C90_lobby_task(Talk *, char *, s32);

void func_09A95C08_lobby_task(Talk *p, char *a1) {
    p->w34 = 0;
    p->f38 = 0;
    p->id = 0;
    p->text = func_09A9F320_lobby_task(p, *(u8 *)(a1 + 0x480));
    p->kind = *(u8 *)(a1 + 0x480);
    p->h3E = func_09A9F850_lobby_task(p);
    func_09A7BA50_lobby_task((char *)p, 0xC);
    func_09A95C90_lobby_task(p, a1, 0);
    if (*(s8 *)(a1 + 0x483) == 0) {
        (*(s8 *)(a1 + 0x483))++;
    }
}
