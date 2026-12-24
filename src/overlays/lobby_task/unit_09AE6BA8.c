/* unit_09AE6BA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6BA8_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CBBEC;
extern Unk089CC438 *D_089CC438;

extern void func_09AE6C08_lobby_task(char *, u8, u16, s32);
extern void func_09AE7760_lobby_task(char *);

typedef struct Two {
    u16 id;
    u16 num;
} Two;

typedef struct Save {
    u8 unk0[0x43C8];
    Two ent[1];
} Save;

void func_09AE6BA8_lobby_task(char *self, u8 kind, u8 idx) {
    if (kind == 1) {
        u16 id = ((Two *)((char *)D_089CC438 + 0x43C8))[idx].id + 0x18;

        func_09AE6C08_lobby_task(self, 1, id, *(s8 *)(D_089CBBEC + 0x5FF));
    } else {
        func_09AE7760_lobby_task(self);
    }
}
