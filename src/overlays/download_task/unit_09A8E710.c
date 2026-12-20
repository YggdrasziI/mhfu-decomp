/* unit_09A8E710: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E710_download_task.
 */
#pragma optimize_for_size off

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

extern s32 func_0880EDF8(char *);
extern s32 func_09A8CA38_download_task(u16);
extern u16 func_09A8CA40_download_task(char *);
extern void func_09A8E340_download_task(u16);

static inline u8 shl1(u8 c) {
    return c << 1;
}

void func_09A8E710_download_task(void) {
    u16 len = 0;
    s32 size;
    Elem *el = &G->elem;

    switch (el->type) {
        case 0:
        case 1:
            size = el->size;
            if (size != 0) {
                len = size;
            } else {
                len = 16;
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            size = el->size;
            if (size != 0) {
                len = size;
            } else if (!G->singleByte) {
                s32 n = func_0880EDF8(el->value);
                u8 c;
                s32 i;
                for (i = 0; i < n; i++) {
                    c = el->value[i];
                    if (c & 0x80) {
                        u16 code = func_09A8CA40_download_task(&el->value[i]);
                        do {
                            c = shl1(c);
                            i++;
                        } while (c & 0x80);
                        i--;
                        if (func_09A8CA38_download_task(code)) {
                            len += 1;
                        } else {
                            len += 2;
                        }
                    } else {
                        len += 1;
                    }
                }
            } else {
                len = func_0880EDF8(el->value);
            }
            break;
        case 7:
            len = el->w;
            break;
        case 6:
            break;
        default:
            return;
    }
    func_09A8E340_download_task(len);
    if (G->mode == -10 && !G->inBox) {
        Cursor *cur = &G->page;
        if (G->unk17C < cur->unk8 + cur->right) {
            G->unk17C = cur->unk8 + cur->right;
        }
    }
}
