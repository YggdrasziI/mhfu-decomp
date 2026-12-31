/* unit_0888E5B8: 0x0888E5B8-0x0888E634 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ground.h"
#include "unk_objects.h"

typedef int s32;

extern Unk09D1A060 *D_09D1A060_game_sub;
extern float func_09C3DA00(Unk09D1A060 *, char *);

static inline void copy_vec4(char *src, char *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

float func_0888E5B8(char *arg0, char *arg1, Unk088CE05C *arg2) {
    float buf[4] __attribute__((aligned(16)));

    float r = func_09C3DA00(D_09D1A060_game_sub, arg1);
    if (arg2->unk200.y <= r) {
        return r;
    }
    copy_vec4(arg1, (char *)buf);
    buf[1] = buf[1] + 150.0f;
    return func_09C3DA00(D_09D1A060_game_sub, (char *)buf);
}
