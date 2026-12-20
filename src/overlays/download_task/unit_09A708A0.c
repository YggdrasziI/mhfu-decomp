/* unit_09A708A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A708A0_download_task.
 */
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

extern u16 D_09B895C0_download_task;
extern u16 D_09B895C4_download_task;
extern void func_09A74B48_download_task(void);
extern void func_09A75FD0_download_task(void);
extern void func_09A78238_download_task(s32);
extern s32 func_09A97748_download_task(s32, void *);
extern s8 func_09A70298_download_task(void);
extern void func_09A6BB88_download_task(void);
extern void func_09A74FF0_download_task(void);
extern void func_09A74F20_download_task(void);
extern void func_09A787B8_download_task(char *);
extern void func_09A785E8_download_task(void);
extern s32 func_09A66770_download_task(void);
extern void func_09A74F88_download_task(void);
extern s8 func_09A76218_download_task(void);
extern void func_09A75A08_download_task(void);
extern void func_09A753E0_download_task(void);
extern void func_09A75088_download_task(void);
extern void func_09A75D58_download_task(void);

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
        D_09AAD6E8_download_task->unk6 = 0;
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
        } else if (((D_09AAD6E0_download_task->flags & 8) >> 3) != 0 && !(D_09B895C0_download_task & 0x4000) && (D_09B895C4_download_task & 0x2000) && D_09AAD6E8_download_task->unk6 == 0) {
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
        } else if (!(D_09B895C0_download_task & 0x4000) && (D_09B895C4_download_task & 0x100) && D_09AAD6E8_download_task->unk6 == 0) {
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
        } else if (!(D_09B895C0_download_task & 0x4000) && (D_09B895C4_download_task & 0x200) && D_09AAD6E8_download_task->unk6 == 0) {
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
                if (D_09AAD6E8_download_task->unk6 == 0) {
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
