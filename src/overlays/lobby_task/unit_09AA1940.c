/* unit_09AA1940: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA1940_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 v[3];
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots unk6;
} Rec;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern char *func_0885CA50(Unk08A62C54 *, char *);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);

static inline u8 flag(s32 m) {
    return (D_089CC438->unk4A0.unk6A79D & m) != 0;
}

/* One-time messages 0x11 and 0x12 for the first record of value 2 and 3. */
void func_09AA1940_lobby_task(Unk09B23698 *arg0, Rec *arg1) {
    char *p;

    if (arg1->unk1 < 5) {
        p = func_0885CA50(D_08A62C54, (char *)arg1);
        if (flag(1) == 0 && *(u8 *)(p + 0x13) == 2) {
            D_089CC438->unk4A0.unk6A79D |= 1;
            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0x11);
        }
        if (flag(4) == 0 && *(u8 *)(p + 0x13) == 3) {
            D_089CC438->unk4A0.unk6A79D |= 4;
            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0x12);
        }
    }
}
