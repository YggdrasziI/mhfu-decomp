/* unit_09AC04B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC04B0_lobby_task.
 */
/* Dispatch on the action byte. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Npc {
    char pad0[0x299];
    u8 action; /* 0x299 */
} Npc;

extern void func_09ABEDA0_lobby_task(Npc *, s32);
extern void func_09AC04F0_lobby_task(Npc *);

void func_09AC04B0_lobby_task(Npc *p) {
    switch (p->action) {
    case 0x6A:
    default:
        func_09ABEDA0_lobby_task(p, 1);
        break;
    case 0x64:
        func_09AC04F0_lobby_task(p);
        break;
    }
}
