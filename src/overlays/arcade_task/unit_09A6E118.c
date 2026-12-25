/* unit_09A6E118: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E118_arcade_task.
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
    s16 no[5];
} Ent;

extern u16 D_089B7FB8[];
extern char *func_09A6E348_arcade_task(void *, unsigned short);

char *func_09A6E118_arcade_task(void *arg0, u16 id, s32 k) {
    Ent tbl[24] = {
        { 0x5209, { 0, 1, 2, 3, 4 } },
        { 0x520A, { 5, 6, 7, 8, 9 } },
        { 0x520B, { 10, 11, 12, 13, 14 } },
        { 0x520C, { 15, 16, 17, 18, 19 } },
        { 0x520D, { 20, 21, 22, 23, 24 } },
        { 0x520E, { 25, 26, 27, 28, 29 } },
        { 0x520F, { 30, 31, 32, 33, 34 } },
        { 0x5210, { 35, 36, 37, 38, 39 } },
        { 0x5211, { 40, 41, 42, 43, 44 } },
        { 0x5212, { 45, 46, 47, 48, 49 } },
        { 0x5213, { 50, 51, 52, 53, 54 } },
        { 0x5214, { 55, 56, 57, 58, 59 } },
        { 0x5215, { 60, 61, 62, 63, 64 } },
        { 0x5216, { 65, 66, 67, 68, 69 } },
        { 0x5217, { 70, 71, 72, 73, 74 } },
        { 0x5218, { 75, 76, 77, 78, 79 } },
        { 0x5219, { 80, 81, 82, 83, 84 } },
        { 0x521A, { 85, 86, 87, 88, 89 } },
        { 0x521B, { 90, 91, 92, 93, 94 } },
        { 0x521C, { 95, 96, 97, 98, 99 } },
        { 0x521D, { 100, 101, 102, 103, 104 } },
        { 0x521E, { 105, 106, 107, 108, 109 } },
        { 0x521F, { 110, 111, 112, 113, 114 } },
        { -1, { -1, -1, -1, -1, -1 } },
    };
    Ent *p;

    for (p = tbl; (u16)p->id != 0xFFFF; p++) {
        if (id == (u16)p->id) {
            return func_09A6E348_arcade_task(arg0, D_089B7FB8[(u16)p->no[k]]);
        }
    }
    return 0;
}
