/* unit_09A9F850: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F850_lobby_task.
 */
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 type;
    u32 offset;
} Msg;

extern void memcpy(void *, void *, s32);
extern char *func_09A9F3B0_lobby_task(Unk09B22D70 *, u16);

/* Number of entries of the message table: offset of the first text / 8. */
u16 func_09A9F850_lobby_task(Unk09B22D70 *arg0) {
    Msg msg;

    memcpy(&msg, func_09A9F3B0_lobby_task(arg0, 0), sizeof(msg));
    return msg.offset / 8;
}
