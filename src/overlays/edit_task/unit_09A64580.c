/* unit_09A64580: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64580_edit_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 unk0;
    u8 type;
    u16 id;
    u16 unk4;
    u16 slots[3];
} Rec;

typedef struct {
    u8 unk0[0xA8];
    Rec recs[1];
} Box;

void func_09A64580_edit_task(char *arg0, Rec *arg1, Rec *arg2, u16 *arg3, Box *arg4, u16 arg5) {
    if (arg2->id == 0) {
        *arg3 = 0xFFFF;
    } else if (arg2->type == arg4->recs[arg5].type && arg2->id == arg4->recs[arg5].id &&
               arg2->unk4 == arg4->recs[arg5].unk4) {
        arg1->type = arg4->recs[arg5].type;
        arg1->id = arg4->recs[arg5].id;
        arg1->unk4 = arg4->recs[arg5].unk4;
        *arg3 = arg5;
    } else {
        *arg3 = 0xFFFF;
    }
}
