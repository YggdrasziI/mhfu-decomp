/* unit_09AB35F0: 0x09AB35F0-0x09AB36D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB35F0_game_task.
 */

/* func_09AB35F0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;

typedef struct Lists {
    char pad0[0x88];
    s32 a[32];
    s32 b[32];
    s32 c[32];
    s8 countA;
    s8 countB;
    s8 countC;
    char pad20B[0x1210 - 0x20B];
    s8 flag;
} Lists;

extern void func_09AB3500_game_task(Lists *p);

static inline void clear32(s32 *a) {
    s32 i;
    for (i = 0; i < 32; i++) {
        a[i] = 0;
    }
}

void func_09AB35F0_game_task(Lists *p) {
    clear32(p->a);
    clear32(p->b);
    clear32(p->c);
    func_09AB3500_game_task(p);
    p->countC = 0;
    p->countB = 0;
    p->countA = 0;
    p->flag = 0;
}
