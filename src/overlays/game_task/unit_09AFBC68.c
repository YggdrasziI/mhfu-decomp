/* unit_09AFBC68: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AFBC68_game_task.
 * Owns the jump table jtbl_09C0D868_game_task (12 words, cases 0-11 in order).
 */

typedef unsigned char u8;
typedef int s32;

typedef struct Obj {
    char pad0[0x298];
    u8 b298;                /* 0x298 */
    u8 b299;                /* 0x299 */
    char pad29A[0x460 - 0x29A];
    u8 b460;                /* 0x460 */
    u8 b461;                /* 0x461 */
} Obj;

extern void func_09AFAC70_game_task(Obj *);
extern void func_09AFAE30_game_task(Obj *);
extern void func_09AFAF18_game_task(Obj *);
extern void func_09AFB0D0_game_task(Obj *);
extern void func_09AFB4F8_game_task(Obj *);
extern void func_09AFB5A8_game_task(Obj *, s32);
extern void func_09AFB718_game_task(Obj *);
extern void func_09AFB8B8_game_task(Obj *);
extern void func_09AFB9D0_game_task(Obj *);
extern void func_09AFBB80_game_task(Obj *);

void func_09AFBC68_game_task(Obj *p) {
    p->b460 = p->b298;
    p->b461 = p->b299;
    switch (p->b299) {
    case 0:
        func_09AFAC70_game_task(p);
        break;
    case 1:
        func_09AFAE30_game_task(p);
        break;
    case 2:
        func_09AFAF18_game_task(p);
        break;
    case 3:
        func_09AFB0D0_game_task(p);
        break;
    case 4:
        func_09AFB4F8_game_task(p);
        break;
    case 5:
        func_09AFB5A8_game_task(p, 0);
        break;
    case 6:
        func_09AFB718_game_task(p);
        break;
    case 7:
        func_09AFB5A8_game_task(p, 1);
        break;
    case 8:
        func_09AFB5A8_game_task(p, 2);
        break;
    case 9:
        func_09AFB8B8_game_task(p);
        break;
    case 10:
        func_09AFB9D0_game_task(p);
        break;
    case 11:
        func_09AFBB80_game_task(p);
        break;
    }
}
