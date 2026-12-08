/* unit_09AE9430: 0x09AE9430-0x09AE9478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9430_game_task.
 */

/* func_09AE9430_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj {
    char pad[0x80];
    Ent ent[1];
} Obj;

extern void func_09AE93A8_game_task(Obj *p);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

s32 func_09AE9430_game_task(Obj *p, s32 i) {
    if (!is_set(p, i) || i == 0xFF) {
        func_09AE93A8_game_task(p);
        return 1;
    }
    return 0;
}
