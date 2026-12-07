/* unit_09AC93D8: 0x09AC93D8-0x09AC9558, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC93D8_game_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    float x, y, z, w;
    u16 type;
    u16 count;
    u16 kind;
    u16 pad16;
    u16 v18;
    u8 v1A;
    u8 pad1B;
    s16 v1C;
    u16 pad1E;
} Ent;

typedef struct {
    float x, y, z, w;
} Vec;

typedef struct {
    u16 ids[21];
    u8 b2A;
    u8 pad2B;
    float f2C;
    s16 h30;
    u8 b32;
    u8 b33;
} Row;

extern char *D_08A62C7C;
extern Row D_09CD8FB0[];
extern s32 func_088698EC(char *);
extern void func_08865F24(char *, Vec *, s32);
extern s32 func_0886CC24(void *, Ent *, float *);

s32 func_09AC93D8_game_task(char *arg0) {
    Ent e;
    Vec pos;
    Row *row;
    s32 mode;
    s32 k;

    row = &D_09CD8FB0[*(u8 *)(arg0 + 0x1E8) - 1];
    if (*(s32 *)(D_08A62C7C + 0x28) & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(*(char **)(D_08A62C7C + 0x4C) + 0x44);
    }
    e.type = row->ids[mode];
    e.count = row->b2A;
    e.w = (float)*(u16 *)(arg0 + 0x274) * (row->f2C * *(float *)(arg0 + 0x270)) / 100.0f;
    if (*(u8 *)(arg0 + 0x1E8) == 0x46 && func_088698EC(D_08A62C7C)) {
        e.type = 0x405;
    }
    e.kind = 2;
    e.v18 = *(u16 *)(arg0 + 0x29A);
    e.v1C = row->h30;
    e.v1A = row->b32;
    *(u8 *)(arg0 + 0x502) = row->b33;
    k = *(u8 *)(arg0 + 0x502);
    if (k) {
        func_08865F24(arg0, &pos, k);
        pos.y = *(float *)(arg0 + 0x2CC);
        *(s8 *)(arg0 + 0x510) = func_0886CC24(D_08A62C7C, &e, &pos.x);
    } else {
        *(s8 *)(arg0 + 0x510) = func_0886CC24(D_08A62C7C, &e, (float *)(arg0 + 0x200));
    }
    return *(s8 *)(arg0 + 0x510);
}
