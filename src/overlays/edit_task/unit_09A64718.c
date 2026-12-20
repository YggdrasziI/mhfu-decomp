/* unit_09A64718: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64718_edit_task.
 */
#pragma optimize_for_size off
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

typedef struct {
    u8 lo : 4;
    u8 hi : 4;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Mark;

typedef struct {
    u16 ids[6];
    Mark marks[5];
} Set;

static inline void init(Mark *mark, char *game) {
    mark->lo = 0;
    mark->hi = 0;
    mark->unk1 = mark->unk2 = mark->unk3 = 0xFF;
    mark->lo = *(u8 *) (game + 0x13A2E);
}

void func_09A64718_edit_task(char *arg0, Set *arg1, u16 *arg2, Box *arg3, char *arg4) {
    s32 i;

    if (arg3->recs[arg2[0]].id != 0) {
        arg1->ids[0] = arg2[0];
    } else {
        arg1->ids[0] = 0xFFFF;
    }
    for (i = 0; i < 5; i++) {
        if (arg3->recs[arg2[i + 1]].id != 0) {
            arg1->ids[i + 1] = arg2[i + 1];
        } else {
            arg1->ids[i + 1] = 0xFFFF;
        }
    }
    init(&arg1->marks[0], arg4);
    init(&arg1->marks[1], arg4);
    init(&arg1->marks[2], arg4);
    init(&arg1->marks[3], arg4);
    init(&arg1->marks[4], arg4);
}
