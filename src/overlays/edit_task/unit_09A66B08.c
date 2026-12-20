/* unit_09A66B08: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66B08_edit_task.
 */
typedef signed int s32;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[0x482];
    u8 unk482;
    u8 unk483;
    u8 unk484;
    char pad485[3];
    s32 unk488;
} Obj;

void func_09A66B08_edit_task(Obj *arg0, u8 arg1, u8 arg2, s32 arg3, u8 arg4) {
    arg0->unk483 = arg1;
    arg0->unk484 = arg2;
    arg0->unk488 = arg3;
    arg0->unk482 = arg4;
}
