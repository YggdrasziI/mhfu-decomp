/* unit_09A66B20: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66B20_edit_task.
 */
typedef short s16;
typedef unsigned short u16;
typedef int s32;

static inline void step_angle(s32 *ang, u16 target, s32 step) {
    s32 cur = *ang;
    s32 d = (u16)cur;

    if (target != d) {
        d = (s16)d;
        if (d >= 0) {
            d -= step;
            if (target < d) {
                *ang = cur - step;
            } else {
                *ang = target;
            }
        } else {
            d += step;
            if (d < target) {
                *ang = cur + step;
            } else {
                *ang = target;
            }
        }
    }
}

/* Turns the angle at +0x1F4 towards 0 by steps of 0x1000. */
void func_09A66B20_edit_task(char *arg0) {
    s32 t = *(u16 *)(arg0 + 0x320);

    if (t == 0) {
        step_angle((s32 *)(arg0 + 0x1F4), t, 0x1000);
    }
}
