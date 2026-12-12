/* unit_09B21188: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B21188_game_task.
 * Owns jtbl_09C0E5E0_game_task (31 entries, cases 0..30).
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

void func_09B1FEA8_game_task(Obj *obj, s32 a);
void func_09B201A0_game_task(Obj *obj, s32 a);
void func_09B203F0_game_task(Obj *obj, s32 a, s32 b);
void func_09B206F8_game_task(Obj *obj, s32 a);
void func_09B209F8_game_task(Obj *obj, s32 a);
void func_09B20CF0_game_task(Obj *obj, s32 a);

void func_09B21188_game_task(Obj *obj)
{
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b299) {
    case 0: func_09B1FEA8_game_task(obj, 0); break;
    case 1: func_09B201A0_game_task(obj, 0); break;
    case 2: func_09B203F0_game_task(obj, 0, 1); break;
    case 3: func_09B1FEA8_game_task(obj, 1); break;
    case 4: func_09B201A0_game_task(obj, 1); break;
    case 5: func_09B203F0_game_task(obj, 1, 1); break;
    case 6: func_09B206F8_game_task(obj, 0); break;
    case 7: func_09B206F8_game_task(obj, 1); break;
    case 8: func_09B1FEA8_game_task(obj, 2); break;
    case 9: func_09B1FEA8_game_task(obj, 3); break;
    case 10: func_09B206F8_game_task(obj, 2); break;
    case 11: func_09B206F8_game_task(obj, 3); break;
    case 12: func_09B206F8_game_task(obj, 0); break;
    case 13: func_09B206F8_game_task(obj, 1); break;
    case 14: func_09B206F8_game_task(obj, 0); break;
    case 15: func_09B206F8_game_task(obj, 1); break;
    case 16: func_09B206F8_game_task(obj, 0); break;
    case 17: func_09B206F8_game_task(obj, 1); break;
    case 18: func_09B203F0_game_task(obj, 0, 0); break;
    case 19: func_09B203F0_game_task(obj, 1, 0); break;
    case 20: func_09B209F8_game_task(obj, 0); break;
    case 21: func_09B209F8_game_task(obj, 1); break;
    case 22: func_09B209F8_game_task(obj, 2); break;
    case 23: func_09B209F8_game_task(obj, 3); break;
    case 24: func_09B203F0_game_task(obj, 2, 0); break;
    case 25: func_09B20CF0_game_task(obj, 0); break;
    case 26: func_09B20CF0_game_task(obj, 1); break;
    case 27: func_09B20CF0_game_task(obj, 2); break;
    case 28: func_09B20CF0_game_task(obj, 3); break;
    case 29: func_09B1FEA8_game_task(obj, 4); break;
    case 30: func_09B209F8_game_task(obj, 4); break;
    }
}
