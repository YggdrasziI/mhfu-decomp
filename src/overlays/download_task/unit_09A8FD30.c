/* unit_09A8FD30: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FD30_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Cell {
    u16 w;
    u16 h;
} Cell;

typedef struct Elem {
    u8 pad0[0x24];
    u16 x24;
    u16 x26;
    u8 pad28[0x14];
    u16 x3C;
    u16 x3E;
    u16 x40;
    u16 x42;
    u8 pad44[0x10];
    u8 x54;
    u8 x55;
    u8 pad56[2];
} Elem;

typedef struct Line {
    u16 x0;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    u16 xC;
    u16 xE;
    u8 x10;
} Line;

typedef struct Page {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0xA];
    u16 x12;
    u8 pad14[4];
    s32 len;
    u8 text[0x15E];
    u8 x17A;
    u8 x17B;
    u16 x17C;
    u16 x17E;
    u8 pad180;
    s8 x181;
    u16 x182;
    u8 pad184;
    u8 x185;
    u8 pad186[0xF82];
    Cell cells[1000];
    Elem elems[500];
    u8 xCC88;
    u8 padCC89[3];
    u16 xCC8C;
    u8 padCC8E[0x24];
    Line lines[2];
    u8 padCCD6[0x296E];
    u8 xF644;
} Page;

extern Page *D_09AAE4D0_download_task;
extern void func_09A8DF48_download_task(Line *, Cell **);
extern void func_09A8DC98_download_task(Cell **);
extern void func_09A8CB28_download_task(Line *);
extern void func_09A8D9C0_download_task(Line *);

static inline void raise(u16 *p, u16 v) {
    if (*p < v) {
        *p = v;
    }
}

void func_09A8FD30_download_task(Cell **cell, Line *ln) {
    if (D_09AAE4D0_download_task->x181 == -10) {
        raise(&D_09AAE4D0_download_task->x17C, ln->x4);
    } else if (D_09AAE4D0_download_task->x181 == 1) {
        u16 *h;
        (*cell)->w = ln->x4;
        h = &(*cell)->h;
        if (*h == 0) {
            *h = D_09AAE4D0_download_task->x17A;
        }
    }
    func_09A8DF48_download_task(ln, cell);
    func_09A8DC98_download_task(cell);
    if (D_09AAE4D0_download_task->xCC88 != 0) {
        D_09AAE4D0_download_task->x12 = 0;
        func_09A8CB28_download_task(ln);
        func_09A8D9C0_download_task(ln);
    }
}
