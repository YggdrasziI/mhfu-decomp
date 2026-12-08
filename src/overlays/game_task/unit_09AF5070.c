/* unit_09AF5070: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF5070_game_task.
 * Owns the jump table jtbl_09C0D718_game_task (17 words + 1 pad word).
 */

typedef unsigned char u8;

typedef struct Obj {
    char pad0[0x298];
    u8 b298;                /* 0x298 */
    u8 b299;                /* 0x299 */
    char pad29A[0x460 - 0x29A];
    u8 b460;                /* 0x460 */
    u8 b461;                /* 0x461 */
} Obj;

extern void func_09AF46B8_game_task(Obj *obj);
extern void func_09AF4740_game_task(Obj *obj);
extern void func_09AF47B8_game_task(Obj *obj, int arg1);
extern void func_09AF4868_game_task(Obj *obj);
extern void func_09AF48E0_game_task(Obj *obj);
extern void func_09AF49B8_game_task(Obj *obj);
extern void func_09AF4A20_game_task(Obj *obj);
extern void func_09AF4A98_game_task(Obj *obj);
extern void func_09AF4B48_game_task(Obj *obj);
extern void func_09AF4BC8_game_task(Obj *obj);
extern void func_09AF4C88_game_task(Obj *obj);
extern void func_09AF4D90_game_task(Obj *obj);
extern void func_09AF4E20_game_task(Obj *obj);
extern void func_09AF4F48_game_task(Obj *obj);
extern void func_09AF5000_game_task(Obj *obj);

void func_09AF5070_game_task(Obj *obj) {
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b299) {
    case 0: func_09AF46B8_game_task(obj); break;
    case 1: func_09AF4740_game_task(obj); break;
    case 2: func_09AF47B8_game_task(obj, 0); break;
    case 3: func_09AF47B8_game_task(obj, 1); break;
    case 4: func_09AF47B8_game_task(obj, 2); break;
    case 5: func_09AF4868_game_task(obj); break;
    case 6: func_09AF48E0_game_task(obj); break;
    case 7: func_09AF49B8_game_task(obj); break;
    case 8: func_09AF4A20_game_task(obj); break;
    case 9: func_09AF4A98_game_task(obj); break;
    case 10: func_09AF4B48_game_task(obj); break;
    case 11: func_09AF4BC8_game_task(obj); break;
    case 12: func_09AF4C88_game_task(obj); break;
    case 13: func_09AF4D90_game_task(obj); break;
    case 14: func_09AF4E20_game_task(obj); break;
    case 15: func_09AF4F48_game_task(obj); break;
    case 16: func_09AF5000_game_task(obj); break;
    }
}
