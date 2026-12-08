/* unit_09ADBCE8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ADBCE8_game_task.
 * Owns the jump table jtbl_09C0D158_game_task (11 words).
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

void func_09ADB828_game_task(Obj *obj);
void func_09ADB830_game_task(Obj *obj);
void func_09ADB898_game_task(Obj *obj);
void func_09ADB908_game_task(Obj *obj);
void func_09ADB978_game_task(Obj *obj);
void func_09ADB9E8_game_task(Obj *obj);
void func_09ADBA58_game_task(Obj *obj);
void func_09ADBAC8_game_task(Obj *obj);
void func_09ADBBD8_game_task(Obj *obj);
void func_09ADBC60_game_task(Obj *obj);

void func_09ADBCE8_game_task(Obj *obj) {
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b299) {
    case 0:
        func_09ADB828_game_task(obj);
        break;
    case 1:
        func_09ADB830_game_task(obj);
        break;
    case 2:
        func_09ADB898_game_task(obj);
        break;
    case 3:
        func_09ADB908_game_task(obj);
        break;
    case 4:
        func_09ADB978_game_task(obj);
        break;
    case 5:
        func_09ADB9E8_game_task(obj);
        break;
    case 6:
        func_09ADBA58_game_task(obj);
        break;
    case 8:
        func_09ADBAC8_game_task(obj);
        break;
    case 9:
        func_09ADBBD8_game_task(obj);
        break;
    case 10:
        func_09ADBC60_game_task(obj);
        break;
    }
}
