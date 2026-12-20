/* unit_09A98BE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98BE0_lobby_task.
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

extern void func_09A9ED58_lobby_task(Talk *, char *, s32);
extern void func_09A95EE8_lobby_task(Talk *, char *);

void func_09A98BE0_lobby_task(Talk *p, char *a1, s32 a2) {
    if (p->state == 0x24) {
        switch (p->sub) {
        case 1:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0xE;
            break;
        case 2:
            p->id = 0x24;
            break;
        case 3:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x27;
            break;
        case 4:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x17;
            break;
        case 5:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x31;
            break;
        case 6:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x38;
            break;
        case 7:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x3E;
            break;
        case 8:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x45;
            break;
        case 9:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x4C;
            break;
        case 10:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x53;
            break;
        case 11:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x5A;
            break;
        case 12:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x61;
            break;
        case 13:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x6B;
            break;
        case 14:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x71;
            break;
        case 15:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x76;
            break;
        case 16:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x7B;
            break;
        case 17:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x81;
            break;
        case 18:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x86;
            break;
        case 19:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x8C;
            break;
        case 20:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x95;
            break;
        case 21:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x9F;
            break;
        case 0:
        default:
            p->id = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(p, a1);
    }
}
