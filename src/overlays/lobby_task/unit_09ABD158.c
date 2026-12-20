/* unit_09ABD158: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD158_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x324];
    u16 unk324[4];
    u16 unk32C[4];
    s16 unk334[4];
    char pad33C[0x150];
    u8 unk48C[2];
} Obj;

void func_09ABD158_lobby_task(Obj *self, s32 id, s32 frames, s32 loop, s32 slot) {
    self->unk324[slot] = id;
    self->unk334[slot] = frames / 2;
    self->unk32C[slot] = loop;
    self->unk48C[slot] = 0;
}
