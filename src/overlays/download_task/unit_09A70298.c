/* unit_09A70298: module download_task (ULES01213)
 * Bounds: 0x09A70298-0x09A78C30, 92 functions in address order. The bounds are
 * a hypothesis; what is certain is that the file holds at least
 * 0x09A73228-0x09A78C30 (see the static functions).
 *
 * Page browser of the download menu: input for each state of the page and of
 * its menus, cursor and scroll bars, links, lists and forms of the page,
 * "DOWNLOAD:" links. Field names and comments are read from the code, no symbol
 * names them.
 *
 * Static functions, each defined before callers that keep values in registers
 * it does not use, which the compiler does only for a static function of the
 * same file:
 *   func_09A73228 (key repeat): func_09A78968 and func_09A78AB8;
 *   func_09A77BF0 (always 0): func_09A78238.
 *
 * Data: the jump tables of func_09A708A0 (0x09AA8530) and func_09A78850
 * (0x09AA8550), the two initialised tables of func_09A75088 (0x09A9DC68,
 * 0x09A9DC78).
 *
 * `#pragma optimize_for_size off` is set around the functions that need it.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* State of the page browser: view position and size, scroll bars, page links. */
typedef struct Browser {
    u8 state;             /* 0x0000 */
    u8 step;              /* 0x0001 */
    char pad2[0x4 - 0x2];
    s32 scrollX;          /* 0x0004 */
    s32 scrollY;          /* 0x0008 */
    s32 pageW;            /* 0x000C */
    s32 pageH;            /* 0x0010 */
    s32 unk14;            /* 0x0014 */
    s32 viewW;            /* 0x0018 */
    s32 viewH;            /* 0x001C */
    u16 flags;            /* 0x0020: 2 vertical bar, 4 horizontal bar */
    s16 top;              /* 0x0022: margins of the view */
    s16 bottom;           /* 0x0024 */
    s16 left;             /* 0x0026 */
    s16 right;            /* 0x0028 */
    s16 vLen;             /* 0x002A: vertical bar */
    s16 vPos;             /* 0x002C */
    s16 hLen;             /* 0x002E: horizontal bar */
    s16 hPos;             /* 0x0030 */
    char pad32[0x37 - 0x32];
    u8 mode;              /* 0x0037 */
    s8 unk38;             /* 0x0038 */
    char pad39;
    u8 unk3A;             /* 0x003A */
    char pad3B;
    s16 unk3C;            /* 0x003C */
    s16 unk3E;            /* 0x003E */
    char pad40;
    s8 unk41;             /* 0x0041 */
    char url[0x200];      /* 0x0042 */
    char unk242[0x100];   /* 0x0242 */
    char unk342[0x100];   /* 0x0342 */
    char unk442[0x100];   /* 0x0442 */
    char anchor[0x100];   /* 0x0542 */
    s8 unk642;            /* 0x0642 */
    char pad643[0x734 - 0x643];
    u16 unk734;           /* 0x0734: element under the cursor */
    char pad736[0x73A - 0x736];
    u8 unk73A;            /* 0x073A */
    u8 unk73B;            /* 0x073B */
    u8 unk73C;            /* 0x073C */
    u8 unk73D;            /* 0x073D */
    u8 unk73E;            /* 0x073E */
    u8 unk73F;            /* 0x073F */
    u8 unk740;            /* 0x0740 */
    char pad741;
    u8 unk742;            /* 0x0742 */
    char pad743[0x854 - 0x743];
    char unk854[0x4];     /* 0x0854 */
    u8 unk858;            /* 0x0858 */
    s8 unk859;            /* 0x0859 */
    s8 unk85A;            /* 0x085A */
    u8 unk85B;            /* 0x085B */
    u8 unk85C;            /* 0x085C */
    u8 unk85D;            /* 0x085D */
    char pad85E[0x8868 - 0x85E];
    s8 unk8868;           /* 0x8868: step of a request */
    char pad8869[0x886C - 0x8869];
    s32 *unk886C;         /* 0x886C */
    char pad8870;
    s8 unk8871;           /* 0x8871 */
    char pad8872[0x8874 - 0x8872];
    s32 unk8874;          /* 0x8874 */
    s16 unk8878;          /* 0x8878 */
    s16 unk887A;          /* 0x887A */
    char unk887C[0x101];  /* 0x887C */
    s8 unk897D;           /* 0x897D */
    char pad897E[0x8990 - 0x897E];
    s32 unk8990;          /* 0x8990 */
    s8 unk8994;           /* 0x8994 */
    char pad8995;
    s8 unk8996;           /* 0x8996 */
} Browser;

/* Cursor, menu entry and open list. */
typedef struct Page {
    u8 unk0;              /* 0x00 */
    u8 step;              /* 0x01 */
    char pad2[0x4 - 0x2];
    u8 cursor;            /* 0x04: entry of the menu or of the open list */
    u8 unk5;              /* 0x05 */
    u8 count;             /* 0x06: entries of the open list, 0 if none is open */
    u8 top;               /* 0x07: first entry shown, from 1 */
    u8 up;                /* 0x08: the list opens upwards */
    char pad9;
    s16 barTop;           /* 0x0A: bar of the open list */
    s16 barEnd;           /* 0x0C */
    s16 barSize;          /* 0x0E */
    s16 unk10;            /* 0x10: frames a direction has been held */
    s16 x;                /* 0x12 */
    s16 y;                /* 0x14 */
    char pad16[0x18 - 0x16];
    s32 unk18;            /* 0x18 */
    s32 unk1C;            /* 0x1C */
    s32 unk20;            /* 0x20 */
    s32 unk24;            /* 0x24: element of the open list */
    u8 unk28;             /* 0x28 */
    u8 unk29;             /* 0x29 */
} Page;

/* One element of the page. */
typedef struct Element {
    u8 used;              /* 0x00 */
    char pad1;
    u8 type;              /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;              /* 0x05 */
    u8 unk6;              /* 0x06 */
    char pad7;
    u8 unk8;              /* 0x08 */
    char pad9[0xC - 0x9];
    s16 unkC;             /* 0x0C */
    char padE[0x24 - 0xE];
    f32 x;                /* 0x24 */
    f32 y;                /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;                /* 0x30 */
    f32 h;                /* 0x34 */
    char pad38[0x40 - 0x38];
    char *name;           /* 0x40 */
    char *value;          /* 0x44 */
    char *unk48;          /* 0x48 */
} Element;

/* Names of the six slots. */
typedef struct Names {
    char a[6][0x1A];      /* 0x00 */
    char b[6][0x26];      /* 0x9C */
} Names; /* 0x180 */

/* Arguments of func_09A97748 (a service number and its argument). */
typedef struct Stat {
    s32 state;
    s32 result;
} Stat;

typedef struct Req {
    s32 unk0;
    s32 unk4;
    char *name;
} Req;

typedef struct Query {
    s32 index;
    s32 unk4;
    char *first;
    char *second;
} Query;

extern Browser *D_09AAD6E0_download_task;
extern Page *D_09AAD6E8_download_task;
extern s32 D_09AAD6F8_download_task;
extern s32 D_09AAD700_download_task;
extern s32 D_09AAD708_download_task;
extern s32 D_09AAD710_download_task;
extern s32 D_09AAD718_download_task;
extern char *D_09AAD720_download_task;
extern Names D_09AAD728_download_task;
extern Element *D_09AAD8A4_download_task[]; /* D_09AAD8A8 - 1 */
extern Element *D_09AAD8A8_download_task[]; /* 0x2F7 elements */

/* Pad: C0 buttons held, C4 buttons pressed, C8 to CD stick; C2 is tested only
 * while a bar is dragged. */
extern u16 D_09B895C0_download_task;
extern u16 D_09B895C2_download_task;
extern u16 D_09B895C4_download_task;
extern u8 D_09B895C8_download_task;
extern s8 D_09B895CA_download_task;
extern s8 D_09B895CB_download_task;
extern u8 D_09B895CC_download_task;
extern u8 D_09B895CD_download_task;

/* Strings. */
extern char D_09A9DAC0_download_task[];
extern char D_09A9DAC8_download_task[];
extern char D_09A9DB18_download_task[];
extern char D_09A9DC40_download_task[];
extern char D_09A9DC50_download_task[];
extern char D_09A9DC60_download_task[];
extern char D_09A9DC88_download_task[];
extern char D_09A9DCB0_download_task[];
extern char D_09A9DCC8_download_task[];
extern char D_09A9DCD0_download_task[];
extern char D_09A9DCD8_download_task[];
extern char D_09A9DCE0_download_task[];
extern char D_09A9DCE8_download_task[];
extern char D_09A9DCF0_download_task[];
extern char D_09A9DCF8_download_task[];
extern char D_09AA8D68_download_task[];

/* Strings and memory, from the main executable. */
extern void *memcpy(void *, const void *, u32);
extern void *memset(void *, s32, u32);
extern s32 func_08808AC0(s32);
extern s32 func_0880BFF0(void *, void *, s32);
extern int func_0880EB4C(char *, char *);
extern int func_0880ED04(char *, char *);
extern int func_0880ED70(char *, char *);
extern s32 func_0880EDF8(char *);
extern char *func_0880F394(char *, char *);

extern char *func_09A66580_download_task(void);
extern s32 func_09A66660_download_task(void);
extern char *func_09A66690_download_task(void);
extern s32 func_09A66770_download_task(void);
extern char *func_09A667B0_download_task(void);
extern s32 func_09A66858_download_task(void);
extern char *func_09A668B8_download_task(void);
extern s32 func_09A669C8_download_task(char **);
extern s32 func_09A66A60_download_task(char *, char *);
extern void func_09A66E08_download_task(void);
extern void func_09A68570_download_task(void);
extern void func_09A6B320_download_task(void);
extern char *func_09A6B3B8_download_task(void);
extern void func_09A6BB60_download_task(void);
extern void func_09A6BB88_download_task(void);
extern s8 func_09A78C30_download_task(void);
extern void func_09A78D28_download_task(void);
extern s32 func_09A78D58_download_task(void);
extern void func_09A94128_download_task(char *, char *);
extern void func_09A953F0_download_task(char *, s32);
extern void func_09A95BD8_download_task(void);
extern void func_09A95C58_download_task(s32, s32);
extern s32 func_09A95F88_download_task(char *, s32, s32);
extern void func_09A96410_download_task(void);
extern s32 func_09A97748_download_task(s32, void *);

/* Defined below, used before. */
static s8 func_09A73228_download_task(s32, s32, s32);
void func_09A74B48_download_task(void);
void func_09A74F20_download_task(void);
void func_09A74F88_download_task(void);
void func_09A74FF0_download_task(void);
void func_09A75088_download_task(void);
void func_09A753E0_download_task(void);
void func_09A75A08_download_task(void);
void func_09A75D58_download_task(void);
void func_09A75FD0_download_task(void);
s8 func_09A76218_download_task(void);
void func_09A769E0_download_task(s32);
s32 func_09A76E38_download_task(s32);
void func_09A77680_download_task(s32);
void func_09A77A00_download_task(s32);
void func_09A78238_download_task(s32);
void func_09A785A8_download_task(void);
void func_09A785E8_download_task(void);
void func_09A78620_download_task(void);
void func_09A786B8_download_task(void);
void func_09A786F8_download_task(void);
void func_09A787B8_download_task(char *);
void func_09A78818_download_task(s32, s32);
void func_09A78850_download_task(s32, s32, u8);
void func_09A78910_download_task(u8);
void func_09A78968_download_task(u8);
void func_09A78AB8_download_task(void);

static inline s32 flag1(void) {
    return (D_09AAD6E0_download_task->flags & 2) >> 1;
}

static inline s32 flag2(void) {
    return (D_09AAD6E0_download_task->flags & 4) >> 2;
}

#pragma optimize_for_size off

/* Page by page reading (unk642 is 2, 3 or 7). Returns what was done, 0 if the
 * input was not used; func_09A708A0 gives each value its service number. */
s8 func_09A70298_download_task(void) {
    Element *e;
    u16 i;

    if (D_09AAD6E0_download_task->flags & 1) {
        return 0;
    }
    switch (D_09AAD6E0_download_task->unk642) {
    case 2:
        if ((D_09B895C4_download_task & 0x1000) && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
            D_09AAD6E8_download_task->unk24 = 0;
            D_09AAD6E0_download_task->unk740 = 0x1B;
            D_09AAD6E8_download_task->step = 0xC;
            D_09AAD6E8_download_task->cursor = 1;
            return 2;
        }
    case 3:
        if (D_09B895C4_download_task & 0x8000) {
            if ((D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                func_09A78818_download_task(0, 0x110);
                return 5;
            }
            func_09A78818_download_task(0, -0x110);
            return 2;
        } else if (D_09B895C4_download_task & 0x2000) {
            if ((D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 != 0) {
                func_09A78818_download_task(0, -0x110);
                return 2;
            }
        } else if ((D_09B895C4_download_task & 0x4000) && D_09AAD6E0_download_task->unk642 == 2) {
            if ((D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                if (D_09AAD6E0_download_task->unk3A != 0) {
                    return 6;
                }
                for (i = 0; i < 0x2F7; i++) {
                    e = D_09AAD8A8_download_task[i];
                    if (e == 0 || e->used == 0) {
                        break;
                    }
                    if (e->type == 0xD && (e->used & 0xFF) == 5 && e->y > (f32)D_09AAD6E0_download_task->scrollY && e->y < (f32)(D_09AAD6E0_download_task->scrollY + 0x110)) {
                        func_09A78238_download_task(i);
                        D_09AAD6E0_download_task->unk734 = i;
                        return 1;
                    }
                }
                return 2;
            }
        } else if (D_09B895C0_download_task & 0x10) {
            if (func_09A73228_download_task(0x10, 0x10, 0xA) != 0 && D_09AAD6E0_download_task->pageH >= 0x440 && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                if (D_09AAD6E0_download_task->scrollY - 0x220 >= 0) {
                    func_09A78818_download_task(0, -0x220);
                } else {
                    D_09AAD6E0_download_task->scrollY = (D_09AAD6E0_download_task->pageH / 0x220 - 1) * 0x220;
                }
                return 3;
            }
        } else if (D_09B895C0_download_task & 0x40) {
            if (func_09A73228_download_task(0x40, 0x40, 0xA) != 0 && D_09AAD6E0_download_task->pageH >= 0x440 && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                if (D_09AAD6E0_download_task->scrollY + 0x440 < D_09AAD6E0_download_task->pageH) {
                    func_09A78818_download_task(0, 0x220);
                } else {
                    D_09AAD6E0_download_task->scrollY = 0;
                }
                return 3;
            }
        }
        break;
    case 6:
        break;
    case 7:
        if ((D_09B895C4_download_task & 0x1000) && D_09AAD6E0_download_task->scrollY == 0) {
            D_09AAD6E8_download_task->unk24 = 0;
            D_09AAD6E0_download_task->unk740 = 0x1C;
            D_09AAD6E8_download_task->step = 0xC;
            D_09AAD6E8_download_task->cursor = 1;
            return 2;
        }
        if (D_09AAD6E0_download_task->scrollY == 0) {
            if (D_09B895C4_download_task & 0x8000) {
                if ((D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                    func_09A78818_download_task(0, 0x110);
                    return 5;
                }
            } else if (D_09B895C4_download_task & 0x4000) {
                if (D_09AAD6E0_download_task->unk3A != 0) {
                    return 6;
                }
                for (i = 0; i < 0x2F7; i++) {
                    e = D_09AAD8A8_download_task[i];
                    if (e == 0 || e->used == 0) {
                        break;
                    }
                    if (e->type == 0xD && (e->used & 0xFF) == 5 && e->y > (f32)D_09AAD6E0_download_task->scrollY && e->y < (f32)(D_09AAD6E0_download_task->scrollY + 0x110)) {
                        func_09A78238_download_task(i);
                        D_09AAD6E0_download_task->unk734 = i;
                        return 1;
                    }
                }
                return 2;
            }
        } else if (D_09B895C4_download_task & 0x200) {
            if (D_09AAD6E0_download_task->scrollY + 0x220 < D_09AAD6E0_download_task->pageH) {
                func_09A78818_download_task(0, 0x110);
            } else {
                D_09AAD6E0_download_task->scrollY = 0x110;
            }
            return 4;
        } else if (D_09B895C4_download_task & 0x100) {
            if (D_09AAD6E0_download_task->scrollY - 0x220 >= 0) {
                func_09A78818_download_task(0, -0x110);
            } else {
                D_09AAD6E0_download_task->scrollY = (D_09AAD6E0_download_task->pageH / 0x110 - 1) * 0x110;
            }
            return 4;
        } else if (D_09B895C4_download_task & 0xA000) {
            D_09AAD6E0_download_task->scrollY = 0;
            return 2;
        } else if (D_09B895C4_download_task & 0x40F0) {
            return 6;
        }
        break;
    }
    return 0;
}

#pragma optimize_for_size reset

/* Input of the page, one call per frame. */
void func_09A708A0_download_task(void) {
    s32 busy;

    if (D_09AAD6E0_download_task->unk3C != 0 && D_09AAD6E0_download_task->unk3C < 4) {
        return;
    }
    switch (D_09AAD6E0_download_task->mode) {
    case 0:
    case 3:
    case 5:
    case 6:
        return;
    case 1:
        if (D_09AAD6E0_download_task->unk85D == 1) {
            return;
        }
        func_09A74B48_download_task();
        func_09A75FD0_download_task();
        return;
    case 8:
        if (D_09AAD6E0_download_task->unk38 != 0) {
            return;
        }
        break;
    case 10:
        break;
    }
    if (D_09AAD6E0_download_task->step >= 6) {
        func_09A74B48_download_task();
        func_09A75FD0_download_task();
        return;
    }
    if (D_09AAD6E0_download_task->unk8994 != 0) {
        if (D_09AAD6E0_download_task->mode == 8) {
            return;
        }
        if (D_09AAD6E0_download_task->unk859 == -1) {
            return;
        }
        func_09A78238_download_task(D_09AAD6E0_download_task->unk8990);
        D_09AAD6E0_download_task->unk8994 = 0;
        D_09AAD6E0_download_task->unk859 = 0;
        return;
    }
    if ((D_09B895C4_download_task & 8) && D_09AAD6E0_download_task->mode == 10) {
        if (((D_09AAD6E0_download_task->flags & 0x20) >> 5) != 0 && (D_09AAD6E0_download_task->flags & 1) != 0) {
            D_09AAD6E8_download_task->cursor = 4;
            D_09AAD6E8_download_task->step = 2;
            D_09AAD6E0_download_task->unk73D = 1;
            D_09AAD6E0_download_task->unk73C = 1;
        } else {
            D_09AAD6E8_download_task->cursor = 2;
            D_09AAD6E8_download_task->step = 5;
            D_09AAD6E0_download_task->unk740 = 4;
        }
        func_09A97748_download_task(4, 0);
        D_09AAD6E8_download_task->count = 0;
        D_09AAD6E8_download_task->unk24 = 0;
        D_09AAD6E0_download_task->unk73E = 2;
        return;
    }
    switch (func_09A70298_download_task()) {
    case 1:
        func_09A97748_download_task(4, 0);
        break;
    case 2:
        func_09A97748_download_task(5, 0);
        break;
    case 3:
        func_09A97748_download_task(6, 0);
        break;
    case 4:
        func_09A97748_download_task(0x1E, 0);
        break;
    case 5:
        func_09A97748_download_task(0x22, 0);
    case 6:
        return;
    case 0:
        if (((D_09AAD6E0_download_task->flags & 0x40) >> 6) != 0 && (D_09B895C4_download_task & 0x8000)) {
            if (D_09AAD6E0_download_task->unk3A == 0 && (D_09AAD6E0_download_task->mode == 8 || D_09AAD6E0_download_task->mode == 10)) {
                func_09A6BB88_download_task();
                func_09A74FF0_download_task();
                func_09A97748_download_task(5, 0);
            }
        } else if (((D_09AAD6E0_download_task->flags & 0x10) >> 4) != 0 && (D_09B895C4_download_task & 0x1000)) {
            if (D_09AAD6E0_download_task->unk3A == 0 && (D_09AAD6E0_download_task->mode == 8 || D_09AAD6E0_download_task->mode == 10)) {
                func_09A6BB88_download_task();
                func_09A74F20_download_task();
            }
        } else if (((D_09AAD6E0_download_task->flags & 8) >> 3) != 0 && !(D_09B895C0_download_task & 0x4000) && (D_09B895C4_download_task & 0x2000) && D_09AAD6E8_download_task->count == 0) {
            if (D_09AAD6E0_download_task->unk3A != 0) {
                return;
            }
            D_09AAD6E0_download_task->unk8996 = 1;
            if (D_09AAD6E0_download_task->unk242[0] != 0) {
                func_09A787B8_download_task(D_09AAD6E0_download_task->unk242);
                func_09A6BB88_download_task();
                func_09A785E8_download_task();
                func_09A97748_download_task(5, 0);
            } else if (D_09AAD6E0_download_task->mode == 8 || D_09AAD6E0_download_task->mode == 10) {
                if (D_09AAD6E0_download_task->mode == 8 && func_09A66770_download_task() == 0) {
                    return;
                }
                func_09A6BB88_download_task();
                func_09A74F88_download_task();
                func_09A97748_download_task(5, 0);
            }
            return;
        } else if (!(D_09B895C0_download_task & 0x4000) && (D_09B895C4_download_task & 0x100) && D_09AAD6E8_download_task->count == 0) {
            if (D_09AAD6E0_download_task->unk3A != 0) {
                return;
            }
            if (D_09AAD6E0_download_task->unk342[0] != 0) {
                if ((D_09AAD6E0_download_task->unk642 == 2 || D_09AAD6E0_download_task->unk642 == 3) && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 != 0) {
                    return;
                }
                func_09A97748_download_task(0x1E, 0);
                func_09A787B8_download_task(D_09AAD6E0_download_task->unk342);
                func_09A6BB88_download_task();
                func_09A785E8_download_task();
            } else if ((D_09AAD6E0_download_task->unk642 == 2 || D_09AAD6E0_download_task->unk642 == 3) && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                func_09A97748_download_task(0x25, 0);
            }
            return;
        } else if (!(D_09B895C0_download_task & 0x4000) && (D_09B895C4_download_task & 0x200) && D_09AAD6E8_download_task->count == 0) {
            if (D_09AAD6E0_download_task->unk3A != 0) {
                return;
            }
            if (D_09AAD6E0_download_task->unk442[0] != 0) {
                if ((D_09AAD6E0_download_task->unk642 == 2 || D_09AAD6E0_download_task->unk642 == 3) && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 != 0) {
                    return;
                }
                func_09A97748_download_task(0x1E, 0);
                func_09A787B8_download_task(D_09AAD6E0_download_task->unk442);
                func_09A6BB88_download_task();
                func_09A785E8_download_task();
            } else if ((D_09AAD6E0_download_task->unk642 == 2 || D_09AAD6E0_download_task->unk642 == 3) && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                func_09A97748_download_task(0x25, 0);
            }
            return;
        } else {
            busy = 0;
            if (D_09B895C4_download_task & 0x4000) {
                if (D_09AAD6E0_download_task->mode >= 8) {
                    busy = func_09A76218_download_task();
                }
                D_09AAD6E8_download_task->unk20 = 0;
            }
            if (D_09B895C4_download_task & 0x4000) {
                func_09A75A08_download_task();
            }
            if (D_09B895C0_download_task & 0x4000) {
                func_09A753E0_download_task();
            }
            if (busy == 0) {
                if (!(D_09B895C4_download_task & 0x4000)) {
                    func_09A74B48_download_task();
                }
                if (D_09AAD6E8_download_task->count == 0) {
                    func_09A75088_download_task();
                }
                func_09A75FD0_download_task();
                if (D_09AAD6E8_download_task->unk24 == 0) {
                    func_09A75D58_download_task();
                }
            }
        }
        break;
    }
}

void func_09A71020_download_task(void) {
    D_09AAD6E0_download_task->unk73F = 1;
}

#pragma optimize_for_size off

/* Input of the four-entry menu. */
void func_09A71038_download_task(void) {
    s8 cur;
    s8 dir;
    s32 target;
    u8 i;

    if (D_09B895C4_download_task & 8) {
        func_09A97748_download_task(5, 0);
        func_09A78D28_download_task();
    } else if (D_09B895C4_download_task & 0x4000) {
        func_09A97748_download_task(4, 0);
        if (D_09AAD6E0_download_task->mode == 8) {
            return;
        }
        target = D_09AAD6E8_download_task->cursor - 1;
        for (i = 0; i < 4; i++) {
            if (i == target) {
                switch (i) {
                case 0:
                    if (D_09AAD6E0_download_task->unk3A != 0) {
                        return;
                    }
                    func_09A787B8_download_task(D_09AA8D68_download_task);
                    func_09A78D28_download_task();
                    func_09A785E8_download_task();
                    return;
                case 1:
                    if (D_09AAD6E0_download_task->unk3A != 0) {
                        return;
                    }
                    func_09A78D28_download_task();
                    func_09A74FF0_download_task();
                    return;
                case 2:
                    func_09A786F8_download_task();
                    return;
                case 3:
                    func_09A78D28_download_task();
                    return;
                }
            }
        }
    }
    cur = D_09AAD6E8_download_task->cursor;
    if (D_09B895C8_download_task != 0) {
        if (*(volatile s8 *)&D_09B895CB_download_task == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->unk10 > 1000) {
            D_09AAD6E8_download_task->unk10 = 0;
        }
        if (++D_09AAD6E8_download_task->unk10 % 10 == 0) {
            D_09AAD6E8_download_task->unk10 = 0;
            dir = *(volatile s8 *)&D_09B895CB_download_task;
            if (dir < 0) {
                cur--;
            }
            if (dir > 0) {
                cur++;
            }
        }
    } else if ((D_09B895C0_download_task & 0x10) || (D_09B895C0_download_task & 0x40)) {
        if (D_09B895C0_download_task & 0x10) {
            if (func_09A73228_download_task(0x80, 0x10, 0xA) == 0) {
                return;
            }
            cur--;
        } else if (D_09B895C0_download_task & 0x40) {
            if (func_09A73228_download_task(0x20, 0x40, 0xA) == 0) {
                return;
            }
            cur++;
        }
    } else {
        D_09AAD6E8_download_task->unk10 = 0;
        return;
    }
    if (cur <= 0) {
        cur = 4;
    }
    if (cur > 4) {
        cur = 1;
    }
    func_09A97748_download_task(6, 0);
    D_09AAD6E8_download_task->cursor = cur;
}

#pragma optimize_for_size reset

/* Closes the menu. */
void func_09A712E0_download_task(void) {
    D_09AAD6E0_download_task->unk740 = 1;
    D_09AAD6E0_download_task->unk73E = 1;
    D_09AAD6E8_download_task->step = 0;
}

void func_09A71310_download_task(void) {
}

void func_09A71318_download_task(void) {
}

/* Moves the cursor to element i and scrolls until it is in the view. Returns 0
 * if the element is too far and `force` is 0. */
s32 func_09A71320_download_task(u16 i, s32 force) {
    f32 d;
    f32 z;
    Element **e;

    if ((s8)force == 0) {
        if (D_09AAD8A8_download_task[i]->y > (f32)(0xEC - D_09AAD6E0_download_task->bottom) || D_09AAD8A8_download_task[i]->x > (f32)(0x1D0 - D_09AAD6E0_download_task->right)) {
            D_09AAD6E0_download_task->unk734 = 0;
            return 0;
        }
    }
    if (!(D_09AAD6E0_download_task->flags & 1)) {
        d = D_09AAD8A8_download_task[i]->y - (f32)D_09AAD6E0_download_task->scrollY;
        if (d < 0.0f || d > 252.0f) {
            return 0;
        }
        d = D_09AAD8A8_download_task[i]->x - (f32)D_09AAD6E0_download_task->scrollX;
        if (d < 0.0f || d > 460.0f) {
            return 0;
        }
    }
    e = &D_09AAD8A8_download_task[i];
    D_09AAD6E8_download_task->y = 10.0f + ((*e)->y - (f32)D_09AAD6E0_download_task->scrollY);
    if (((D_09AAD6E0_download_task->flags & 4) >> 2) != 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
        if (D_09AAD6E8_download_task->y + 0x14 > 0xEC) {
            D_09AAD6E0_download_task->scrollY += D_09AAD6E8_download_task->y - 0xD8;
            D_09AAD6E8_download_task->y -= (s16)(D_09AAD6E8_download_task->y - 0xD8);
        } else if (D_09AAD6E8_download_task->y - 0xA < D_09AAD6E0_download_task->top) {
            D_09AAD6E0_download_task->scrollY = (*e)->y - 10.0f;
            D_09AAD6E8_download_task->y = D_09AAD6E0_download_task->top + 0x14;
        }
        if (D_09AAD6E8_download_task->y > 0xEC) {
            D_09AAD6E8_download_task->y = 0xEC;
            D_09AAD6E0_download_task->scrollY += 10.0f + ((*e)->y - (f32)(D_09AAD6E0_download_task->scrollY + 0xEC));
        }
    } else if (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
        if (D_09AAD6E8_download_task->y + 0x28 > 0x110) {
            D_09AAD6E0_download_task->scrollY += D_09AAD6E8_download_task->y - 0xE8;
            D_09AAD6E8_download_task->y -= (s16)(D_09AAD6E8_download_task->y - 0xE8);
        } else if (D_09AAD6E8_download_task->y - 0xA < D_09AAD6E0_download_task->top) {
            D_09AAD6E0_download_task->scrollY = (*e)->y - 10.0f;
            D_09AAD6E8_download_task->y = D_09AAD6E0_download_task->top + 0x14;
        }
        if (D_09AAD6E8_download_task->y > 0x110) {
            D_09AAD6E8_download_task->y = 0x110;
            D_09AAD6E0_download_task->scrollY += 10.0f + ((*e)->y - (f32)(D_09AAD6E0_download_task->scrollY + 0x110));
        }
    } else {
        if (D_09AAD6E8_download_task->y > 0x110) {
            D_09AAD6E8_download_task->y = 0x110;
            D_09AAD6E0_download_task->scrollY += 10.0f + ((*e)->y - (f32)(D_09AAD6E0_download_task->scrollY + 0x110));
        }
    }
    if (D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top) {
        D_09AAD6E8_download_task->y = D_09AAD6E0_download_task->top + 0xA;
        D_09AAD6E0_download_task->scrollY -= 10.0f + ((f32)D_09AAD6E0_download_task->scrollY - (*e)->y);
        if ((*e)->y - (f32)D_09AAD6E0_download_task->scrollY < (f32)D_09AAD6E0_download_task->top) {
            D_09AAD6E0_download_task->scrollY -= (f32)D_09AAD6E0_download_task->top - ((*e)->y - (f32)D_09AAD6E0_download_task->scrollY);
        }
    }
    D_09AAD6E8_download_task->x = 10.0f + ((*e)->x - (f32)D_09AAD6E0_download_task->scrollX);
    if (D_09AAD6E8_download_task->x > 0x1D0) {
        D_09AAD6E8_download_task->x = 0x1D0;
        D_09AAD6E0_download_task->scrollX += 10.0f + ((*e)->x - (f32)(D_09AAD6E0_download_task->scrollX + 0x1D0));
        if ((*e)->w > 20.0f) {
            d = (*e)->x + (*e)->w - (f32)(D_09AAD6E0_download_task->scrollX + 0x1D0);
            z = 0.0f;
            if (d != z) {
                D_09AAD6E8_download_task->x -= d;
                D_09AAD6E0_download_task->scrollX += (*e)->x + (*e)->w - (f32)(D_09AAD6E0_download_task->scrollX + 0x1D0);
            }
        }
    }
    if (D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->left) {
        D_09AAD6E8_download_task->x = D_09AAD6E0_download_task->left + 0xA;
        D_09AAD6E0_download_task->scrollX -= 10.0f + ((f32)D_09AAD6E0_download_task->scrollX - (*e)->x);
        if ((*e)->x - (f32)D_09AAD6E0_download_task->scrollX < (f32)D_09AAD6E0_download_task->left) {
            D_09AAD6E0_download_task->scrollX -= (f32)D_09AAD6E0_download_task->left - ((*e)->x - (f32)D_09AAD6E0_download_task->scrollX);
        }
    }
    if ((*e)->y <= 10.0f) {
        D_09AAD6E8_download_task->y = 0xB;
    }
    D_09AAD6E0_download_task->unk734 = i;
    return 1;
}

s32 func_09A71A70_download_task(void) {
    if (D_09AAD6E8_download_task->cursor == 1) {
        D_09AAD6E8_download_task->cursor = 2;
        func_09A97748_download_task(6, 0);
        return 1;
    }
    return 0;
}

void func_09A71AB8_download_task(void) {
    func_09A78968_download_task(2);
    switch (func_09A78C30_download_task()) {
    case 1:
        func_09A786F8_download_task();
        func_09A97748_download_task(0x24, 0);
        D_09AAD6E0_download_task->unk3A = 0x1E;
        break;
    case 2:
        func_09A78910_download_task(0);
        break;
    }
}

void func_09A71B30_download_task(void) {
}

void func_09A71B38_download_task(void) {
    if (D_09AAD6E0_download_task->unk85B == 2) {
        D_09AAD6E0_download_task->unk740 = 0xB;
    } else {
        D_09AAD6E0_download_task->unk740 = 5;
    }
    if (D_09AAD6E0_download_task->unk3A > 0) {
        D_09AAD6E0_download_task->unk3A--;
        return;
    }
    if (D_09AAD6E0_download_task->unk85A > 0 && D_09AAD6E0_download_task->unk85B == 0) {
        D_09AAD6E0_download_task->unk85C = 1;
    }
    if (D_09B895C4_download_task & 0x4000) {
        func_09A97748_download_task(4, 0);
        D_09AAD6E0_download_task->unk85A = 1;
        func_09A786F8_download_task();
    }
}

void func_09A71BE8_download_task(void) {
}

void func_09A71BF0_download_task(void) {
    func_09A78968_download_task(2);
    switch (func_09A78C30_download_task()) {
    case 1:
        if (D_09AAD6E0_download_task->unk8871 == 0) {
            func_09A787B8_download_task(D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk8878]->name + func_0880EDF8(D_09A9DC40_download_task));
        } else {
            func_09A787B8_download_task(D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk8878]->name + func_0880EDF8(D_09A9DC50_download_task));
        }
        func_09A785A8_download_task();
        D_09AAD6E0_download_task->unk740 = 8;
        D_09AAD6E8_download_task->step = 0xB;
        break;
    case 2:
        func_09A6B320_download_task();
        func_09A78910_download_task(0);
        break;
    }
}

/* Reads the names of the six slots, then picks the next menu from the first
 * free slot and the slot that already holds the name D_09AAD720. */
void func_09A71D08_download_task(void) {
    Query q;
    s32 i;
    char *a;
    s8 n2;
    char *b;
    s8 n1;

    memset(&D_09AAD728_download_task, 0, 0x180);
    a = (char *)&D_09AAD728_download_task;
    i = 0;
    b = a;
    do {
        q.index = i;
        func_09A97748_download_task(0x12, &q);
        if (*q.first != 0) {
            func_0880ED70(a, q.first);
        }
        if (*q.second != 0) {
            func_0880ED70(b + 0x9C, q.second);
        }
        i++;
        a += 0x1A;
        b += 0x26;
    } while (i < 6);
    D_09AAD720_download_task = func_09A6B3B8_download_task();
    n1 = 0;
    {
        char *p = (char *)&D_09AAD728_download_task;
        char *r;
        s32 j;

        j = 0;
        r = p;

        do {
            if (*p == 0 || r[0x9C] == 0) {
                n1 = j + 1;
                break;
            }
            j++;
            p += 0x1A;
            r += 0x26;
        } while (j < 6);
    }
    {
        char *c = (char *)&D_09AAD728_download_task;
        char *d;
        s32 k;

        n2 = 0;
        k = 0;
        d = c;
        do {
            if (func_0880BFF0(D_09AAD720_download_task, c, func_0880EDF8(D_09AAD720_download_task)) == 0 && d[0x9C] != 0) {
                n2 = k + 1;
                break;
            }
            k++;
            c += 0x1A;
            d += 0x26;
        } while (k < 6);
    }
    if (D_09AAD718_download_task != 0 && n1 == 1) {
        D_09AAD6E8_download_task->step = 15;
        D_09AAD6E0_download_task->unk740 = 12;
        D_09AAD6E8_download_task->cursor = 2;
        D_09AAD6E0_download_task->unk897D = 1;
    } else if (n2 > 0) {
        D_09AAD6E8_download_task->step = 16;
        D_09AAD6E0_download_task->unk740 = 13;
        D_09AAD6E8_download_task->cursor = 2;
        D_09AAD6E0_download_task->unk897D = n2;
    } else if (n1 == 0) {
        D_09AAD6E8_download_task->step = 18;
        D_09AAD6E0_download_task->unk740 = 15;
        D_09AAD6E8_download_task->cursor = 1;
        D_09AAD6E8_download_task->unk29 = 1;
    } else {
        D_09AAD6E8_download_task->step = 17;
        D_09AAD6E0_download_task->unk740 = 14;
        D_09AAD6E8_download_task->cursor = 2;
        D_09AAD6E0_download_task->unk897D = n1;
    }
}

void func_09A71FC0_download_task(void) {
    if ((D_09B895C4_download_task & 0x4000) != 0) {
        if (D_09AAD6E0_download_task->unk740 == 9) {
            func_09A97748_download_task(5, 0);
            func_09A6B320_download_task();
            D_09AAD6E0_download_task->step = 5;
        } else {
            func_09A97748_download_task(4, 0);
            if (D_09AAD6E0_download_task->unk8871 == 0) {
                D_09AAD6E8_download_task->step = 20;
            } else {
                D_09AAD6E8_download_task->step = 37;
            }
            D_09AAD6E0_download_task->unk740 = 17;
            D_09AAD6E8_download_task->cursor = 0;
            D_09AAD6E0_download_task->unk8868 = 0;
            return;
        }
        func_09A78910_download_task(1);
    }
}

void func_09A720A8_download_task(void) {
    if ((D_09B895C4_download_task & 0x2000) != 0) {
        if (D_09AAD6E0_download_task->mode != 10) {
            func_09A97748_download_task(5, 0);
            D_09AAD6E0_download_task->unk740 = 10;
            D_09AAD6E8_download_task->step = 13;
            D_09AAD6E0_download_task->unk887A = 90;
            D_09AAD6E0_download_task->mode = 10;
            func_09A6B320_download_task();
            D_09AAD6E0_download_task->step = 5;
        }
    }
}

void func_09A72150_download_task(void) {
    if ((D_09B895C4_download_task & 0x4000) != 0) {
        D_09AAD6E0_download_task->step = 5;
        func_09A78910_download_task(1);
    }
}

void func_09A72190_download_task(void) {
    D_09AAD6E0_download_task->unk887A -= 1;
    if (D_09AAD6E0_download_task->unk887A <= 0) {
        func_09A78910_download_task(3);
    }
}

void func_09A721F0_download_task(void) {
}

void func_09A721F8_download_task(void) {
    if (func_09A78D58_download_task() == 0) {
        func_09A78968_download_task(2);
        switch (func_09A78C30_download_task()) {
        case 1:
            memcpy(D_09AAD6E0_download_task->unk887C, func_09A6B3B8_download_task(), 0x101);
            D_09AAD6E8_download_task->step = 21;
            D_09AAD6E0_download_task->unk740 = 18;
            D_09AAD6E0_download_task->unk8868 = 0;
            break;
        case 2:
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
            break;
        }
    }
}

void func_09A722C0_download_task(void) {
    if (func_09A78D58_download_task() == 0) {
        func_09A721F8_download_task();
    }
}

void func_09A722F0_download_task(void) {
    func_09A721F8_download_task();
}

void func_09A722F8_download_task(void) {
    if (func_09A78D58_download_task() == 0) {
        s32 i;
        char *a = (char *)&D_09AAD728_download_task;
        char *b;
        u16 f;

        i = 0;
        b = a;
        do {
            if (*a == 0 || b[0x9C] == 0) {
                break;
            }
            i++;
            a += 0x1A;
            b += 0x26;
        } while (i < 6);
        func_09A78AB8_download_task();
        f = D_09B895C4_download_task;
        if ((f & 0x4000) != 0) {
            s32 v = D_09AAD6E8_download_task->cursor;

            if (v > 0 && v < 7) {
                func_09A97748_download_task(4, 0);
                D_09AAD6E0_download_task->unk897D = D_09AAD6E8_download_task->cursor;
                D_09AAD6E8_download_task->step = 19;
                D_09AAD6E0_download_task->unk740 = 16;
                D_09AAD6E8_download_task->unk28 = 2;
            } else {
                func_09A97748_download_task(5, 0);
            }
        } else if ((f & 0x2000) != 0) {
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
        }
    }
}

void func_09A72420_download_task(void) {
    if (func_09A78D58_download_task() == 0) {
        func_09A78968_download_task(2);
        switch (func_09A78C30_download_task()) {
        case 1:
            memcpy(D_09AAD6E0_download_task->unk887C, func_09A6B3B8_download_task(), 0x101);
            D_09AAD6E8_download_task->step = 21;
            D_09AAD6E0_download_task->unk740 = 18;
            D_09AAD6E0_download_task->unk8868 = 0;
            break;
        case 2:
            func_09A97748_download_task(5, 0);
            D_09AAD6E8_download_task->step = 18;
            D_09AAD6E0_download_task->unk740 = 15;
            D_09AAD6E8_download_task->cursor = D_09AAD6E0_download_task->unk897D;
            D_09AAD6E0_download_task->unk897D = 0;
            break;
        }
    }
}

/* First request of a "DOWNLOAD:" link: service 9, its result (0xD), then 0xE.
 * -0x64 and -0x6E wait for the end after an error or a cancel. */
void func_09A72530_download_task(void) {
    switch (D_09AAD6E0_download_task->unk8868) {
    case 0:
        func_09A97748_download_task(9, 0);
        D_09AAD6E0_download_task->unk8868++;
        break;
    case 1: {
        Stat st;

        func_09A97748_download_task(0xD, &st);
        if (st.state == 0) {
            if (st.result == 0) {
                func_09A97748_download_task(0xE, &D_09AAD6F8_download_task);
                if (D_09AAD6F8_download_task != 0) {
                    D_09AAD718_download_task = 0;
                    func_09A71D08_download_task();
                    func_09A97748_download_task(4, 0);
                } else {
                    func_09A97748_download_task(0x10, 0);
                    D_09AAD6E0_download_task->unk8868 = -0x64;
                }
            } else if (st.result == 2) {
                D_09AAD6E0_download_task->unk8868 = 0;
            } else {
                D_09AAD6F8_download_task = 1;
                if (st.result == 0x80110307) {
                    D_09AAD718_download_task = 1;
                    func_09A71D08_download_task();
                    func_09A97748_download_task(4, 0);
                } else {
                    if (st.result == 0x80110306 || st.result == 0x80110309) {
                        D_09AAD6F8_download_task = 0;
                    }
                    D_09AAD6E0_download_task->unk8868 = -0x64;
                    func_09A97748_download_task(0xF, &st);
                }
            }
        }
        break;
    }
    case -0x64: {
        Stat st;

        func_09A97748_download_task(0x11, &st);
        if (st.state == 0) {
            if (D_09AAD6F8_download_task != 0) {
                func_09A6B320_download_task();
                func_09A78910_download_task(0);
            } else {
                D_09AAD6E8_download_task->step = 0x18;
                D_09AAD6E0_download_task->unk740 = 0x15;
                D_09AAD6E8_download_task->unk28 = 2;
            }
        }
        break;
    }
    case -0x6E: {
        Stat st;

        func_09A97748_download_task(0xD, &st);
        if (st.state == 0) {
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
        }
        break;
    }
    }
}

/* Second request: slot unk897D and its name (service 0xA or 0xB). */
void func_09A72770_download_task(void) {
    switch (D_09AAD6E0_download_task->unk8868) {
    case 0: {
        Req req;

        req.unk0 = D_09AAD6E0_download_task->unk897D - 1;
        req.unk4 = (s32)D_09AAD6E0_download_task->unk886C;
        req.name = D_09AAD720_download_task;
        if (D_09AAD718_download_task != 0) {
            func_09A97748_download_task(0xB, &req);
        } else {
            func_09A97748_download_task(0xA, &req);
        }
        D_09AAD6E0_download_task->unk8868++;
        break;
    }
    case 1: {
        Stat st;

        func_09A97748_download_task(0xD, &st);
        if (st.state == 0) {
            if (st.result == 0) {
                D_09AAD6E8_download_task->step = 0x16;
                D_09AAD6E0_download_task->unk740 = 0x13;
                func_09A97748_download_task(0x23, 0);
            } else if (st.result == 2) {
                func_09A97748_download_task(0x2E, 0);
            } else {
                if (st.result == 0x80110383) {
                    D_09AAD700_download_task = 1;
                } else {
                    D_09AAD700_download_task = 0;
                }
                D_09AAD6E0_download_task->unk8868 = -0x64;
                func_09A97748_download_task(0xF, &st);
            }
        }
        break;
    }
    case -0x64: {
        Stat st;

        func_09A97748_download_task(0x11, &st);
        if (st.state == 0) {
            if (D_09AAD700_download_task == 0) {
                func_09A6B320_download_task();
                func_09A78910_download_task(0);
            } else {
                D_09AAD6E8_download_task->step = 0x17;
                D_09AAD6E0_download_task->unk740 = 0x14;
                D_09AAD6E8_download_task->unk28 = 2;
            }
        }
        break;
    }
    case -0x6E: {
        Stat st;

        func_09A97748_download_task(0xD, &st);
        if (st.state == 0) {
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
        }
        break;
    }
    }
}

void func_09A72998_download_task(void) {
    if (D_09B895C4_download_task & 0x4000) {
        func_0880ED70(D_09AAD728_download_task.a[D_09AAD6E0_download_task->unk897D - 1], D_09AAD720_download_task);
        func_09A6B320_download_task();
        func_09A78910_download_task(1);
    }
}

void func_09A72A18_download_task(void) {
    func_09A78968_download_task(2);
    switch (func_09A78C30_download_task()) {
    case 1:
        D_09AAD6E8_download_task->step = 0x15;
        D_09AAD6E0_download_task->unk8868 = -0x6E;
        func_09A97748_download_task(0xC, 0);
        break;
    case 2:
        func_09A6B320_download_task();
        func_09A78910_download_task(0);
        break;
    }
}

void func_09A72AA8_download_task(void) {
    func_09A72A18_download_task();
}

void func_09A72AB0_download_task(void) {
}

void func_09A72AB8_download_task(void) {
    func_09A78968_download_task(2);
    switch (func_09A78C30_download_task()) {
    case 1:
        D_09AAD6E0_download_task->step = 0x15;
        D_09AAD6E0_download_task->unk740 = 0x18;
        D_09AAD6E8_download_task->step = 0x1C;
        break;
    case 2:
        func_09A78910_download_task(0);
        break;
    }
}

void func_09A72B38_download_task(void) {
    if (D_09B895C4_download_task & 0x4000) {
        D_09AAD6E0_download_task->step = 5;
        func_09A78910_download_task(1);
        func_09A96410_download_task();
    }
}

void func_09A72B80_download_task(void) {
}

void func_09A72B88_download_task(void) {
    func_09A72150_download_task();
}

void func_09A72B90_download_task(void) {
}

void func_09A72B98_download_task(void) {
    func_09A78968_download_task(2);
    switch (func_09A78C30_download_task()) {
    case 1:
        func_09A78910_download_task(0);
        func_09A787B8_download_task(D_09A9DC60_download_task);
        func_09A785E8_download_task();
        break;
    case 2:
        func_09A78910_download_task(0);
        break;
    }
}

void func_09A72C10_download_task(void) {
}

void func_09A72C18_download_task(void) {
}

void func_09A72C20_download_task(void) {
}

void func_09A72C28_download_task(void) {
}

void func_09A72C30_download_task(void) {
    if (D_09B895C4_download_task & 0x4000) {
        func_09A6B320_download_task();
        func_09A78910_download_task(1);
    }
}

/* First request of a "BDOWNLOAD:" link, as func_09A72530. */
void func_09A72C68_download_task(void) {
    switch (D_09AAD6E0_download_task->unk8868) {
    case 0:
        func_09A97748_download_task(9, 0);
        D_09AAD6E0_download_task->unk8868++;
        break;
    case 1: {
        Stat st;

        func_09A97748_download_task(0xD, &st);
        if (st.state == 0) {
            if (st.result == 0) {
                func_09A97748_download_task(0xE, &D_09AAD708_download_task);
                if (D_09AAD708_download_task != 0) {
                    D_09AAD718_download_task = 0;
                    D_09AAD6E8_download_task->step = 0x26;
                    D_09AAD6E0_download_task->unk740 = 0xE;
                    D_09AAD6E8_download_task->cursor = 2;
                    func_09A97748_download_task(4, 0);
                    func_09A97748_download_task(0x21, &D_09AAD6E0_download_task->unk8874);
                } else {
                    func_09A97748_download_task(0x10, 0);
                    D_09AAD6E0_download_task->unk8868 = -0x64;
                }
            } else if (st.result == 2) {
                D_09AAD6E0_download_task->unk8868 = 0;
            } else {
                D_09AAD708_download_task = 1;
                if (st.result == 0x80110307) {
                    D_09AAD718_download_task = 1;
                    D_09AAD6E8_download_task->step = 0x26;
                    D_09AAD6E0_download_task->unk740 = 0xC;
                    D_09AAD6E8_download_task->cursor = 2;
                    func_09A97748_download_task(4, 0);
                } else {
                    if (st.result == 0x80110306 || st.result == 0x80110309) {
                        D_09AAD708_download_task = 0;
                    }
                    D_09AAD6E0_download_task->unk8868 = -0x64;
                    func_09A97748_download_task(0xF, &st);
                }
            }
        }
        break;
    }
    case -0x64: {
        Stat st;

        func_09A97748_download_task(0x11, &st);
        if (st.state == 0) {
            if (D_09AAD708_download_task != 0) {
                func_09A6B320_download_task();
                func_09A78910_download_task(0);
            } else {
                D_09AAD6E8_download_task->step = 0x18;
                D_09AAD6E0_download_task->unk740 = 0x15;
                D_09AAD6E8_download_task->unk28 = 2;
            }
        }
        break;
    }
    case -0x6E: {
        Stat st;

        func_09A97748_download_task(0xD, &st);
        if (st.state == 0) {
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
        }
        break;
    }
    }
}

void func_09A72F18_download_task(void) {
    if (func_09A78D58_download_task() == 0) {
        func_09A78968_download_task(2);
        switch (func_09A78C30_download_task()) {
        case 1:
            D_09AAD6E8_download_task->step = 0x27;
            D_09AAD6E0_download_task->unk740 = 0x12;
            D_09AAD6E0_download_task->unk8868 = 0;
            break;
        case 2:
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
            break;
        }
    }
}

/* Second request of a "BDOWNLOAD:" link, as func_09A72770. */
void func_09A72FB8_download_task(void) {
    Stat a;
    Stat b;
    Stat c;
    s32 *arg;

    switch (D_09AAD6E0_download_task->unk8868) {
    case 0:
        arg = D_09AAD6E0_download_task->unk886C;
        if (D_09AAD718_download_task != 0) {
            func_09A97748_download_task(0x20, arg);
        } else {
            func_09A97748_download_task(0x1F, arg);
        }
        D_09AAD6E0_download_task->unk8868++;
        break;
    case 1:
        func_09A97748_download_task(0xD, &a);
        if (a.state == 0) {
            if (a.result == 0) {
                D_09AAD6E8_download_task->step = 0x28;
                D_09AAD6E0_download_task->unk740 = 0x13;
                D_09AAD6E0_download_task->unk8874 |= *D_09AAD6E0_download_task->unk886C;
                func_09A97748_download_task(0x23, 0);
            } else if (a.result == 2) {
                func_09A97748_download_task(0x2E, 0);
            } else {
                if (a.result == 0x80110383) {
                    D_09AAD710_download_task = 1;
                } else {
                    D_09AAD710_download_task = 0;
                }
                D_09AAD6E0_download_task->unk8868 = -0x64;
                func_09A97748_download_task(0xF, &a);
            }
        }
        break;
    case -0x64:
        func_09A97748_download_task(0x11, &b);
        if (b.state == 0) {
            if (D_09AAD710_download_task == 0) {
                func_09A6B320_download_task();
                func_09A78910_download_task(0);
            } else {
                D_09AAD6E8_download_task->step = 0x17;
                D_09AAD6E0_download_task->unk740 = 0x14;
                D_09AAD6E8_download_task->unk28 = 2;
            }
        }
        break;
    case -0x6E:
        func_09A97748_download_task(0xD, &c);
        if (c.state == 0) {
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
        }
        break;
    }
}

void func_09A731F0_download_task(void) {
    if (D_09B895C4_download_task & 0x4000) {
        func_09A6B320_download_task();
        func_09A78910_download_task(1);
    }
}

/* Key repeat: 1 when a or b is pressed, after 15 frames, then every `period`
 * frames. */
static s8 func_09A73228_download_task(s32 a, s32 b, s32 period) {
    if ((D_09B895C4_download_task & a) || (D_09B895C4_download_task & b)) {
        D_09AAD6E8_download_task->unk10 = 0;
        return 1;
    }
    if (++D_09AAD6E8_download_task->unk10 < 15) {
        return 0;
    }
    if (D_09AAD6E8_download_task->unk10 == 15) {
        return 1;
    }
    return (D_09AAD6E8_download_task->unk10 - 15) % period == 0;
}

/* Returns r if element i is in the view, 0 if not. */
s32 func_09A732B8_download_task(u16 i, s32 r) {
    f32 d;

    D_09AAD6E0_download_task->unk742 = 1;
    if (!(D_09AAD6E0_download_task->flags & 1)) {
        d = D_09AAD8A8_download_task[i]->y - (f32)D_09AAD6E0_download_task->scrollY;
        if (d < 20.0f || d > 252.0f) {
            return 0;
        }
        d = D_09AAD8A8_download_task[i]->x - (f32)D_09AAD6E0_download_task->scrollX;
        if (d < 1.0f || d > 460.0f) {
            return 0;
        }
    }
    return r;
}

/* Moves the cursor to element i if its type can be selected. */
s32 func_09A73398_download_task(u16 i, s32 r) {
    switch (D_09AAD8A8_download_task[i]->type) {
    case 0xD:
        switch (D_09AAD8A8_download_task[i]->used) {
        case 3:
        case 5:
            if (func_09A732B8_download_task(i, r)) {
                func_09A97748_download_task(6, 0);
            }
            if (func_09A71320_download_task(i, r)) {
                return 1;
            }
            break;
        }
        return 0;
    case 0x11:
    case 0x12:
        if (D_09AAD8A8_download_task[i]->name[0] != 0) {
            if (func_09A732B8_download_task(i, r)) {
                func_09A97748_download_task(6, 0);
            }
            if (func_09A71320_download_task(i, r)) {
                return 1;
            }
        }
        return 0;
    case 8:
        if (D_09AAD8A8_download_task[i]->used != 0xB) {
            return 0;
        }
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xB:
    case 0xC:
        if (func_09A732B8_download_task(i, r)) {
            func_09A97748_download_task(6, 0);
        }
        if (func_09A71320_download_task(i, r)) {
            return 1;
        }
        return 0;
    case 2:
        if (D_09AAD8A4_download_task[i] != 0 && D_09AAD8A4_download_task[i]->used != 0 && func_0880ED04(D_09AAD8A4_download_task[i]->name, D_09AAD8A8_download_task[i]->name) == 0) {
            return 0;
        }
        if (func_09A732B8_download_task(i, r)) {
            func_09A97748_download_task(6, 0);
        }
        if (func_09A71320_download_task(i, r)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

/* Restores the element and the scroll position from a ten-byte record. */
void func_09A735F0_download_task(void) {
    char *p;
    u16 i;
    u16 v;
    s32 max;

    p = func_09A668B8_download_task();
    i = ((p[0] << 8) & 0xFF00) + (u8)p[1];
    if (i > 0 && D_09AAD8A8_download_task[i] != 0) {
        D_09AAD6E0_download_task->unk734 = i;
        v = ((p[2] << 24) & 0xFF000000) + ((p[3] << 16) & 0xFF0000) + ((p[4] << 8) & 0xFF00) + (u8)p[5];
        max = D_09AAD6E0_download_task->pageW - D_09AAD6E0_download_task->viewW;
        if (v <= max) {
            D_09AAD6E0_download_task->scrollX = v;
        } else {
            D_09AAD6E0_download_task->scrollX = max;
        }
        v = ((p[6] << 24) & 0xFF000000) + ((p[7] << 16) & 0xFF0000) + ((p[8] << 8) & 0xFF00) + (u8)p[9];
        max = D_09AAD6E0_download_task->pageH - D_09AAD6E0_download_task->viewH;
        if (v <= max) {
            D_09AAD6E0_download_task->scrollY = v;
        } else {
            D_09AAD6E0_download_task->scrollY = max;
        }
        func_09A71320_download_task(D_09AAD6E0_download_task->unk734, 1);
    }
}

/* Saves the element and the scroll position, the reverse of func_09A735F0. */
void func_09A73730_download_task(void) {
    char *p;

    if (D_09AAD6E0_download_task->unk734 > 0) {
        p = func_09A668B8_download_task();
        p[0] = D_09AAD6E0_download_task->unk734 >> 8;
        p[1] = D_09AAD6E0_download_task->unk734;
        p[2] = D_09AAD6E0_download_task->scrollX >> 24;
        p[3] = D_09AAD6E0_download_task->scrollX >> 16;
        p[4] = D_09AAD6E0_download_task->scrollX >> 8;
        p[5] = D_09AAD6E0_download_task->scrollX;
        p[6] = D_09AAD6E0_download_task->scrollY >> 24;
        p[7] = D_09AAD6E0_download_task->scrollY >> 16;
        p[8] = D_09AAD6E0_download_task->scrollY >> 8;
        p[9] = D_09AAD6E0_download_task->scrollY;
    }
}

/* Size of the view, from the margins and the scroll bars shown. */
void func_09A73820_download_task(void) {
    if (((D_09AAD6E0_download_task->flags & 4) >> 2) && ((D_09AAD6E0_download_task->flags & 2) >> 1)) {
        D_09AAD6E0_download_task->viewW = 0x1D0 - (D_09AAD6E0_download_task->right + D_09AAD6E0_download_task->left);
        D_09AAD6E0_download_task->viewH = 0xEC - (D_09AAD6E0_download_task->top + D_09AAD6E0_download_task->bottom);
    } else if (!((D_09AAD6E0_download_task->flags & 4) >> 2) && ((D_09AAD6E0_download_task->flags & 2) >> 1)) {
        D_09AAD6E0_download_task->viewW = 0x1D0 - (D_09AAD6E0_download_task->right + D_09AAD6E0_download_task->left);
        D_09AAD6E0_download_task->viewH = 0x100 - (D_09AAD6E0_download_task->top + D_09AAD6E0_download_task->bottom);
    } else if (((D_09AAD6E0_download_task->flags & 4) >> 2) && !((D_09AAD6E0_download_task->flags & 2) >> 1)) {
        D_09AAD6E0_download_task->viewW = 0x1E0 - (D_09AAD6E0_download_task->right + D_09AAD6E0_download_task->left);
        D_09AAD6E0_download_task->viewH = 0xEC - (D_09AAD6E0_download_task->top + D_09AAD6E0_download_task->bottom);
    } else {
        D_09AAD6E0_download_task->viewW = 0x1E0 - (D_09AAD6E0_download_task->right + D_09AAD6E0_download_task->left);
        D_09AAD6E0_download_task->viewH = 0x110 - (D_09AAD6E0_download_task->top + D_09AAD6E0_download_task->bottom);
    }
}

/* Closes the open list. */
void func_09A73988_download_task(void) {
    D_09AAD6E8_download_task->y = 10.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY);
    D_09AAD6E8_download_task->count = 0;
    D_09AAD6E8_download_task->unk24 = 0;
    func_09A97748_download_task(5, 0);
}

/* One entry down in the open list. */
void func_09A73A00_download_task(void) {
    D_09AAD6E8_download_task->x = 10.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->x - (f32)D_09AAD6E0_download_task->scrollX);
    if (D_09AAD6E8_download_task->up != 0) {
        if ((f32)D_09AAD6E8_download_task->y <= D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY - 18.0f) {
            D_09AAD6E8_download_task->y += 18;
        } else if (D_09AAD6E8_download_task->count > 5 && D_09AAD6E8_download_task->top <= D_09AAD6E8_download_task->count - 5) {
            D_09AAD6E8_download_task->top++;
        } else {
            return;
        }
    } else if (D_09AAD6E8_download_task->count < 6) {
        if ((f32)D_09AAD6E8_download_task->y < 20.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY) + (f32)((D_09AAD6E8_download_task->count - 1) * 18)) {
            D_09AAD6E8_download_task->y += 18;
        } else {
            return;
        }
    } else if ((f32)D_09AAD6E8_download_task->y < 72.0f + (20.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY))) {
        D_09AAD6E8_download_task->y += 18;
    } else if (D_09AAD6E8_download_task->top <= D_09AAD6E8_download_task->count - 5) {
        D_09AAD6E8_download_task->top++;
    } else {
        return;
    }
    func_09A97748_download_task(6, 0);
}

/* One entry up in the open list. */
void func_09A73C28_download_task(void) {
    D_09AAD6E8_download_task->x = 10.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->x - (f32)D_09AAD6E0_download_task->scrollX);
    if (D_09AAD6E8_download_task->up != 0) {
        if (D_09AAD6E8_download_task->count < 6) {
            if ((f32)D_09AAD6E8_download_task->y > D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY - (f32)((D_09AAD6E8_download_task->count - 1) * 18)) {
                D_09AAD6E8_download_task->y -= 18;
            } else {
                return;
            }
        } else if ((f32)D_09AAD6E8_download_task->y > D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY - 72.0f) {
            D_09AAD6E8_download_task->y -= 18;
        } else if (D_09AAD6E8_download_task->top != 1) {
            D_09AAD6E8_download_task->top--;
        } else {
            return;
        }
    } else if ((f32)D_09AAD6E8_download_task->y >= 18.0f + (20.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY))) {
        D_09AAD6E8_download_task->y -= 18;
    } else if (D_09AAD6E8_download_task->top != 1) {
        D_09AAD6E8_download_task->top--;
    } else {
        return;
    }
    func_09A97748_download_task(6, 0);
}

#pragma optimize_for_size off

/* Finds the nearest element in the direction held and moves the cursor to it. */
s32 func_09A73E30_download_task(void) {
    f32 cx;
    f32 cy;
    f32 x;
    f32 y;
    f32 bestX;
    f32 bestY;
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 d;
    u16 best;
    u16 i;
    s32 free;
    u16 j;
    Element *e;
    s32 old;
    s32 cur;

    e = D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk734];
    bestX = 9999.0f;
    best = 0;
    bestY = 9999.0f;
    if (e == 0) {
        return 0;
    }
    left = e->x;
    top = e->y;
    right = left + e->w;
    bottom = top + e->h;
    free = 1;
    if (D_09AAD6E0_download_task->unk734 == 0) {
        for (best = D_09AAD6E0_download_task->unk734 + 1; best < 0x2F7; best++) {
            if (D_09AAD8A8_download_task[best] == 0 || D_09AAD8A8_download_task[best]->used == 0) {
                return 0;
            }
            if (func_09A73398_download_task(best, 1)) {
                return 1;
            }
        }
        return 0;
    }
    cx = left + D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk734]->w / 2.0f;
    cy = top + D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk734]->h / 2.0f;
    if (D_09AAD6E0_download_task->flags & 1) {
        for (j = 0; j < 0x2F7; j++) {
            if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->used == 0) {
                break;
            }
            d = D_09AAD8A8_download_task[j]->x - (f32)D_09AAD6E0_download_task->scrollX;
            if ((f32)D_09AAD6E8_download_task->x < d || (f32)D_09AAD6E8_download_task->x > d + D_09AAD8A8_download_task[j]->w) {
                continue;
            }
            d = D_09AAD8A8_download_task[j]->y - (f32)D_09AAD6E0_download_task->scrollY;
            if ((f32)D_09AAD6E8_download_task->y <= d || (f32)D_09AAD6E8_download_task->y >= d + D_09AAD8A8_download_task[j]->h) {
                continue;
            }
            switch (D_09AAD8A8_download_task[j]->type) {
            default:
            blocked:
                free = 1;
                break;
            case 0xD:
                if ((u8)(s32)D_09AAD8A8_download_task[j]->used == 3 || (u8)(s32)D_09AAD8A8_download_task[j]->used == 5) {
                    free = 0;
                    break;
                }
                goto blocked;
                break;
            case 0x11:
            case 0x12:
                if (D_09AAD8A8_download_task[j]->name[0] != 0) {
                    free = 0;
                    break;
                }
                goto blocked;
                break;
            case 8:
                if ((u8)(s32)D_09AAD8A8_download_task[j]->used != 0xB) {
                    continue;
                }
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 0xB:
            case 0xC:
            case 2:
                free = 0;
                break;
            }
            break;
        }
        if (free) {
            left = (f32)D_09AAD6E0_download_task->scrollX + (f32)D_09AAD6E8_download_task->x;
            top = (f32)D_09AAD6E0_download_task->scrollY + (f32)D_09AAD6E8_download_task->y;
            right = 20.0f + left;
            bottom = 20.0f + top;
            cx = left;
            cy = top;
        }
    }
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
            break;
        }
        switch (D_09AAD8A8_download_task[i]->type) {
        case 0xD:
            switch ((u8)(s32)D_09AAD8A8_download_task[i]->used) {
            case 5:
            case 3:
                break;
            default:
                continue;
            }
            break;
        case 0x11:
        case 0x12:
            if (D_09AAD8A8_download_task[i]->name[0] == 0) {
                continue;
            }
            break;
        case 8:
            switch ((u8)(s32)D_09AAD8A8_download_task[i]->used) {
            case 0xB:
                break;
            default:
                continue;
            }
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 0xB:
        case 0xC:
            break;
        case 2:
            if ((D_09AAD8A8_download_task[i - 1] == 0 || D_09AAD8A8_download_task[i - 1]->used == 0) && func_0880ED04(D_09AAD8A8_download_task[i - 1]->name, D_09AAD8A8_download_task[i]->name) == 0) {
                continue;
            }
            break;
        default:
            continue;
        }
        x = D_09AAD8A8_download_task[i]->x + D_09AAD8A8_download_task[i]->w / 2.0f;
        y = D_09AAD8A8_download_task[i]->y + D_09AAD8A8_download_task[i]->h / 2.0f;
        if (D_09B895C0_download_task & 0x10) {
            if (y >= cy) {
                continue;
            }
        } else if (D_09B895C0_download_task & 0x40) {
            if (y <= cy) {
                continue;
            }
        } else if (D_09B895C0_download_task & 0x80) {
            if (x >= cx) {
                continue;
            }
        } else if (D_09B895C0_download_task & 0x20) {
            if (x <= cx) {
                continue;
            }
        }
        if (!((D_09AAD6E0_download_task->flags & 2) >> 1)) {
            d = D_09AAD8A8_download_task[i]->y - (f32)D_09AAD6E0_download_task->scrollY;
            if (d > 272.0f || d < 0.0f) {
                continue;
            }
        }
        if ((D_09B895C0_download_task & 0x10) || (D_09B895C0_download_task & 0x40)) {
            old = cx - bestX;
            cur = cx - x;
            if (func_08808AC0(cur) <= func_08808AC0(old)) {
                if (func_08808AC0(cur) == func_08808AC0(old)) {
                    if (func_08808AC0(cy - y) > func_08808AC0(cy - bestY)) {
                        continue;
                    }
                } else {
                    if (func_08808AC0(cy - y) > func_08808AC0(cy - bestY) && left < D_09AAD8A8_download_task[best]->x + D_09AAD8A8_download_task[best]->w && right > D_09AAD8A8_download_task[best]->x) {
                        continue;
                    }
                }
                bestX = x;
                bestY = y;
                best = i;
            } else {
                if (func_08808AC0(cy - y) < func_08808AC0(cy - bestY) && left < D_09AAD8A8_download_task[i]->x + D_09AAD8A8_download_task[i]->w && right > D_09AAD8A8_download_task[i]->x) {
                    bestX = x;
                    bestY = y;
                    best = i;
                }
            }
        } else {
            old = cy - bestY;
            cur = cy - y;
            if (func_08808AC0(cur) <= func_08808AC0(old)) {
                if (func_08808AC0(cur) == func_08808AC0(old)) {
                    if (func_08808AC0(cx - x) > func_08808AC0(cx - bestX)) {
                        continue;
                    }
                } else {
                    if (func_08808AC0(cx - x) > func_08808AC0(cx - bestX) && top < D_09AAD8A8_download_task[best]->y + D_09AAD8A8_download_task[best]->h && bottom > D_09AAD8A8_download_task[best]->y) {
                        continue;
                    }
                }
                bestX = x;
                bestY = y;
                best = i;
            } else {
                if (func_08808AC0(cx - x) < func_08808AC0(cx - bestX) && top < D_09AAD8A8_download_task[i]->y + D_09AAD8A8_download_task[i]->h && bottom > D_09AAD8A8_download_task[i]->y) {
                    bestX = x;
                    bestY = y;
                    best = i;
                }
            }
        }
    }
    if (best != 0) {
        D_09AAD6E0_download_task->unk742 = 1;
        func_09A97748_download_task(6, 0);
        func_09A71320_download_task(best, 1);
        return 1;
    }
    return 0;
}

#pragma optimize_for_size reset

s8 func_09A74760_download_task(void) {
    if (D_09AAD6E8_download_task->unk10 > 1000) {
        D_09AAD6E8_download_task->unk10 = 15;
    }
    if (++D_09AAD6E8_download_task->unk10 < 5) {
        return 0;
    }
    return 1;
}

#pragma optimize_for_size off

/* Keeps the cursor inside the open list and scrolls the list at its ends. */
s8 func_09A747B8_download_task(void) {
    f32 pos;
    f32 lim;
    s32 n;

    pos = D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->x - (f32) D_09AAD6E0_download_task->scrollX;
    if (D_09AAD6E8_download_task->x < 10.0f + pos) {
        D_09AAD6E8_download_task->x = 10.0f + pos;
    } else if (D_09AAD6E8_download_task->x > pos + D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->w - 10.0f) {
        D_09AAD6E8_download_task->x = pos + D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->w - 10.0f;
    }
    if (D_09AAD6E8_download_task->count > 5) {
        n = 5;
    } else {
        n = D_09AAD6E8_download_task->count;
    }
    if (D_09AAD6E8_download_task->up != 0) {
        pos = D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32) D_09AAD6E0_download_task->scrollY;
        lim = pos - (f32) (n * 18 - 9);
        if (D_09AAD6E8_download_task->y < lim) {
            D_09AAD6E8_download_task->y = lim;
            if (D_09AAD6E8_download_task->count > 5 && D_09AAD6E8_download_task->top > 1) {
                if (func_09A74760_download_task() == 0) {
                    return 0;
                }
                D_09AAD6E8_download_task->top--;
            }
        } else if (D_09AAD6E8_download_task->y > pos - 9.0f) {
            D_09AAD6E8_download_task->y = pos - 9.0f;
            if (D_09AAD6E8_download_task->count > 5 && D_09AAD6E8_download_task->top < D_09AAD6E8_download_task->count - 4) {
                if (func_09A74760_download_task() == 0) {
                    return 0;
                }
                D_09AAD6E8_download_task->top++;
            }
        }
    } else {
        pos = 20.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32) D_09AAD6E0_download_task->scrollY);
        lim = 9.0f + pos;
        if (D_09AAD6E8_download_task->y < lim) {
            D_09AAD6E8_download_task->y = lim;
            if (D_09AAD6E8_download_task->count > 5 && D_09AAD6E8_download_task->top > 1) {
                if (func_09A74760_download_task() == 0) {
                    return 0;
                }
                D_09AAD6E8_download_task->top--;
            }
        } else if (D_09AAD6E8_download_task->y > pos + (f32) (n * 18 - 9)) {
            D_09AAD6E8_download_task->y = pos + (f32) (n * 18 - 9);
            if (D_09AAD6E8_download_task->count > 5 && D_09AAD6E8_download_task->top < D_09AAD6E8_download_task->count - 4) {
                if (func_09A74760_download_task() == 0) {
                    return 0;
                }
                D_09AAD6E8_download_task->top++;
            }
        }
    }
    return 1;
}

/* Cursor movement: stick, then directions. */
void func_09A74B48_download_task(void) {
    s32 i;

    if (D_09AAD6E0_download_task->mode == 1 && ((D_09AAD6E0_download_task->flags & 0x200) >> 9) == 0) {
        return;
    }
    switch (D_09AAD6E0_download_task->unk642) {
    case 2:
    case 3:
    case 7:
    case 4:
        return;
    }
    if (((D_09AAD6E0_download_task->flags & 4) >> 2) != 0 || ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0 || (D_09AAD6E0_download_task->flags & 1) != 0) {
        if (D_09B895C8_download_task > 0) {
            D_09AAD6E8_download_task->x += (s16) (D_09B895CA_download_task / 32 * 2);
            D_09AAD6E8_download_task->y += (s16) (D_09B895CB_download_task / 32 * 2);
        }
    }
    if (D_09AAD6E8_download_task->count > 0) {
        if (func_09A747B8_download_task() == 0) {
            return;
        }
    }
    if ((D_09B895C4_download_task & 0x2000) && D_09AAD6E8_download_task->count > 0) {
        func_09A73988_download_task();
    } else if ((D_09B895C0_download_task & 0x20) || (D_09B895C0_download_task & 0x40)) {
        if (func_09A73228_download_task(0x20, 0x40, 5) == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->unk24 != 0 && D_09AAD6E8_download_task->count > 0) {
            func_09A73A00_download_task();
        } else if ((D_09AAD6E0_download_task->flags & 1) && ((D_09AAD6E0_download_task->flags & 0x20) >> 5) == 0) {
            if (D_09B895C0_download_task & 0x20) {
                return;
            }
            for (i = D_09AAD6E0_download_task->unk734 + 1; i < 0x2F7; i++) {
                if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
                    return;
                }
                if (func_09A73398_download_task(i, 1) != 0) {
                    return;
                }
            }
        } else {
            func_09A73E30_download_task();
        }
    } else if ((D_09B895C0_download_task & 0x80) || (D_09B895C0_download_task & 0x10)) {
        if (func_09A73228_download_task(0x80, 0x10, 5) == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->unk24 != 0 && D_09AAD6E8_download_task->count > 0) {
            func_09A73C28_download_task();
        } else if ((D_09AAD6E0_download_task->flags & 1) && ((D_09AAD6E0_download_task->flags & 0x20) >> 5) == 0) {
            if (D_09B895C0_download_task & 0x80) {
                return;
            }
            for (i = D_09AAD6E0_download_task->unk734 - 1; i > 0; i--) {
                if (D_09AAD8A8_download_task[i] == 0) {
                    return;
                }
                if (D_09AAD8A8_download_task[i]->used == 0 || func_09A73398_download_task(i, 1) != 0) {
                    return;
                }
            }
        } else {
            func_09A73E30_download_task();
        }
    } else {
        D_09AAD6E8_download_task->unk10 = 0;
    }
}

#pragma optimize_for_size reset

void func_09A74F20_download_task(void) {
    char *p;

    if (func_09A66660_download_task() == 0) {
        func_09A786B8_download_task();
        return;
    }
    p = func_09A66580_download_task();
    if (p == 0) {
        func_09A786B8_download_task();
    } else {
        func_09A787B8_download_task(p);
        func_09A78620_download_task();
    }
}

void func_09A74F88_download_task(void) {
    char *p;

    if (func_09A66770_download_task() == 0) {
        func_09A786B8_download_task();
        return;
    }
    p = func_09A66690_download_task();
    if (p == 0) {
        func_09A786B8_download_task();
    } else {
        func_09A787B8_download_task(p);
        func_09A78620_download_task();
    }
}

#pragma optimize_for_size off

void func_09A74FF0_download_task(void) {
    char *p;

    if (func_09A66858_download_task() == 0 || D_09AAD6E0_download_task->unk3A != 0) {
        return;
    }
    p = func_09A667B0_download_task();
    if (p == 0) {
        func_09A786B8_download_task();
    } else {
        D_09AAD6E0_download_task->unk73D = 0;
        D_09AAD6E8_download_task->step = 0;
        D_09AAD6E8_download_task->count = 0;
        func_09A787B8_download_task(p);
        func_09A78620_download_task();
    }
}

/* Scrolls the page: cursor at an edge, func_09A95BD8 direction, 0x100 and 0x200
 * buttons. */
void func_09A75088_download_task(void) {
    s8 tx[16] = {0, 1, 2, 3, 4, 3, 2, 1, 0, -1, -2, -3, -4, -3, -2, -1};
    s8 ty[16] = {-4, -3, -2, -1, 0, 1, 2, 3, 4, 3, 2, 1, 0, -1, -2, -3};
    s8 dy;
    s8 dx;

    if ((D_09AAD6E0_download_task->flags & 1) == 0) {
        return;
    }
    if (D_09B895C8_download_task != 0) {
        if (D_09AAD6E8_download_task->x <= D_09AAD6E0_download_task->left) {
            func_09A78818_download_task(-0x14, 0);
        }
        if (D_09AAD6E8_download_task->x >= 0x1DC - D_09AAD6E0_download_task->right) {
            func_09A78818_download_task(0x14, 0);
        }
        if (D_09AAD6E8_download_task->y <= D_09AAD6E0_download_task->top) {
            func_09A78818_download_task(0, -0x14);
        }
        if (D_09AAD6E8_download_task->y >= 0x10C - D_09AAD6E0_download_task->bottom) {
            func_09A78818_download_task(0, 0x14);
        }
    }
    if (D_09B895C0_download_task != 0) {
        if (D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->left) {
            func_09A78818_download_task(-0x14, 0);
        }
        if (D_09AAD6E8_download_task->x > 0x1D8 - D_09AAD6E0_download_task->right) {
            func_09A78818_download_task(0x14, 0);
        }
        if (D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top) {
            func_09A78818_download_task(0, -0x14);
        }
        if (D_09AAD6E8_download_task->y > 0x108 - D_09AAD6E0_download_task->bottom) {
            func_09A78818_download_task(0, 0x14);
        }
    }
    dx = dy = 0;
    if (D_09B895CC_download_task != 0) {
        func_09A95BD8_download_task();
        dx += tx[D_09B895CD_download_task];
        dy += ty[D_09B895CD_download_task];
        if (D_09B895CC_download_task == 3) {
            D_09AAD6E0_download_task->scrollX += dx * 4;
            D_09AAD6E0_download_task->scrollY += dy * 4;
        } else {
            D_09AAD6E0_download_task->scrollX += dx * 2;
            D_09AAD6E0_download_task->scrollY += dy * 2;
        }
    }
    if (D_09B895C0_download_task & 0x100) {
        func_09A78818_download_task(0, -0x14);
    }
    if (D_09B895C0_download_task & 0x200) {
        func_09A78818_download_task(0, 0x14);
    }
}

/* Drags the bar of the open list or of the page. */
void func_09A753E0_download_task(void) {
    f32 x;
    f32 x2;
    f32 y;
    f32 top;
    Element *e;
    s32 n;

    if (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
        return;
    }
    n = D_09AAD6E8_download_task->count;
    if (n != 0) {
        e = D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24];
        x = e->x - (f32) D_09AAD6E0_download_task->scrollX;
        y = e->y - (f32) D_09AAD6E0_download_task->scrollY;
        x2 = x + e->w;
        if ((u8) n > 5 && !(D_09AAD6E8_download_task->x < x2 - 16.0f) && !(D_09AAD6E8_download_task->x > x2)) {
            if (D_09B895C2_download_task & 0x4000) {
                if (D_09AAD6E8_download_task->unk20 != 0 && D_09AAD6E8_download_task->y != D_09AAD6E8_download_task->unk1C) {
                    D_09AAD6E8_download_task->barTop = D_09AAD6E8_download_task->y - D_09AAD6E8_download_task->unk20;
                    if (D_09AAD6E8_download_task->barTop < 0x12) {
                        D_09AAD6E8_download_task->top = 1;
                        D_09AAD6E8_download_task->barTop = 0x12;
                        D_09AAD6E8_download_task->barEnd = D_09AAD6E8_download_task->barSize + 0x12;
                    } else {
                        D_09AAD6E8_download_task->top = D_09AAD6E8_download_task->count * (D_09AAD6E8_download_task->barTop - 0x12) / 54 + 1;
                        if (D_09AAD6E8_download_task->top <= 0) {
                            D_09AAD6E8_download_task->top = 1;
                        }
                    }
                }
            } else {
                if (D_09AAD6E8_download_task->up != 0) {
                    if (D_09AAD6E8_download_task->y < (y -= 90.0f) + D_09AAD6E8_download_task->barTop) {
                        return;
                    }
                    if (D_09AAD6E8_download_task->y > y + D_09AAD6E8_download_task->barEnd) {
                        return;
                    }
                } else {
                    top = 18.0f + y;
                    if (D_09AAD6E8_download_task->y < top + D_09AAD6E8_download_task->barTop) {
                        return;
                    }
                    if (D_09AAD6E8_download_task->y > top + D_09AAD6E8_download_task->barEnd) {
                        return;
                    }
                }
                D_09AAD6E8_download_task->unk18 = D_09AAD6E8_download_task->x;
                D_09AAD6E8_download_task->unk1C = D_09AAD6E8_download_task->y;
                D_09AAD6E8_download_task->unk20 = D_09AAD6E8_download_task->y - D_09AAD6E8_download_task->barTop;
            }
        }
        return;
    }
    if (D_09B895C2_download_task & 0x4000) {
        if (D_09AAD6E8_download_task->unk20 == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->x > 0x1D0 && D_09AAD6E8_download_task->x < 0x1E0 && D_09AAD6E8_download_task->y > 0x10 && D_09AAD6E8_download_task->y < 0xDC && D_09AAD6E8_download_task->unk18 > 0x1D0) {
            if (D_09AAD6E8_download_task->y == D_09AAD6E8_download_task->unk1C) {
                return;
            }
            D_09AAD6E0_download_task->vPos = D_09AAD6E8_download_task->y - D_09AAD6E8_download_task->unk20;
            D_09AAD6E0_download_task->scrollY = D_09AAD6E0_download_task->pageH * (D_09AAD6E0_download_task->vPos - 0x10) / 204;
        }
        if (D_09AAD6E8_download_task->x > 0x10 && D_09AAD6E8_download_task->x < 0x1C0 && D_09AAD6E8_download_task->y > 0xEC && D_09AAD6E8_download_task->unk1C > 0xEC) {
            if (D_09AAD6E8_download_task->x == D_09AAD6E8_download_task->unk18) {
                return;
            }
            D_09AAD6E0_download_task->hPos = D_09AAD6E8_download_task->x - D_09AAD6E8_download_task->unk20;
            D_09AAD6E0_download_task->scrollX = D_09AAD6E0_download_task->pageW * (D_09AAD6E0_download_task->hPos - 0x10) / 432;
        }
    } else {
        if (D_09AAD6E8_download_task->x > 0x1D0 && D_09AAD6E8_download_task->x < 0x1E0 && D_09AAD6E8_download_task->y >= D_09AAD6E0_download_task->vPos && D_09AAD6E8_download_task->y <= D_09AAD6E0_download_task->vPos + D_09AAD6E0_download_task->vLen) {
            D_09AAD6E8_download_task->unk18 = D_09AAD6E8_download_task->x;
            D_09AAD6E8_download_task->unk1C = D_09AAD6E8_download_task->y;
            D_09AAD6E8_download_task->unk20 = D_09AAD6E8_download_task->y - D_09AAD6E0_download_task->vPos;
        }
        if (D_09AAD6E8_download_task->y > 0xEC && D_09AAD6E8_download_task->y < 0x110 && D_09AAD6E8_download_task->x >= D_09AAD6E0_download_task->hPos && D_09AAD6E8_download_task->x <= D_09AAD6E0_download_task->hPos + D_09AAD6E0_download_task->hLen) {
            D_09AAD6E8_download_task->unk18 = D_09AAD6E8_download_task->x;
            D_09AAD6E8_download_task->unk1C = D_09AAD6E8_download_task->y;
            D_09AAD6E8_download_task->unk20 = D_09AAD6E8_download_task->x - D_09AAD6E0_download_task->hPos;
        }
    }
    if (D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->left + 0x1D0 && D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top + 0xEC) {
        return;
    }
    if (D_09AAD6E0_download_task->vPos > 0xDC - D_09AAD6E0_download_task->vLen) {
        D_09AAD6E0_download_task->vPos = 0xDC - D_09AAD6E0_download_task->vLen;
        D_09AAD6E0_download_task->scrollY = D_09AAD6E0_download_task->pageH - 0xEC;
    }
    if (D_09AAD6E0_download_task->vPos < 0x10) {
        D_09AAD6E0_download_task->vPos = 0x10;
        D_09AAD6E0_download_task->scrollY = 0;
    }
    if (D_09AAD6E0_download_task->hPos > 0x1C0 - D_09AAD6E0_download_task->hLen) {
        D_09AAD6E0_download_task->hPos = 0x1C0 - D_09AAD6E0_download_task->hLen;
        D_09AAD6E0_download_task->scrollX = D_09AAD6E0_download_task->pageW - 0x1D0;
    }
    if (D_09AAD6E0_download_task->hPos < 0x10) {
        D_09AAD6E0_download_task->hPos = 0x10;
        D_09AAD6E0_download_task->scrollX = 0;
    }
}

#pragma optimize_for_size reset

/* Press on the ends or on the track of a scroll bar. */
void func_09A75A08_download_task(void) {
    if (D_09AAD6E8_download_task->count != 0) {
        return;
    }
    if (D_09AAD6E0_download_task->pageW != 0 && D_09AAD6E0_download_task->pageH != 0 && (D_09AAD6E0_download_task->flags & 1) != 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
        if (D_09AAD6E8_download_task->x > D_09AAD6E0_download_task->left + 0x1D0 && D_09AAD6E8_download_task->x < 0x1E0 - D_09AAD6E0_download_task->right) {
            if (D_09AAD6E8_download_task->y >= D_09AAD6E0_download_task->top && D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top + 0x10) {
                func_09A78850_download_task(0, -0x14, 1);
                D_09AAD6E0_download_task->unk73A = 3;
                return;
            }
            if (D_09AAD6E8_download_task->y > 0xDC && D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top + 0xEC) {
                func_09A78850_download_task(0, 0x14, 2);
                D_09AAD6E0_download_task->unk73A = 4;
                return;
            }
            if (D_09AAD6E8_download_task->y > D_09AAD6E0_download_task->top + 0x10 && D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top + 0xDC) {
                if (D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->vPos) {
                    D_09AAD6E0_download_task->scrollY -= 0xDA;
                }
                if (D_09AAD6E8_download_task->y > D_09AAD6E0_download_task->vPos + D_09AAD6E0_download_task->vLen) {
                    D_09AAD6E0_download_task->scrollY += 0xDA;
                }
                D_09AAD6E0_download_task->vPos = D_09AAD6E0_download_task->scrollY * 204 / D_09AAD6E0_download_task->pageH + 0x10;
            }
        }
        if (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->y > D_09AAD6E0_download_task->top + 0xEC && D_09AAD6E8_download_task->y < 0xFC - D_09AAD6E0_download_task->bottom) {
            if (D_09AAD6E8_download_task->x >= D_09AAD6E0_download_task->right && D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->right + 0x10) {
                func_09A78850_download_task(-0x14, 0, 3);
                D_09AAD6E0_download_task->unk73B = 3;
                return;
            }
            if (D_09AAD6E8_download_task->x > 0x1C0 && D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->right + 0x1D0) {
                func_09A78850_download_task(0x14, 0, 4);
                D_09AAD6E0_download_task->unk73B = 4;
                return;
            }
            if (D_09AAD6E8_download_task->x > D_09AAD6E0_download_task->right + 0x10 && D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->right + 0x1C0) {
                if (D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->hPos) {
                    D_09AAD6E0_download_task->scrollX -= 0x180;
                }
                if (D_09AAD6E8_download_task->x > D_09AAD6E0_download_task->hPos + D_09AAD6E0_download_task->hLen) {
                    D_09AAD6E0_download_task->scrollX += 0x180;
                }
                D_09AAD6E0_download_task->hPos = D_09AAD6E0_download_task->scrollX * 432 / D_09AAD6E0_download_task->pageW + 0x10;
            }
        }
    }
}

#pragma optimize_for_size off

/* Finds the element under the cursor. */
void func_09A75D58_download_task(void) {
    s32 i;
    Element *e;
    s32 kind;
    f32 pos;
    f32 cur;

    if (flag2() != 0) {
        D_09AAD6E0_download_task->unk73C = 1;
    }
    if (flag1() != 0) {
        if (D_09AAD6E8_download_task->x > 0x1D0 - D_09AAD6E0_download_task->right) {
            return;
        }
        if (flag2() != 0) {
            if (D_09AAD6E8_download_task->y > 0xEC - D_09AAD6E0_download_task->bottom && D_09AAD6E8_download_task->y < 0xFC) {
                return;
            }
        } else {
            if (D_09AAD6E8_download_task->y > 0x100 - D_09AAD6E0_download_task->bottom && D_09AAD6E8_download_task->y < 0x110 - D_09AAD6E0_download_task->bottom) {
                return;
            }
        }
    }
    for (i = 0; i < 0x2F7; i++) {
        e = D_09AAD8A8_download_task[i];
        if (e == 0) {
            break;
        }
        if (e->used == 0) {
            continue;
        }
        pos = e->x - (f32) D_09AAD6E0_download_task->scrollX;
        cur = D_09AAD6E8_download_task->x;
        if (cur < pos || cur > pos + e->w) {
            continue;
        }
        pos = e->y - (f32) D_09AAD6E0_download_task->scrollY;
        cur = D_09AAD6E8_download_task->y;
        if (cur <= pos || cur >= pos + e->h) {
            continue;
        }
        switch (e->type) {
        case 2:
        case 0x11:
        case 0x12:
            if (*e->name != 0) {
                D_09AAD6E0_download_task->unk734 = i;
                return;
            }
            break;
        case 0xD:
            kind = e->used;
            if ((u8) kind == 3 || (u8) kind == 5) {
                if (e->unk5 != 0) {
                    D_09AAD6E0_download_task->unk734 = i;
                    return;
                }
            }
            break;
        case 6:
        case 7:
            D_09AAD6E0_download_task->unk734 = i;
            return;
        }
    }
    D_09AAD6E0_download_task->unk73C = 1;
}

#pragma optimize_for_size reset

/* Keeps the scroll position inside the page and the cursor inside the view. */
void func_09A75FD0_download_task(void) {
    if (D_09AAD6E0_download_task->scrollY < 0) {
        D_09AAD6E0_download_task->scrollY = 0;
    }
    if (flag2() == 0 && flag1() != 0) {
        if (D_09AAD6E0_download_task->scrollY > D_09AAD6E0_download_task->pageH - 0x110) {
            D_09AAD6E0_download_task->scrollY = D_09AAD6E0_download_task->pageH - 0x110;
        }
    } else {
        if (D_09AAD6E0_download_task->scrollY > D_09AAD6E0_download_task->pageH - 0xEC) {
            D_09AAD6E0_download_task->scrollY = D_09AAD6E0_download_task->pageH - 0xEC;
        }
    }
    if (D_09AAD6E0_download_task->scrollX < 0) {
        D_09AAD6E0_download_task->scrollX = 0;
    }
    if (D_09AAD6E0_download_task->scrollX > D_09AAD6E0_download_task->pageW - 0x1D0) {
        D_09AAD6E0_download_task->scrollX = D_09AAD6E0_download_task->pageW - 0x1D0;
    }
    if (D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top) {
        D_09AAD6E8_download_task->y = D_09AAD6E0_download_task->top;
    }
    if (D_09AAD6E8_download_task->y > 0x106 - D_09AAD6E0_download_task->bottom) {
        D_09AAD6E8_download_task->y = 0x106 - D_09AAD6E0_download_task->bottom;
    }
    if (D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->left) {
        D_09AAD6E8_download_task->x = D_09AAD6E0_download_task->left;
    }
    if (D_09AAD6E8_download_task->x > 0x1D6 - D_09AAD6E0_download_task->right) {
        D_09AAD6E8_download_task->x = 0x1D6 - D_09AAD6E0_download_task->right;
    }
}

/* Starts the input of text field arg0. */
void func_09A76170_download_task(s32 arg0) {
    Element *e = D_09AAD8A8_download_task[arg0];
    s32 kind = 2;

    switch (e->type) {
    case 6:
        break;
    case 7:
        kind = 5;
        break;
    }
    if (func_09A95F88_download_task(e->value, e->unk5, kind) >= 0) {
        D_09AAD6E8_download_task->unk24 = arg0;
        D_09AAD6E0_download_task->unk734 = arg0;
        D_09AAD6E0_download_task->unk73F = 1;
        D_09AAD6E8_download_task->step = 1;
    }
}

#pragma optimize_for_size off

/* Activates the element under the cursor. Returns 1 if it used the press. */
s8 func_09A76218_download_task(void) {
    s32 i;
    s32 j;
    u8 used;
    f32 a;

    switch (D_09AAD6E0_download_task->unk642) {
    case 2:
    case 3:
    case 7:
        return 0;
    }
    if ((D_09AAD6E0_download_task->flags & 4) >> 2 && (D_09AAD6E0_download_task->flags & 2) >> 1) {
        if (D_09AAD6E8_download_task->y > 0xFC - D_09AAD6E0_download_task->bottom) {
            return 0;
        }
        if (D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->left || D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top || D_09AAD6E8_download_task->x > D_09AAD6E0_download_task->left + 0x1D0 || D_09AAD6E8_download_task->y > D_09AAD6E0_download_task->top + 0xEC) {
            D_09AAD6E8_download_task->unk24 = 0;
            D_09AAD6E8_download_task->count = 0;
            return 0;
        }
    } else {
        if (D_09AAD6E8_download_task->y > 0x110 - D_09AAD6E0_download_task->bottom) {
            return 0;
        }
        if (D_09AAD6E8_download_task->x < D_09AAD6E0_download_task->left || D_09AAD6E8_download_task->y < D_09AAD6E0_download_task->top || D_09AAD6E8_download_task->x > D_09AAD6E0_download_task->left + 0x1D0 || D_09AAD6E8_download_task->y > D_09AAD6E0_download_task->top + 0x110) {
            D_09AAD6E8_download_task->unk24 = 0;
            D_09AAD6E8_download_task->count = 0;
            return 0;
        }
    }
    if (D_09AAD6E8_download_task->unk24 != 0) {
        if (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->type == 8) {
            D_09AAD6E8_download_task->unk24 = func_09A76E38_download_task(D_09AAD6E8_download_task->unk24);
        }
        return 1;
    }
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0) {
            break;
        }
        if ((used = D_09AAD8A8_download_task[i]->used) == 0) {
            continue;
        }
        a = D_09AAD8A8_download_task[i]->x - D_09AAD6E0_download_task->scrollX;
        if (D_09AAD6E8_download_task->x < a || D_09AAD6E8_download_task->x > a + D_09AAD8A8_download_task[i]->w) {
            continue;
        }
        a = D_09AAD8A8_download_task[i]->y - D_09AAD6E0_download_task->scrollY;
        if (D_09AAD6E8_download_task->y <= a || D_09AAD6E8_download_task->y >= a + D_09AAD8A8_download_task[i]->h) {
            continue;
        }
        if (D_09AAD6E0_download_task->unk3A == 0) {
            switch (D_09AAD8A8_download_task[i]->type) {
            case 2:
            case 0x11:
            case 0x12:
            case 8:
            case 0xB:
            case 0xC:
                if (D_09AAD8A8_download_task[i]->name[0] == 0) {
                    break;
                }
            case 3:
            case 4:
            case 5:
                func_09A97748_download_task(4, 0);
                break;
            case 0xD:
                if (used == 3 && D_09AAD8A8_download_task[i]->name[0] == 0) {
                    break;
                }
                if (used == 3 || used == 5) {
                    func_09A97748_download_task(4, 0);
                }
                break;
            }
        }
        switch (D_09AAD8A8_download_task[i]->type) {
        case 6:
        case 7:
            func_09A97748_download_task(4, 0);
            func_09A76170_download_task(i);
            return 1;
        case 0xD:
            if (D_09AAD8A8_download_task[i]->used == 2) {
                continue;
            }
            if (D_09AAD8A8_download_task[i]->used == 3) {
                func_09A77680_download_task(i);
            }
            if (D_09AAD8A8_download_task[i]->used == 5) {
                goto link;
            }
            return 0;
        case 2:
        case 0x11:
        case 0x12:
            if (D_09AAD8A8_download_task[i]->name[0] == 0) {
                return 0;
            }
            func_09A77680_download_task(i);
            return 1;
        case 3:
        link:
            func_09A78238_download_task(i);
            return 1;
        case 4:
            func_09A77A00_download_task(i);
            return 1;
        case 5:
            switch (D_09AAD8A8_download_task[i]->unk8) {
            case 0:
                func_09A787B8_download_task(D_09A9DC88_download_task);
                D_09AAD6E8_download_task->step = 0;
                D_09AAD8A8_download_task[i]->unk5 = 1;
                D_09AAD6E0_download_task->unk3E = 6;
                func_09A6BB88_download_task();
                func_09A785E8_download_task();
                break;
            case 1:
                func_09A786F8_download_task();
                break;
            }
            return 1;
        case 8:
            func_09A97748_download_task(4, 0);
            func_09A769E0_download_task(i);
            return 1;
        case 0xB:
            func_09A97748_download_task(4, 0);
            for (j = i + 1; j < 0x2F7; j++) {
                if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->type == 0x13) {
                    break;
                }
                if (D_09AAD8A8_download_task[j]->type == 0xB && func_0880ED04(D_09AAD8A8_download_task[j]->name, D_09AAD8A8_download_task[i]->name) == 0) {
                    D_09AAD8A8_download_task[j]->unk5 = 0;
                }
            }
            for (j = i - 1; j > 0; j--) {
                if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->type == 0x13) {
                    break;
                }
                if (D_09AAD8A8_download_task[j]->type == 0xB && func_0880ED04(D_09AAD8A8_download_task[j]->name, D_09AAD8A8_download_task[i]->name) == 0) {
                    D_09AAD8A8_download_task[j]->unk5 = 0;
                }
            }
            D_09AAD8A8_download_task[i]->unk5 = 1;
            return 1;
        case 0xC:
            func_09A97748_download_task(4, 0);
            if (D_09AAD8A8_download_task[i]->unk5 == 1) {
                D_09AAD8A8_download_task[i]->unk5 = 0;
            } else {
                D_09AAD8A8_download_task[i]->unk5 = 1;
            }
            return 1;
        default:
            return 1;
        }
    }
    if (i == 0x2F7) {
        D_09AAD6E8_download_task->unk24 = 0;
    }
    return 0;
}

#pragma optimize_for_size reset

/* Bar of the open list, from the first entry shown. */
void func_09A76950_download_task(void) {
    D_09AAD6E8_download_task->barTop = (D_09AAD6E8_download_task->top - 1) * 54 / D_09AAD6E8_download_task->count + 0x12;
    D_09AAD6E8_download_task->barEnd = 270 / D_09AAD6E8_download_task->count + D_09AAD6E8_download_task->barTop;
    D_09AAD6E8_download_task->barSize = D_09AAD6E8_download_task->barEnd - D_09AAD6E8_download_task->barTop;
    D_09AAD6E8_download_task->unk20 = D_09AAD6E8_download_task->y - D_09AAD6E8_download_task->barTop;
}

#pragma optimize_for_size off

/* Opens the list of element arg0, closes it if it is open. */
void func_09A769E0_download_task(s32 arg0) {
    s32 i;
    s32 n;
    u16 k;
    f32 left;
    f32 right;

    if (D_09AAD6E8_download_task->unk24 == arg0) {
        D_09AAD6E8_download_task->unk24 = 0;
        D_09AAD6E8_download_task->cursor = 0;
    } else {
        D_09AAD6E8_download_task->unk24 = arg0;
        D_09AAD6E8_download_task->cursor = D_09AAD8A8_download_task[arg0]->unk5;
        D_09AAD6E8_download_task->count = 0;
        for (i = D_09AAD6E8_download_task->unk24 + 1; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->type != 8 || D_09AAD8A8_download_task[i]->unk6 == 0) {
                break;
            }
            D_09AAD6E8_download_task->count++;
        }
        if (D_09AAD6E8_download_task->count <= 4) {
            D_09AAD6E8_download_task->top = 1;
        } else if (D_09AAD6E8_download_task->count - D_09AAD6E8_download_task->cursor >= 4) {
            for (D_09AAD6E8_download_task->top = 1; D_09AAD6E8_download_task->top < 0x2F7; D_09AAD6E8_download_task->top++) {
                if (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24 + D_09AAD6E8_download_task->top] == 0 || D_09AAD6E8_download_task->cursor == D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24 + D_09AAD6E8_download_task->top]->unk6) {
                    break;
                }
            }
        } else {
            D_09AAD6E8_download_task->top = D_09AAD6E8_download_task->count - 4;
        }
        if (D_09AAD6E8_download_task->count == 0) {
            func_09A73988_download_task();
            return;
        }
        if (126.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - D_09AAD6E0_download_task->scrollY) > 236.0f) {
            D_09AAD6E8_download_task->up = 1;
        } else {
            D_09AAD6E8_download_task->up = 0;
        }
        n = 0;
        for (k = D_09AAD6E8_download_task->unk24 + D_09AAD6E8_download_task->top; k < 0x2F7; k++) {
            if (D_09AAD8A8_download_task[k] == 0 || D_09AAD8A8_download_task[k]->type != 8 || D_09AAD8A8_download_task[k]->unk6 == 0) {
                break;
            }
            n++;
            if (n > 5) {
                break;
            }
            if (D_09AAD8A8_download_task[k]->unk6 == D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk5) {
                D_09AAD6E8_download_task->y = 9.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - D_09AAD6E0_download_task->scrollY);
                if (D_09AAD6E8_download_task->up != 0) {
                    if (D_09AAD6E8_download_task->count <= 5) {
                        D_09AAD6E8_download_task->y -= (s16)((D_09AAD6E8_download_task->count - n + 1) * 18);
                    } else {
                        D_09AAD6E8_download_task->y -= (s16)((6 - n) * 18);
                    }
                } else {
                    D_09AAD6E8_download_task->y += (s16)(n * 18);
                }
                break;
            }
        }
        D_09AAD6E8_download_task->x = 10.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->x - D_09AAD6E0_download_task->scrollX);
    }
    left = D_09AAD8A8_download_task[arg0]->x - D_09AAD6E0_download_task->scrollX;
    right = left + D_09AAD8A8_download_task[arg0]->w;
    if (D_09AAD6E8_download_task->x > right - 16.0f && D_09AAD6E8_download_task->x < right) {
        D_09AAD8A8_download_task[arg0]->used = 0xC;
        D_09AAD6E0_download_task->unk3E = 6;
    }
}

/* Press in the open list: its bar or an entry. Returns arg0 while it stays open. */
s32 func_09A76E38_download_task(s32 arg0) {
    Element **e = &D_09AAD8A8_download_task[arg0];
    s32 k;
    s32 n;
    f32 left;
    f32 right;
    f32 y;

    left = (*e)->x - D_09AAD6E0_download_task->scrollX;
    y = (*e)->y - D_09AAD6E0_download_task->scrollY;
    right = left + (*e)->w;
    if (!(D_09AAD6E8_download_task->x > left && D_09AAD6E8_download_task->x < right)) {
        D_09AAD6E8_download_task->count = 0;
        return 0;
    }
    if (D_09AAD6E8_download_task->count > 5 && D_09AAD6E8_download_task->x > right - 16.0f && D_09AAD6E8_download_task->x < right) {
        if (D_09AAD6E8_download_task->up != 0) {
            if (D_09AAD6E8_download_task->y < y - 72.0f && D_09AAD6E8_download_task->y > y - 90.0f) {
                if (D_09AAD6E8_download_task->top > 1) {
                    func_09A78850_download_task(0, -1, 5);
                } else {
                    func_09A78850_download_task(0, 0, 5);
                }
                return arg0;
            }
            if (D_09AAD6E8_download_task->y >= y - 72.0f && D_09AAD6E8_download_task->y <= y + D_09AAD6E8_download_task->barTop - 90.0f) {
                if (D_09AAD6E8_download_task->top - 4 <= 0) {
                    D_09AAD6E8_download_task->top = 1;
                } else {
                    D_09AAD6E8_download_task->top -= 4;
                }
                func_09A76950_download_task();
                return arg0;
            }
            if (D_09AAD6E8_download_task->y > y + D_09AAD6E8_download_task->barTop - 90.0f && D_09AAD6E8_download_task->y < y + D_09AAD6E8_download_task->barEnd - 90.0f) {
                return arg0;
            }
            if (D_09AAD6E8_download_task->y >= y + D_09AAD6E8_download_task->barEnd - 90.0f && D_09AAD6E8_download_task->y <= y - 20.0f) {
                D_09AAD6E8_download_task->top += 4;
                if (D_09AAD6E8_download_task->top + 5 > D_09AAD6E8_download_task->count) {
                    D_09AAD6E8_download_task->top = D_09AAD6E8_download_task->count - 4;
                }
                func_09A76950_download_task();
                return arg0;
            }
            if (D_09AAD6E8_download_task->y < y - 1.0f && D_09AAD6E8_download_task->y > y - 20.0f) {
                if (D_09AAD6E8_download_task->count - D_09AAD6E8_download_task->top >= 5) {
                    func_09A78850_download_task(0, 1, 6);
                } else {
                    func_09A78850_download_task(0, 0, 6);
                }
                return arg0;
            }
        } else {
            if (D_09AAD6E8_download_task->y > 20.0f + y && D_09AAD6E8_download_task->y < 20.0f + (20.0f + y)) {
                if (D_09AAD6E8_download_task->top > 1) {
                    func_09A78850_download_task(0, -1, 5);
                } else {
                    func_09A78850_download_task(0, 0, 5);
                }
                return arg0;
            }
            if (D_09AAD6E8_download_task->y >= 20.0f + (20.0f + y) && D_09AAD6E8_download_task->y <= 20.0f + y + D_09AAD6E8_download_task->barTop) {
                if (D_09AAD6E8_download_task->top - 4 <= 0) {
                    D_09AAD6E8_download_task->top = 1;
                } else {
                    D_09AAD6E8_download_task->top -= 4;
                }
                func_09A76950_download_task();
                return arg0;
            }
            if (D_09AAD6E8_download_task->y > 20.0f + y + D_09AAD6E8_download_task->barTop && D_09AAD6E8_download_task->y < 20.0f + y + D_09AAD6E8_download_task->barEnd) {
                return arg0;
            }
            if (D_09AAD6E8_download_task->y >= 20.0f + y + D_09AAD6E8_download_task->barEnd && D_09AAD6E8_download_task->y <= 90.0f + (20.0f + y) - 18.0f) {
                D_09AAD6E8_download_task->top += 4;
                if (D_09AAD6E8_download_task->top + 5 > D_09AAD6E8_download_task->count) {
                    D_09AAD6E8_download_task->top = D_09AAD6E8_download_task->count - 4;
                }
                func_09A76950_download_task();
                return arg0;
            }
            if (D_09AAD6E8_download_task->y > 72.0f + (20.0f + y) && D_09AAD6E8_download_task->y < 90.0f + (20.0f + y)) {
                if (D_09AAD6E8_download_task->count - D_09AAD6E8_download_task->top >= 5) {
                    func_09A78850_download_task(0, 1, 6);
                } else {
                    func_09A78850_download_task(0, 0, 6);
                }
                return arg0;
            }
        }
    }
    if (D_09AAD6E8_download_task->up != 0) {
        y += 1.0f;
        n = 1.0f + (y - D_09AAD6E8_download_task->y) / 18.0f;
        if (D_09AAD6E8_download_task->count < 5) {
            if (n == 0 || n > D_09AAD6E8_download_task->count) {
                return 0;
            }
            k = D_09AAD6E8_download_task->count - n;
        } else {
            if (D_09AAD6E8_download_task->count - D_09AAD6E8_download_task->cursor >= 4) {
                if (n == 0 || n > 5) {
                    return 0;
                }
            } else {
                if ((n == 0 || n >= 5) && D_09AAD6E8_download_task->count <= 4 && D_09AAD6E8_download_task->count - D_09AAD6E8_download_task->top <= 3) {
                    return 0;
                }
            }
            k = 5 - n;
        }
    } else {
        y -= 2.0f;
        k = (D_09AAD6E8_download_task->y - (20.0f + y)) / 18.0f;
        if (D_09AAD6E8_download_task->count < 5) {
            if (k < 0 || k > D_09AAD6E8_download_task->count) {
                return 0;
            }
        } else if (D_09AAD6E8_download_task->count - D_09AAD6E8_download_task->cursor >= 4) {
            if (k < 0 || k > 5) {
                return 0;
            }
        } else {
            if (k < 0 || k >= 5) {
                return 0;
            }
        }
    }
    func_09A97748_download_task(4, 0);
    D_09AAD6E8_download_task->cursor = k + (arg0 + D_09AAD6E8_download_task->top);
    (*e)->name = D_09AAD8A8_download_task[k + (arg0 + D_09AAD6E8_download_task->top)]->name;
    (*e)->unk5 = D_09AAD8A8_download_task[k + (arg0 + D_09AAD6E8_download_task->top)]->unk6;
    D_09AAD6E8_download_task->y = 10.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - D_09AAD6E0_download_task->scrollY);
    D_09AAD6E8_download_task->count = 0;
    return 0;
}

/* Follows the link of element arg0: "PSP://ANCHOR_EXIT", "DOWNLOAD:", an anchor
 * of the page, or another page. */
void func_09A77680_download_task(s32 arg0) {
    Element **e;
    s32 i;
    s32 j;
    s32 n;
    char *s;

    if (D_09AAD6E0_download_task->unk3A == 0 && D_09AAD8A8_download_task[arg0]->name[0] != 0) {
        e = &D_09AAD8A8_download_task[arg0];
        if (func_0880BFF0(D_09AAD8A8_download_task[arg0]->name, D_09A9DCB0_download_task, func_0880EDF8(D_09A9DCB0_download_task)) == 0) {
            func_09A786F8_download_task();
        } else if (func_0880BFF0(D_09AAD8A8_download_task[arg0]->name, D_09A9DC40_download_task, func_0880EDF8(D_09A9DC40_download_task)) == 0) {
            D_09AAD6E8_download_task->unk24 = 0;
            D_09AAD6E0_download_task->unk8871 = 0;
            D_09AAD6E0_download_task->unk8878 = arg0;
            D_09AAD6E0_download_task->unk740 = 6;
            D_09AAD6E8_download_task->step = 9;
            D_09AAD6E8_download_task->cursor = 2;
        } else if (D_09AAD8A8_download_task[arg0]->name[0] == '#') {
            for (i = 0; i < 0x2F7; i++) {
                if (D_09AAD8A8_download_task[i] == 0) {
                    break;
                }
                if (D_09AAD8A8_download_task[i]->used == 0) {
                    continue;
                }
                if (D_09AAD8A8_download_task[i]->type == 0xE && func_0880ED04(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[arg0]->name) == 0) {
                    n = D_09AAD8A8_download_task[i]->x;
                    if (n < D_09AAD6E0_download_task->scrollX) {
                        D_09AAD6E0_download_task->scrollX = n;
                    } else if (n > D_09AAD6E0_download_task->scrollX + 0x1D0) {
                        D_09AAD6E0_download_task->scrollX += n - (D_09AAD6E0_download_task->scrollX + 0x1BC);
                    }
                    if (D_09AAD6E0_download_task->scrollX < 0) {
                        D_09AAD6E0_download_task->scrollX = 0;
                    }
                    D_09AAD6E0_download_task->scrollY = D_09AAD8A8_download_task[i]->y;
                    if (D_09AAD6E0_download_task->scrollY > D_09AAD6E0_download_task->pageH - 0x110) {
                        D_09AAD6E0_download_task->scrollY -= 0xD4;
                    } else if (D_09AAD6E0_download_task->flags & 1) {
                        D_09AAD6E0_download_task->scrollY -= 0x28;
                    }
                    if (D_09AAD6E0_download_task->scrollY < 0) {
                        D_09AAD6E0_download_task->scrollY = 0;
                    }
                }
            }
        } else {
            if ((s = func_0880F394(D_09AAD8A8_download_task[arg0]->name, D_09A9DCC8_download_task)) != 0) {
                memset(D_09AAD6E0_download_task->url, 0, 0x100);
                memset(D_09AAD6E0_download_task->anchor, 0, 0x100);
                func_0880ED70(D_09AAD6E0_download_task->anchor, s);
                for (j = 0; D_09AAD8A8_download_task[arg0]->name[j] != '#'; j++) {
                    D_09AAD6E0_download_task->url[j] = (*e)->name[j];
                }
                D_09AAD6E0_download_task->url[j] = 0;
                func_09A94128_download_task(D_09AAD6E0_download_task->unk854, D_09AAD6E0_download_task->url);
            } else {
                func_09A787B8_download_task(D_09AAD8A8_download_task[arg0]->name);
            }
            func_09A6BB88_download_task();
            func_09A785E8_download_task();
        }
    }
}

/* Resets the fields of the form that holds button arg0. */
void func_09A77A00_download_task(s32 arg0) {
    s32 i;
    s32 form;
    u8 used;

    D_09AAD8A8_download_task[arg0]->unk5 = 1;
    D_09AAD6E0_download_task->unk3E = 6;
    form = 0;
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
            break;
        }
        switch (D_09AAD8A8_download_task[i]->type) {
        case 0x13:
            form = i;
            break;
        case 4:
            if (i == arg0) {
                goto found;
            }
            break;
        }
    }
found:
    for (i = form + 1; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || (used = D_09AAD8A8_download_task[i]->used) == 0 || D_09AAD8A8_download_task[i]->type == 0x13) {
            break;
        }
        switch (D_09AAD8A8_download_task[i]->type) {
        case 6:
        case 7:
            func_0880ED70(D_09AAD8A8_download_task[i]->value, D_09AAD8A8_download_task[i]->unk48);
            break;
        case 8:
            if (used == 0x16 && (D_09AAD8A8_download_task[i]->unkC != 0 || D_09AAD8A8_download_task[i]->unk6 == 1)) {
                D_09AAD8A8_download_task[i]->unk5 = D_09AAD8A8_download_task[i]->unkC;
                D_09AAD6E8_download_task->cursor = i;
                D_09AAD8A8_download_task[i - D_09AAD8A8_download_task[i]->unk6]->name = D_09AAD8A8_download_task[i]->name;
                D_09AAD8A8_download_task[i - D_09AAD8A8_download_task[i]->unk6]->unk5 = D_09AAD8A8_download_task[i]->unk6;
            } else {
                D_09AAD8A8_download_task[i]->unk5 = 0;
            }
            break;
        case 0xB:
        case 0xC:
            D_09AAD8A8_download_task[i]->unk5 = D_09AAD8A8_download_task[i]->unkC;
            break;
        }
    }
}

/* Always 0. Static: func_09A78238 keeps arg0 in its register across the call. */
static s32 func_09A77BF0_download_task(s32 arg0) {
    return 0;
}

/* Submits form arg0 with its fields appended to the address ("?", "&", "="). */
void func_09A77BF8_download_task(s32 arg0) {
    char buf[0x100];
    s32 i;
    s16 rest;
    u8 len;
    s32 n;
    s32 m;
    s8 flag = 0;
    Element *e;

    memset(buf, 0, 0x100);
    rest = 0xFF;
    len = func_0880EDF8(D_09AAD8A8_download_task[arg0]->name);
    if (len > rest) {
        return;
    }
    memcpy(buf, D_09AAD8A8_download_task[arg0]->name, len);
    rest -= len;
    for (i = arg0 + 1; i < 0x2F7; i++) {
        e = D_09AAD8A8_download_task[i];
        if (e == 0 || e->used == 0 || e->type == 0x13) {
            break;
        }
        switch (e->type) {
        case 8:
            if (e->unk6 != 0) {
                break;
            }
            n = func_0880EDF8(D_09AAD8A8_download_task[i + e->unk5]->value);
            m = func_0880EDF8(D_09AAD8A8_download_task[i]->value) + 2;
            len = m + n;
            if (len > rest) {
                return;
            }
            if (D_09AAD8A8_download_task[i]->value[0] != 0) {
                func_0880EB4C(buf, flag == 0 ? D_09A9DCD0_download_task : D_09A9DCD8_download_task);
                flag = 1;
                func_0880EB4C(buf, D_09AAD8A8_download_task[i]->value);
                func_0880EB4C(buf, D_09A9DCE0_download_task);
                func_0880EB4C(buf, D_09AAD8A8_download_task[i + D_09AAD8A8_download_task[i]->unk5]->value);
                rest -= len;
            }
            break;
        case 3:
        case 0xC:
        case 0xB:
            if (e->type == 3) {
                if (e->unk5 == 0) {
                    break;
                }
            } else if (e->unk5 == 0) {
                break;
            }
        case 6:
        case 7:
        case 0x14:
            len = func_0880EDF8(D_09AAD8A8_download_task[i]->name) + 2 + func_0880EDF8(e->value);
            if (len > rest) {
                return;
            }
            if (D_09AAD8A8_download_task[i]->name[0] != 0) {
                func_0880EB4C(buf, flag == 0 ? D_09A9DCD0_download_task : D_09A9DCD8_download_task);
                flag = 1;
                func_0880EB4C(buf, D_09AAD8A8_download_task[i]->name);
                func_0880EB4C(buf, D_09A9DCE0_download_task);
                func_0880EB4C(buf, D_09AAD8A8_download_task[i]->value);
                rest -= len;
            }
            break;
        }
    }
    if (buf[0] != 0) {
        func_09A787B8_download_task(buf);
        D_09AAD6E8_download_task->unk24 = 0;
        func_09A6BB88_download_task();
        func_09A785E8_download_task();
    }
}

/* Submits form arg0, its fields given one by one to func_09A66A60. */
void func_09A77F38_download_task(s32 arg0) {
    char buf[0x100];
    s32 i;
    s32 ret = 0;

    func_09A66E08_download_task();
    for (i = arg0 + 1; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0 || D_09AAD8A8_download_task[i]->type == 0x13) {
            break;
        }
        switch (D_09AAD8A8_download_task[i]->type) {
        case 8:
            if (D_09AAD8A8_download_task[i]->unk6 != 0) {
                continue;
            }
            if (D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->value, D_09AAD8A8_download_task[i + D_09AAD8A8_download_task[i]->unk5]->value);
            }
            break;
        case 6:
        case 7:
            if (D_09AAD6E0_download_task->unk858 != 0 && func_0880F394(D_09AAD8A8_download_task[i]->name, D_09A9DCE8_download_task) != 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[i]->value);
            }
            break;
        case 0xC:
        case 0xB:
            if (D_09AAD8A8_download_task[i]->unk5 != 0 && D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[i]->value);
            }
            break;
        case 3:
            if (D_09AAD8A8_download_task[i]->unk5 != 0 && D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[i]->value);
            }
            break;
        case 0x14:
            if (func_0880ED04(D_09AAD8A8_download_task[i]->name, D_09A9DAC0_download_task) == 0 || func_0880ED04(D_09AAD8A8_download_task[i]->name, D_09A9DCF0_download_task) == 0) {
                memset(buf, 0, 0x100);
                func_09A953F0_download_task(buf, 0x100);
                if (func_0880ED04(D_09AAD8A8_download_task[i]->name, D_09A9DAC0_download_task) == 0) {
                    ret = func_09A66A60_download_task(D_09A9DAC8_download_task, buf);
                } else {
                    ret = func_09A66A60_download_task(D_09A9DCF8_download_task, buf);
                }
            } else if (D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[i]->value);
            }
            break;
        }
        if (ret < 0) {
            return;
        }
    }
    D_09AAD6E8_download_task->unk24 = 0;
    func_09A787B8_download_task(D_09AAD8A8_download_task[arg0]->name);
    func_09A6BB88_download_task();
    func_09A73730_download_task();
    if (func_09A669C8_download_task((char **)D_09AAD6E0_download_task->unk854) == 0) {
        func_09A6BB60_download_task();
    } else {
        func_09A78620_download_task();
    }
}

/* Submits the form that holds element arg0, or opens the menu of its
 * "DOWNLOAD:", "BDOWNLOAD:" or "UPLOAD:" address. */
void func_09A78238_download_task(s32 arg0) {
    s32 i;
    s32 found = 0;
    s32 index = 0;
    s32 kind = 0;

    if (D_09AAD6E0_download_task->unk3A != 0) {
        return;
    }
    if (func_09A77BF0_download_task(arg0) != 0) {
        return;
    }
    for (i = arg0; i > 0; i--) {
        if (D_09AAD8A8_download_task[i]->type == 0x13) {
            if (D_09AAD8A8_download_task[i]->name[0] == 0 && D_09AAD6E0_download_task->unk858 == 0) {
                return;
            }
            D_09AAD6E0_download_task->unk3E = 6;
            if (func_0880BFF0(D_09AAD8A8_download_task[i]->name, D_09A9DC40_download_task, func_0880EDF8(D_09A9DC40_download_task)) == 0) {
                D_09AAD6E8_download_task->unk24 = 0;
                D_09AAD6E0_download_task->unk8871 = 0;
                D_09AAD6E0_download_task->unk8878 = i;
                D_09AAD6E0_download_task->unk740 = 6;
                D_09AAD6E8_download_task->step = 9;
                D_09AAD6E8_download_task->cursor = 2;
                return;
            }
            if (func_0880BFF0(D_09AAD8A8_download_task[i]->name, D_09A9DC50_download_task, func_0880EDF8(D_09A9DC50_download_task)) == 0) {
                D_09AAD6E8_download_task->unk24 = 0;
                D_09AAD6E0_download_task->unk8871 = 1;
                D_09AAD6E0_download_task->unk8878 = i;
                D_09AAD6E0_download_task->unk740 = 0x25;
                D_09AAD6E8_download_task->step = 9;
                D_09AAD6E8_download_task->cursor = 2;
                return;
            }
            if (func_0880BFF0(D_09AAD8A8_download_task[i]->name, D_09A9DB18_download_task, func_0880EDF8(D_09A9DB18_download_task)) == 0) {
                D_09AAD6E8_download_task->unk24 = 0;
                D_09AAD6E0_download_task->unk740 = 0x16;
                D_09AAD6E8_download_task->step = 0x1A;
                D_09AAD6E8_download_task->cursor = 2;
                return;
            }
            found = 1;
            index = i;
            kind = D_09AAD8A8_download_task[i]->unk5;
            break;
        }
    }
    if (found == 0) {
        return;
    }
    if (D_09AAD6E0_download_task->unk858 != 0) {
        for (i = index; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->type == 6) {
                func_09A787B8_download_task(D_09AAD8A8_download_task[i]->value);
                func_09A785E8_download_task();
                return;
            }
        }
    }
    switch (D_09AAD8A8_download_task[arg0]->type) {
    case 3:
    case 4:
        D_09AAD8A8_download_task[arg0]->unk5 = 1;
        break;
    }
    if (kind == 0) {
        func_09A77BF8_download_task(index);
    } else {
        func_09A77F38_download_task(index);
    }
}

#pragma optimize_for_size reset

void func_09A785A0_download_task(void) {
}

void func_09A785A8_download_task(void) {
    D_09AAD6E8_download_task->unk24 = 0;
    D_09AAD6E0_download_task->unk3C = 0;
    D_09AAD6E0_download_task->state = 1;
    D_09AAD6E0_download_task->step = 0x10;
}

void func_09A785E8_download_task(void) {
    D_09AAD6E8_download_task->unk24 = 0;
    D_09AAD6E0_download_task->unk3C = 0;
    D_09AAD6E0_download_task->state = 1;
    D_09AAD6E0_download_task->step = 0;
}

/* Requests the page whose address is set. */
void func_09A78620_download_task(void) {
    D_09AAD6E0_download_task->mode = 1;
    D_09AAD6E8_download_task->unk24 = 0;
    D_09AAD6E0_download_task->unk3C = 0;
    D_09AAD6E0_download_task->state = 1;
    D_09AAD6E0_download_task->step = 1;
    D_09AAD6E0_download_task->unk41 = -0x10;
    if (D_09AAD8A8_download_task[0] == 0) {
        D_09AAD6E0_download_task->unk41 = 0;
        if (D_09AAD6E0_download_task->unk38 != 0) {
            D_09AAD6E0_download_task->unk14 = 0xFF000001;
        }
    }
}

void func_09A786B8_download_task(void) {
    D_09AAD6E0_download_task->mode = 0xA;
    D_09AAD6E0_download_task->unk740 = 1;
    D_09AAD6E0_download_task->state = 1;
    D_09AAD6E0_download_task->step = 5;
}

void func_09A786F8_download_task(void) {
    D_09AAD6E0_download_task->state = 2;
    D_09AAD6E0_download_task->step = 0;
    D_09AAD6E8_download_task->unk0 = 2;
    D_09AAD6E0_download_task->unk3A = 0;
    func_09A95C58_download_task(0x14, 0xFF000001);
    func_09A68570_download_task();
}

void func_09A78758_download_task(void) {
    D_09AAD6E8_download_task->step = 7;
    D_09AAD6E0_download_task->state = 1;
    D_09AAD6E0_download_task->step = 5;
    D_09AAD6E0_download_task->unk85A = 1;
    D_09AAD6E0_download_task->unk73E = 2;
    D_09AAD6E8_download_task->cursor = 1;
}

/* Sets the address of the next page. */
void func_09A787B8_download_task(char *str) {
    memset(D_09AAD6E0_download_task->url, 0, 0x100);
    func_0880ED70(D_09AAD6E0_download_task->url, str);
    func_09A94128_download_task(D_09AAD6E0_download_task->unk854, D_09AAD6E0_download_task->url);
}

/* Scrolls the page. */
void func_09A78818_download_task(s32 a, s32 b) {
    D_09AAD6E0_download_task->scrollX += a;
    D_09AAD6E0_download_task->scrollY += b;
    D_09AAD6E8_download_task->count = 0;
}

/* Press on an arrow of a scroll bar: 1-4 the page, 5 and 6 the open list. */
void func_09A78850_download_task(s32 a, s32 b, u8 kind) {
    switch (kind) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        D_09AAD6E0_download_task->scrollX += a;
        D_09AAD6E0_download_task->scrollY += b;
        break;
    case 5:
    case 6:
        D_09AAD6E8_download_task->top += (u8)b;
        break;
    }
    D_09AAD6E0_download_task->unk3E = 6;
    D_09AAD6E8_download_task->unk5 = kind;
}

void func_09A788E0_download_task(u8 v) {
    D_09AAD6E0_download_task->unk859 = v;
    D_09AAD6E0_download_task->state = 3;
    D_09AAD6E0_download_task->step = 0;
}

/* Closes a menu, with service 5 (kind 0) or 4 (kind 1). */
void func_09A78910_download_task(u8 kind) {
    switch (kind) {
    case 0:
        func_09A97748_download_task(5, 0);
        break;
    case 1:
        func_09A97748_download_task(4, 0);
        break;
    }
    func_09A712E0_download_task();
}

/* Cursor of a menu of `max` entries: stops at the ends below 3, else wraps. */
void func_09A78968_download_task(u8 max) {
    u8 old = D_09AAD6E8_download_task->cursor;

    if ((D_09B895C0_download_task & 0x80) || (D_09B895C0_download_task & 0x10)) {
        if (func_09A73228_download_task(0x80, 0x10, 10) == 0) {
            return;
        }
        D_09AAD6E8_download_task->cursor -= 1;
    } else if ((D_09B895C0_download_task & 0x20) || (D_09B895C0_download_task & 0x40)) {
        if (func_09A73228_download_task(0x20, 0x40, 10) == 0) {
            return;
        }
        D_09AAD6E8_download_task->cursor += 1;
    } else {
        D_09AAD6E8_download_task->unk10 = 0;
    }
    if (max < 3) {
        u8 *p = &D_09AAD6E8_download_task->cursor;
        if (*p <= 0) {
            *p = 1;
        } else if (*p > max) {
            *p = max;
        }
    } else {
        u8 *p = &D_09AAD6E8_download_task->cursor;
        if (*p <= 0) {
            *p = max;
        } else if (*p > max) {
            *p = 1;
        }
    }
    if (old != D_09AAD6E8_download_task->cursor) {
        func_09A97748_download_task(6, 0);
    }
}

/* Cursor of the six slots, two columns of three. */
void func_09A78AB8_download_task(void) {
    u8 old = D_09AAD6E8_download_task->cursor;

    if (D_09B895C0_download_task & 0x10) {
        u8 *p;
        if (func_09A73228_download_task(0x10, 0x10, 10) == 0) {
            return;
        }
        p = &D_09AAD6E8_download_task->cursor;
        if (*p == 1 || *p == 4) {
            *p += 2;
        } else {
            *p -= 1;
        }
    } else if (D_09B895C0_download_task & 0x40) {
        u8 *p;
        if (func_09A73228_download_task(0x40, 0x40, 10) == 0) {
            return;
        }
        p = &D_09AAD6E8_download_task->cursor;
        if (*p == 3 || *p == 6) {
            *p -= 2;
        } else {
            *p += 1;
        }
    } else if ((D_09B895C0_download_task & 0x20) || (D_09B895C0_download_task & 0x80)) {
        u8 *p;
        if (func_09A73228_download_task(0x20, 0x80, 10) == 0) {
            return;
        }
        p = &D_09AAD6E8_download_task->cursor;
        if (*p < 4) {
            *p += 3;
        } else {
            *p -= 3;
        }
    } else {
        D_09AAD6E8_download_task->unk10 = 0;
    }
    if (old != D_09AAD6E8_download_task->cursor) {
        func_09A97748_download_task(6, 0);
    }
}
