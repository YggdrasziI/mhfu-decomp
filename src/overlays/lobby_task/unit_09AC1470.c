/* unit_09AC1470: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC1470_lobby_task.
 */
/* Villager: play one animation, then the next point of the route. */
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

extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);
extern void func_09ABEBF0_lobby_task(Npc *, s32);

void func_09AC1470_lobby_task(Npc *p) {
    switch (p->step) {
    case 0:
        p->h4EF = p->action;
        p->h4EE = 0;
        func_09ABD108_lobby_task(p, 0x3EC, 4, 0, 0);
        p->step++;
        break;
    case 1:
        if ((p->animBusy & 1) == 0) {
            func_09ABEBF0_lobby_task(p, 1);
        }
        break;
    }
}
