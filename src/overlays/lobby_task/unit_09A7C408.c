/* unit_09A7C408: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C408_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_net.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A0B544 *D_09A0B544;
extern u8 *func_0889C518(Unk09A0B544 *);
extern u8 *func_0889CE10(Unk09A0B544 *, u8 *);

s32 func_09A7C408_lobby_task(Unk09B22D70 *arg0) {
    u8 *rec = func_0889C518(D_09A0B544);

    return func_0889CE10(D_09A0B544, rec)[0x56];
}
