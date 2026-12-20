/* unit_09A95C90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95C90_lobby_task.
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

extern void func_09A98BE0_lobby_task(Talk *, char *, s32);
extern void func_09A98E20_lobby_task(Talk *, char *, s32);
extern void func_09A993B8_lobby_task(Talk *, char *, s32);
extern void func_09A99C28_lobby_task(Talk *, char *, s32);
extern void func_09A9ADF8_lobby_task(Talk *, char *, s32);
extern void func_09A9AFA0_lobby_task(Talk *, char *, s32);
extern void func_09A9B3C0_lobby_task(Talk *, char *, s32);
extern void func_09A9B8C8_lobby_task(Talk *, char *, s32);
extern void func_09A9BA58_lobby_task(Talk *, char *, s32);
extern void func_09A9BB50_lobby_task(Talk *, char *);
extern void func_09A9C558_lobby_task(Talk *, char *, s32);
extern void func_09A9D330_lobby_task(Talk *, char *);
extern void func_09A9D428_lobby_task(Talk *, char *);
extern void func_09A9D500_lobby_task(Talk *, char *, s32);
extern void func_09A9D5A0_lobby_task(Talk *, char *, s32);
extern void func_09A9DD60_lobby_task(Talk *);
extern void func_09A9DEC8_lobby_task(Talk *, char *, s32);
extern void func_09A9E498_lobby_task(Talk *, char *, s32);
extern void func_09A9E898_lobby_task(Talk *, char *, s32);
extern void func_09A9EA38_lobby_task(Talk *, char *);
extern void func_09A95EE8_lobby_task(Talk *, char *);

void func_09A95C90_lobby_task(Talk *p, char *a1, s32 a2) {
    switch (*(u8 *)(a1 + 0x480)) {
    case 0:
        func_09A98BE0_lobby_task(p, a1, a2);
        break;
    case 1:
        func_09A98E20_lobby_task(p, a1, a2);
        break;
    case 2:
        func_09A993B8_lobby_task(p, a1, a2);
        break;
    case 3:
        func_09A99C28_lobby_task(p, a1, a2);
        break;
    case 4:
        func_09A9ADF8_lobby_task(p, a1, a2);
        break;
    case 5:
        func_09A9AFA0_lobby_task(p, a1, a2);
        break;
    case 6:
        func_09A9B3C0_lobby_task(p, a1, a2);
        break;
    case 7:
        func_09A9B8C8_lobby_task(p, a1, a2);
        break;
    case 8:
        func_09A9BA58_lobby_task(p, a1, a2);
        break;
    case 13:
        func_09A9BB50_lobby_task(p, a1);
        break;
    case 14:
        func_09A9C558_lobby_task(p, a1, a2);
        break;
    case 15:
        func_09A9D330_lobby_task(p, a1);
        break;
    case 16:
        func_09A9D428_lobby_task(p, a1);
        break;
    case 17:
        func_09A9D500_lobby_task(p, a1, a2);
        break;
    case 18:
        func_09A9D5A0_lobby_task(p, a1, a2);
        break;
    case 25:
        func_09A9DD60_lobby_task(p);
        break;
    case 28:
        func_09A9DEC8_lobby_task(p, a1, a2);
        break;
    case 30:
        func_09A9E498_lobby_task(p, a1, a2);
        break;
    case 31:
        func_09A9E898_lobby_task(p, a1, a2);
        break;
    case 32:
        func_09A9EA38_lobby_task(p, a1);
        break;
    default:
        func_09A95EE8_lobby_task(p, a1);
        break;
    }
}
