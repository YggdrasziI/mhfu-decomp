/* unit_09B63210: func_09B63210_game_task, overlay game_task.ovl (ULES01213)
 * Builds a 0x100-byte stack object with func_09B6A038_game_task, passes the
 * last three arguments to func_09B6A158_game_task, then releases it with
 * func_09B6A098_game_task(obj, -1). The first argument is unused. Bounds are
 * a hypothesis.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;

typedef struct {
    char pad[0x100];
} Obj09B6A038;

extern Unk09C18FD0_502C *func_09B6A038_game_task(Obj09B6A038 *);
extern void func_09B6A158_game_task(Obj09B6A038 *, UnkObj_A *, s32, s32);
extern Unk09C18FD0_502C *func_09B6A098_game_task(Obj09B6A038 *, s16);

void func_09B63210_game_task(Unk09C18FD0 *a0, UnkObj_A *a1, s32 a2, s32 a3) {
    Obj09B6A038 obj;

    func_09B6A038_game_task(&obj);
    func_09B6A158_game_task(&obj, a1, a2, a3);
    func_09B6A098_game_task(&obj, -1);
}
