/* unit_09A7D858: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D858_lobby_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Req {
    s32 kind;      /* 0x00 */
    s32 slot;      /* 0x04 */
    char pad8[0x7C];
} Req;             /* 0x84 */

typedef struct Player {
    u8 active;     /* 0x00 */
    char pad1[0x8B];
} Player;          /* 0x8C */

typedef struct Game {
    char pad0[0x30];
    Player player[4];
} Game;

extern s32 D_09A4F0C4;
extern Game *D_089CC438;

extern void func_088DB534(s32, u8);
extern void func_088DBA0C(s32, s32);
extern void func_09A7D420_lobby_task(Req *);

void func_09A7D858_lobby_task(Req *arg0) {
    s32 slot = arg0->slot;
    s32 i;

    func_088DB534(D_09A4F0C4, slot);
    func_088DBA0C(D_09A4F0C4, slot);
    func_09A7D420_lobby_task(arg0);
    for (i = 0; i < 8; i++) {
        if (arg0[i].kind == 1 && arg0[i].slot == slot) {
            return;
        }
    }
    D_089CC438->player[slot].active = 0;
}
