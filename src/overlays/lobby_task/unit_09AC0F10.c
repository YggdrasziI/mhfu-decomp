/* unit_09AC0F10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC0F10_lobby_task.
 */
/* Villager idle: random wait, then one of three animations. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Npc {
    char pad0[0xBC];
    u16 animBusy; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    char pad1D6[0xC3];
    u8 action; /* 0x299 */
    char pad29A[0x17A];
    s32 timer; /* 0x414 */
    char pad418[0xD6];
    u8 h4EE; /* 0x4EE */
    u8 h4EF; /* 0x4EF */
} Npc;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);

void func_09AC0F10_lobby_task(Npc *p) {
    switch (p->step) {
    case 0:
        p->h4EF = p->action;
        p->h4EE = 0;
        p->step++;
    case 1:
        p->timer = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x80;
        func_09ABD108_lobby_task(p, 0x3E9, 4, 0, 0);
        p->step++;
        break;
    case 2:
        if (p->timer != 0) {
            p->timer--;
        }
        if (p->timer == 0) {
            switch (func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
                p->step = 30;
                break;
            case 1:
                p->step = 10;
                break;
            case 2:
                p->step = 20;
                break;
            case 3:
                p->step = 1;
                break;
            }
        }
        break;
    case 10:
        func_09ABD108_lobby_task(p, 0x3EA, 4, 0, 0);
        p->step++;
        break;
    case 11:
        if ((p->animBusy & 1) == 0) {
            p->step = 1;
        }
        break;
    case 20:
        func_09ABD108_lobby_task(p, 0x3EB, 4, 0, 0);
        p->step++;
        break;
    case 21:
        if ((p->animBusy & 1) == 0) {
            p->step = 1;
        }
        break;
    case 30:
        func_09ABD108_lobby_task(p, 0x3EC, 4, 0, 0);
        p->step++;
        break;
    case 31:
        if ((p->animBusy & 1) == 0) {
            p->step = 1;
        }
        break;
    }
}
