/* unit_09A66490: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66490_edit_task.
 * Same code as func_08886B2C (src/unit_08886B2C.cpp) with other symbols and constants.
 */
typedef struct P180 { char pad[0x3FC]; void (P180::*pmf)(); } P180;

extern "C" {

void func_09A66490_edit_task(P180 *arg0) {
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
