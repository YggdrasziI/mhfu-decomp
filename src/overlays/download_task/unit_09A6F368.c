/* unit_09A6F368: module download_task (ULES01213)
 * Bounds: 0x09A6F368-0x09A6FC60, four functions. func_09A6F368 and func_09A6F448 are
 * static: func_09A6F8F0, their only caller, keeps $a0 across its calls to them.
 * Checksum, XOR decoding and flag test of downloaded bonus data.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Browser {
    char pad0[0x1];
    u8 step;          /* 0x0001 */
    char pad2[0x4 - 0x2];
    s32 x;            /* 0x0004 */
    s32 y;            /* 0x0008 */
    char padC[0x10 - 0xC];
    s32 height;       /* 0x0010 */
    char pad14[0x37 - 0x14];
    u8 mode;          /* 0x0037 */
    char pad38[0x3A - 0x38];
    u8 unk3A;         /* 0x003A */
    char pad3B;
    s16 unk3C;        /* 0x003C */
    s16 unk3E;        /* 0x003E */
    char pad40[0x42 - 0x40];
    char url[0x542 - 0x42]; /* 0x0042 */
    char anchor[0x643 - 0x542]; /* 0x0542 */
    u8 unk643;        /* 0x0643 */
    s32 unk644[20];   /* 0x0644 */
    u16 unk694[20];   /* 0x0694 */
    u16 unk6BC[20];   /* 0x06BC */
    char *unk6E4[20]; /* 0x06E4 */
    char pad734[0x738 - 0x734];
    u8 unk738;        /* 0x0738 */
    u8 unk739;        /* 0x0739 */
    u8 unk73A;        /* 0x073A */
    u8 unk73B;        /* 0x073B */
    u8 unk73C;        /* 0x073C */
    u8 unk73D;        /* 0x073D */
    u8 unk73E;        /* 0x073E */
    u8 unk73F;        /* 0x073F */
    u8 unk740;        /* 0x0740 */
    char pad741[0x848 - 0x741];
    s32 unk848;       /* 0x0848 */
    char pad84C[0x854 - 0x84C];
    char *unk854;     /* 0x0854 */
    char pad858[0x85A - 0x858];
    s8 unk85A;        /* 0x085A */
    char pad85B;
    s8 unk85C;        /* 0x085C */
    char pad85D[0x85F - 0x85D];
    u8 unk85F;        /* 0x085F */
    char pad860[0x886C - 0x860];
    u8 *unk886C;      /* 0x886C */
    s8 unk8870;       /* 0x8870 */
    s8 unk8871;       /* 0x8871 */
    char pad8872[0x8878 - 0x8872];
    s16 unk8878;      /* 0x8878 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    u8 unk6;          /* 0x06 */
    char pad7[0x24 - 0x7];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x40 - 0x2C];
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
    char *unk48;      /* 0x48 */
} Element;

extern Element *D_09AAD8A8_download_task[];

typedef struct Result {
    s32 *data;        /* 0x0 */
    s8 result;        /* 0x4 */
    u16 h6;           /* 0x6 */
    u16 h8;           /* 0x8 */
    s32 size;         /* 0xC */
} Result;

extern char D_09A9DB60_download_task[];
extern u32 D_09AAE4F8_download_task;
extern u32 D_09AAE500_download_task;
extern Result *func_09A68228_download_task(char **);
extern s32 func_09A68410_download_task(char **);
extern void func_09A6EF80_download_task(s32);
extern u32 func_0880EDF8(char *);
extern s32 func_0880EFF8(char *, u8 *, u32);

static s32 func_09A6F368_download_task(u8 *p, s32 size) {
    s32 sum = 0;
    s32 i;
    s32 check;

    for (i = 0; i < size; i++) {
        sum += *p++;
    }
    check = 0;
    for (i = 0; i < 2; i++) {
        check <<= 8;
        check += *p++;
    }
    return (u16)sum != check;
}

static void func_09A6F448_download_task(u8 *p, s32 kind) {
    s32 i;

    if (kind == 4) {
        for (i = 0; i < 0x20; i += 4) {
            p[i] ^= 0xC3;
            p[i + 1] ^= 0x4C;
            p[i + 2] ^= 0x50;
            p[i + 3] ^= 0xA7;
        }
    } else if (kind == 2) {
        for (i = 0; i < 0x1C; i += 2) {
            p[i] ^= 0x3E;
            p[i + 1] ^= 0x72;
        }
    }
}

void func_09A6F6A8_download_task(u8 *p, u32 *out) {
    u32 flags = 0;

    if (*p++ == 0xA5) {
        flags |= 0x1;
    }
    if (*p++ == 0x86) {
        flags |= 0x2;
    }
    if (*p++ == 0x18) {
        flags |= 0x4;
    }
    if (*p++ == 0x6) {
        flags |= 0x8;
    }
    if (*p++ == 0x51) {
        flags |= 0x10;
    }
    if (*p++ == 0x3) {
        flags |= 0x20;
    }
    if (*p++ == 0x22) {
        flags |= 0x40;
    }
    if (*p++ == 0x65) {
        flags |= 0x4000;
    }
    if (*p++ == 0x97) {
        flags |= 0x8000;
    }
    if (*p++ == 0x19) {
        flags |= 0x10000;
    }
    if (*p++ == 0x57) {
        flags |= 0x20000;
    }
    if (*p++ == 0xE3) {
        flags |= 0x40000;
    }
    if (*p++ == 0x2F) {
        flags |= 0x80000;
    }
    if (*p++ == 0xAA) {
        flags |= 0x100000;
    }
    if (*p++ == 0x54) {
        flags |= 0x200000;
    }
    if (*p++ == 0xB2) {
        flags |= 0x400000;
    }
    if (*p++ == 0x97) {
        flags |= 0x800000;
    }
    if (*p++ == 0x1) {
        flags |= 0x80;
    }
    if (*p++ == 0x8E) {
        flags |= 0x100;
    }
    if (*p++ == 0x28) {
        flags |= 0x200;
    }
    if (*p++ == 0xA9) {
        flags |= 0x2000;
    }
    if (*p++ == 0x4B) {
        flags |= 0x1000000;
    }
    if (*p++ == 0x5C) {
        flags |= 0x800;
    }
    if (*p++ == 0x65) {
        flags |= 0x1000;
    }
    if (*p++ == 0x27) {
        flags |= 0x2000000;
    }
    if (*p++ == 0x8D) {
        flags |= 0x4000000;
    }
    *out = flags;
}

s32 func_09A6F8F0_download_task(void) {
    s8 err = 0;
    Result *r;
    s32 size;
    u8 *p;

    if (D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk8878]->unk5 != 1) {
        return 0;
    }
    r = func_09A68228_download_task(&D_09AAD6E0_download_task->unk854);
    size = func_09A68410_download_task(&D_09AAD6E0_download_task->unk854);
    if (D_09AAD6E0_download_task->unk848 < size) {
        D_09AAD6E0_download_task->unk848 = size;
    }
    if (r == 0) {
        return 0;
    }
    if (r->data == 0 || r->result != 0) {
        func_09A6EF80_download_task(r->result);
        D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk8878]->unk5 = 2;
        D_09AAD6E0_download_task->mode = 8;
        D_09AAD6E0_download_task->unk848 = 0;
        return -1;
    }
    D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk8878]->unk5 = 2;
    D_09AAD6E0_download_task->unk8870 = 1;
    p = D_09AAD6E0_download_task->unk886C;
    if (D_09AAD6E0_download_task->unk8871 == 0) {
        if (r->size != D_09AAE500_download_task) {
            err = 1;
        } else {
            s32 sum = 0;
            u32 i;

            for (i = 0; i < D_09AAE500_download_task; i++) {
                sum += *p++;
            }
            if ((u16)sum != D_09AAE4F8_download_task) {
                err = 1;
            }
        }
    } else if (D_09AAD6E0_download_task->unk8871 == 1) {
        if (r->size < 0) {
            err = 1;
        } else if (func_0880EFF8(D_09A9DB60_download_task, p, func_0880EDF8(D_09A9DB60_download_task)) != 0) {
            err = 1;
        } else {
            p += func_0880EDF8(D_09A9DB60_download_task);
            if (func_09A6F368_download_task(p, 0x1E) != 0) {
                err = 1;
            } else {
                func_09A6F448_download_task(p, 4);
                if (func_09A6F368_download_task(p, 0x1C) != 0) {
                    err = 1;
                } else {
                    func_09A6F448_download_task(p, 2);
                    if (func_09A6F368_download_task(p, 0x1A) != 0) {
                        err = 1;
                    } else {
                        func_09A6F6A8_download_task(p, (u32 *)D_09AAD6E0_download_task->unk886C);
                    }
                }
            }
        }
    }
    if (err) {
        D_09AAD6E0_download_task->unk848 = 0;
        D_09AAD6E0_download_task->unk8870 = 0;
        return -1;
    }
    D_09AAD6E0_download_task->mode = 10;
    D_09AAD6E0_download_task->unk848 = 100;
    return 0;
}
