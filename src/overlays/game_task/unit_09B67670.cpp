/* unit_09B67670: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67670_game_task.
 */
typedef unsigned char u8;
struct P78 { char pad[0x78]; void (P78::*pmf)(); };

extern "C" {

u8 func_09B67670_game_task(P78 *o) {
    return !o->pmf;
}

}
