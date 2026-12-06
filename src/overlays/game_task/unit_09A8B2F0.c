/* unit_09A8B2F0: 0x09A8B2F0-0x09A8B328, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B2F0_game_task.
 */

typedef signed char s8;
typedef short s16;

typedef struct {
    char pad0[0x1A8];
    s8 unk1A8[4];
    char pad1AC[4];
    s16 unk1B0[4];
    s16 unk1B8[4];
} Obj_09A8B2F0;

void func_09A8B2F0_game_task(Obj_09A8B2F0 *obj) {
    obj->unk1A8[0] = 0;
    obj->unk1B0[0] = 0;
    obj->unk1B8[0] = 0;
    obj->unk1A8[1] = 0;
    obj->unk1B0[1] = 0;
    obj->unk1B8[1] = 0;
    obj->unk1A8[2] = 0;
    obj->unk1B0[2] = 0;
    obj->unk1B8[2] = 0;
    obj->unk1A8[3] = 0;
    obj->unk1B0[3] = 0;
    obj->unk1B8[3] = 0;
}
