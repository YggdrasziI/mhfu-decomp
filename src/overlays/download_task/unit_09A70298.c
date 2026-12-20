/* unit_09A70298: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A70298_download_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Browser {
    char pad0[0x1];
    u8 step;          /* 0x0001 */
    char pad2[0x4 - 0x2];
    s32 scrollX;      /* 0x0004 */
    s32 scrollY;      /* 0x0008 */
    s32 width;        /* 0x000C */
    s32 height;       /* 0x0010 */
    char pad14[0x20 - 0x14];
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    s16 unk28;        /* 0x0028 */
    char pad2A[0x37 - 0x2A];
    u8 mode;          /* 0x0037 */
    s8 unk38;         /* 0x0038 */
    char pad39;
    u8 unk3A;         /* 0x003A */
    char pad3B;
    s16 unk3C;        /* 0x003C */
    char pad3E[0x242 - 0x3E];
    char unk242[0x100]; /* 0x0242 */
    char unk342[0x100]; /* 0x0342 */
    char unk442[0x200]; /* 0x0442 */
    s8 unk642;        /* 0x0642 */
    char pad643[0x734 - 0x643];
    s16 unk734;       /* 0x0734 */
    char pad736[0x73C - 0x736];
    u8 unk73C;        /* 0x073C */
    u8 unk73D;        /* 0x073D */
    u8 unk73E;        /* 0x073E */
    u8 unk73F;        /* 0x073F */
    u8 unk740;        /* 0x0740 */
    char pad741[0x859 - 0x741];
    s8 unk859;        /* 0x0859 */
    s8 unk85A;        /* 0x085A */
    u8 unk85B;        /* 0x085B */
    u8 unk85C;        /* 0x085C */
    u8 unk85D;        /* 0x085D */
    char pad85E[0x8871 - 0x85E];
    s8 unk8871;       /* 0x8871 */
    char pad8872[0x8878 - 0x8872];
    s16 unk8878;      /* 0x8878 */
    char pad887A[0x8990 - 0x887A];
    s32 unk8990;      /* 0x8990 */
    s8 unk8994;       /* 0x8994 */
    char pad8995;
    s8 unk8996;       /* 0x8996 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Menu {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x4 - 0x2];
    u8 cursor;        /* 0x04 */
    char pad5;
    u8 unk6;          /* 0x06 */
    char pad7[0x10 - 0x7];
    s16 unk10;        /* 0x10 */
    s16 unk12;        /* 0x12 */
    s16 unk14;        /* 0x14 */
    char pad16[0x20 - 0x16];
    s32 unk20;        /* 0x20 */
    s32 unk24;        /* 0x24 */
} Menu;

extern Menu *D_09AAD6E8_download_task;

typedef struct Elem {
    u8 unk0;          /* 0x00 */
    char pad1;
    u8 unk2;          /* 0x02 */
    char pad3[0x24 - 0x3];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    char pad34[0x40 - 0x34];
    char *unk40;      /* 0x40 */
} Elem;

extern Elem *D_09AAD8A8_download_task[];

extern u16 D_09B895C0_download_task;
extern u16 D_09B895C4_download_task;
extern void func_09A78818_download_task(s32, s32);
extern void func_09A78238_download_task(s32);
extern s8 func_09A73228_download_task(s32, s32, s32);

s8 func_09A70298_download_task(void) {
    Elem *e;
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
                    if (e == 0 || e->unk0 == 0) {
                        break;
                    }
                    if (e->unk2 == 0xD && (e->unk0 & 0xFF) == 5 && e->y > (f32)D_09AAD6E0_download_task->scrollY && e->y < (f32)(D_09AAD6E0_download_task->scrollY + 0x110)) {
                        func_09A78238_download_task(i);
                        D_09AAD6E0_download_task->unk734 = i;
                        return 1;
                    }
                }
                return 2;
            }
        } else if (D_09B895C0_download_task & 0x10) {
            if (func_09A73228_download_task(0x10, 0x10, 0xA) != 0 && D_09AAD6E0_download_task->height >= 0x440 && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                if (D_09AAD6E0_download_task->scrollY - 0x220 >= 0) {
                    func_09A78818_download_task(0, -0x220);
                } else {
                    D_09AAD6E0_download_task->scrollY = (D_09AAD6E0_download_task->height / 0x220 - 1) * 0x220;
                }
                return 3;
            }
        } else if (D_09B895C0_download_task & 0x40) {
            if (func_09A73228_download_task(0x40, 0x40, 0xA) != 0 && D_09AAD6E0_download_task->height >= 0x440 && (D_09AAD6E0_download_task->scrollY + 0x220) % 0x220 == 0) {
                if (D_09AAD6E0_download_task->scrollY + 0x440 < D_09AAD6E0_download_task->height) {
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
                    if (e == 0 || e->unk0 == 0) {
                        break;
                    }
                    if (e->unk2 == 0xD && (e->unk0 & 0xFF) == 5 && e->y > (f32)D_09AAD6E0_download_task->scrollY && e->y < (f32)(D_09AAD6E0_download_task->scrollY + 0x110)) {
                        func_09A78238_download_task(i);
                        D_09AAD6E0_download_task->unk734 = i;
                        return 1;
                    }
                }
                return 2;
            }
        } else if (D_09B895C4_download_task & 0x200) {
            if (D_09AAD6E0_download_task->scrollY + 0x220 < D_09AAD6E0_download_task->height) {
                func_09A78818_download_task(0, 0x110);
            } else {
                D_09AAD6E0_download_task->scrollY = 0x110;
            }
            return 4;
        } else if (D_09B895C4_download_task & 0x100) {
            if (D_09AAD6E0_download_task->scrollY - 0x220 >= 0) {
                func_09A78818_download_task(0, -0x110);
            } else {
                D_09AAD6E0_download_task->scrollY = (D_09AAD6E0_download_task->height / 0x110 - 1) * 0x110;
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
