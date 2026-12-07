/* unit_09ABA788: 0x09ABA788-0x09ABA7F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA788_game_task.
 */

/* func_09ABA788_game_task (game_task.ovl, ULES01213)
 *
 * Calls func_09AC92B0_game_task with (0, 0) when the byte at `cmd` is zero,
 * else with (1, table entry of the object kind), and returns `cmd + 1`.
 * Obj and Tbl are placeholder types; field names are their offsets.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

typedef struct Tbl {
    s16 h0;
    char pad2[0x1CE];
} Tbl;

typedef struct Obj {
    char pad0[0x1E8];
    u8 b1E8;
} Obj;

extern Tbl D_09BB8AF8_game_task[];

extern void func_09AC92B0_game_task(Obj *, s32, s32);

u8 *func_09ABA788_game_task(Obj *o, u8 *cmd) {
    if (*cmd == 0) {
        func_09AC92B0_game_task(o, 0, 0);
    } else {
        func_09AC92B0_game_task(o, 1, D_09BB8AF8_game_task[o->b1E8].h0);
    }
    return cmd + 1;
}
