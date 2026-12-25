/* unit_09A6E080: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E080_arcade_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

typedef struct {
    s16 id;
    s16 no;
} Ent;

extern u16 D_089B7F88[];
extern char *func_09A6E348_arcade_task(void *, unsigned short);

char *func_09A6E080_arcade_task(void *arg0, u16 id) {
    Ent tbl[24] = {
        { 0x5209, 0 },
        { 0x520A, 1 },
        { 0x520B, 2 },
        { 0x520C, 3 },
        { 0x520D, 4 },
        { 0x520E, 5 },
        { 0x520F, 6 },
        { 0x5210, 7 },
        { 0x5211, 8 },
        { 0x5212, 9 },
        { 0x5213, 10 },
        { 0x5214, 11 },
        { 0x5215, 12 },
        { 0x5216, 13 },
        { 0x5217, 14 },
        { 0x5218, 15 },
        { 0x5219, 16 },
        { 0x521A, 17 },
        { 0x521B, 18 },
        { 0x521C, 19 },
        { 0x521D, 20 },
        { 0x521E, 21 },
        { 0x521F, 22 },
        { -1, -1 },
    };
    Ent *p;

    for (p = tbl; (u16)p->id != 0xFFFF; p++) {
        if (id == (u16)p->id) {
            return func_09A6E348_arcade_task(arg0, D_089B7F88[(u16)p->no]);
        }
    }
    return 0;
}
