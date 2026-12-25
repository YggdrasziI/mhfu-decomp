/* unit_09B65030: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B65030_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B65030_game_task: if func_08865BAC(arg1) holds, for each of two
 * indices fetches a record with func_09B8BB40_game_task and, on success,
 * allocates a 0xF0-byte object from the heap at D_09C18FD0_game_task +
 * 0x5000, clears it, places it with func_09B67158_game_task, constructs it
 * with func_09B89268_game_task and initialises it with
 * func_09B899C8_game_task(obj, arg1, record, 6, index). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern u8 func_09B8BB40_game_task(Unk09AC46B0 *, void *, s16);
extern char *func_09B89268_game_task(Unk09C18FD0_502C *);
extern void func_09B899C8_game_task(Unk09C18FD0_502C *, Unk09AC46B0 *, void *, s32, u8);
void func_09B65030_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *arg1);
}

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xF0);
    p = func_09B67158_game_task(0xF0, mem);
    if (p != 0) {
        p = func_09B89268_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

void func_09B65030_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *arg1) {
    char buf[16];
    char *mem;
    char *obj;
    u8 i;

    if (func_08865BAC(arg1) == 1) {
        for (i = 0; i < 2; i++) {
            if (func_09B8BB40_game_task(arg1, buf, (u8)i) == 1) {
                mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
                obj = mem != 0 ? make(mem) : 0;
                if (obj != 0) {
                    func_09B899C8_game_task((Unk09C18FD0_502C *)obj, arg1, buf, 6, i);
                }
            }
        }
    }
}
