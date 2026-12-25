/* unit_09A8FF98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FF98_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_heap.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_quest.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A0B544 *D_09A0B544;
extern Unk09A0B540 *D_09A0B540;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09CFBC28 *D_09CFBC28;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void *memset(void *, int, unsigned int);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_08870D30(Unk08A62C7C *);
extern void func_09C2B998(Unk09CFBC28 *);

/* Leaves the quest download screen: frees its buffers and resets the menu. */
void func_09A8FF98_lobby_task(Unk09B22D70_A780 *self) {
    char *obj = (char *)self;
    if (*(char **)(obj + 0xC) != 0) {
        func_08898748(D_09A0B540, 0x19);
        func_08870D30(D_08A62C7C);
        *(char **)(obj + 0xC) = 0;
        *(char **)(obj + 0x10) = 0;
    }
    func_09C2B998(D_09CFBC28);
    memset(D_09A0B544->unk12C8, 0, 8);
    D_09B22D70_lobby_task->unk8 = 0;
    D_09B22D70_lobby_task->unk1A = 0x14;
    *(s32 *)D_09B22D70_lobby_task = 0;
    *(s8 *)obj = 0;
}
