/* unit_09AC1A90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC1A90_lobby_task.
 */
/* Villager: looping animation, sometimes replaced by a second one. */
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
    char pad29A[0x254];
    u8 h4EE; /* 0x4EE */
    u8 h4EF; /* 0x4EF */
} Npc;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);

void func_09AC1A90_lobby_task(Npc *p) {
    switch (p->step) {
    case 0:
        p->h4EF = p->action;
        p->h4EE = 2;
        func_09ABD108_lobby_task(p, 0x421, 4, 0, 0);
        p->step++;
    case 1:
        if ((p->animBusy & 1) == 0) {
            switch (func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
                break;
            case 1:
                break;
            case 2:
                break;
            case 3:
                func_09ABD108_lobby_task(p, 0x422, 4, 0, 0);
                p->step++;
                break;
            }
        }
        break;
    case 2:
        if ((p->animBusy & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x421, 4, 0x82, 0);
            p->step = 1;
        }
        break;
    }
}
