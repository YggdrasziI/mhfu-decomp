/* unit_09B67030: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67030_game_task.
 */
/* Calls the pointer to member at +0x34 on the object at +0x30, with the owner
 * as argument, when both are set. */
struct P30;
struct Target { void m(P30 *); };
struct P30 { char pad[0x30]; Target *target; void (Target::*pmf)(P30 *); };

extern "C" {

void func_09B67030_game_task(P30 *o) {
    if (o->target != 0 && o->pmf) {
        (o->target->*o->pmf)(o);
    }
}

}
