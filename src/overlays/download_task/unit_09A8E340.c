/* unit_09A8E340: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E340_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 x;
    u16 h;
} Line;

typedef struct {
    u16 x;
    u16 y;
    u16 right;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 unk10;
    u8 unk11;
} Cursor;

typedef struct {
    char pad0[0x24];
    u16 width;
    u16 maxWidth;
    char pad28[0x3C - 0x28];
    u16 unk3C;
    u16 unk3E;
    u16 unk40;
    u16 unk42;
    char pad44[0x54 - 0x44];
    u8 flags;
    char pad55[3];
} Box;

typedef struct {
    char name[0x100];
    char value[0x100];
    u16 size;
    u16 max;
    u8 type;
    u8 checked;
    char unk206[0x100];
    char unk306[0x100];
    u16 w;
    u16 h;
    u8 pad40A;
    u8 unk40B;
} Elem;

typedef struct {
    char pad0[0x12];
    u16 unk12;
    u16 unk14;
    char pad16[0x17C - 0x16];
    u16 unk17C;
    char pad17E[0x181 - 0x17E];
    s8 mode;
    u16 line;
    char pad184[0x298 - 0x184];
    char title[0x102];
    char unk39A[0x100];
    u8 unk49A;
    char pad49B[0x9D8 - 0x49B];
    Elem elem;
    char padDE4[0x1108 - 0xDE4];
    Line lines[1000];
    Box boxes[1];
    char pad2100[0xCC88 - 0x2100];
    u8 inBox;
    char padCC89[3];
    u16 box;
    char padCC8E[0xCCB2 - 0xCC8E];
    Cursor page;
    Cursor cell;
    char padCCD6[0xF642 - 0xCCD6];
    u8 draw;
    u8 padF643;
    u8 singleByte;
} Browser;

extern Browser *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern void func_09A8E0D8_download_task(u16 *, u16 *, u16, Line **);
extern void func_09A81388_download_task(u16, u16, u16, u16, char *, char *);
extern void func_09A81438_download_task(u16, u16, u16, u16, char *, char *);
extern void func_09A814E8_download_task(u16, u16, u16, u16, char *, char *, char *, u8);
extern void func_09A815A8_download_task(u16, u16, u16, u16, char *, char *, u16, u8);
extern void func_09A816D8_download_task(u16, u16, u16, u16, char *, char *, u16, u8);
extern void func_09A819A8_download_task(u16, u16, u8, char *, char *, u8);
extern void func_09A81A78_download_task(u16, u16, u8, char *, char *, u8);
extern void func_09A82428_download_task(char *, char *);

void func_09A8E340_download_task(u16 len) {
    u16 x;
    u16 y;
    Elem *el;
    u16 w = 0;
    Line *line = &G->lines[G->line];
    Box *box = &G->boxes[G->box];
    Cursor *cur = G->inBox ? &G->cell : &G->page;

    el = &G->elem;
    x = box->unk42 + cur->x;
    y = cur->y;
    if (G->mode == 1) {
        if (el->type != 7) {
            if (line->h < 20) {
                line->h = 20;
            }
        } else {
            if (line->h < el->h) {
                line->h = el->h;
            }
        }
    }
    switch (el->type) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (len < 2) {
                len = 2;
            }
            w = len * 8 + 8;
            func_09A8E0D8_download_task(&x, &y, w, &line);
            break;
        case 4:
        case 5:
            w = 20;
            func_09A8E0D8_download_task(&x, &y, w, &line);
            break;
        case 7:
            w = len;
            func_09A8E0D8_download_task(&x, &y, w, &line);
            break;
        case 6:
            break;
    }
    if (G->inBox && G->mode == -10) {
        s32 t;
        G->unk12 += w;
        G->cell.unk10 = 1;
        t = x + G->unk12;
        if (box->maxWidth < t) {
            box->maxWidth = t;
        }
        if (box->flags & 2) {
            if (box->width < box->maxWidth) {
                box->width = box->maxWidth;
            }
        } else {
            t = x + w;
            if (box->width < t) {
                box->width = t;
            }
        }
        return;
    }
    {
        if (G->draw) {
            u16 x1 = x + w;
            u16 y1 = y + line->h;
            u16 y0 = y1 - 20;
            switch (el->type) {
                case 0:
                    func_09A815A8_download_task(x, y0, x1, y1, el->name, el->value, el->max, 0);
                    break;
                case 1:
                    func_09A816D8_download_task(x, y0, x1, y1, el->name, el->value, el->max, 0);
                    break;
                case 2:
                    func_09A81388_download_task(x, y0, x1, y1, el->name, el->value);
                    break;
                case 3:
                    func_09A81438_download_task(x, y0, x1, y1, el->name, el->value);
                    break;
                case 4:
                    func_09A819A8_download_task(x, y0, el->checked, el->name, el->value, 0);
                    break;
                case 5:
                    func_09A81A78_download_task(x, y0, el->checked, el->name, el->value, 0);
                    break;
                case 6:
                    func_09A82428_download_task(el->name, el->value);
                    break;
                case 7:
                    func_09A814E8_download_task(x, y1 - el->h, x1, y1, el->name, el->unk206,
                                                el->unk306, el->unk40B);
                    break;
            }
        }
        cur->x = cur->right = cur->x + w;
    }
}
