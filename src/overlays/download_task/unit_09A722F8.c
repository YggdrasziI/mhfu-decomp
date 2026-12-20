/* unit_09A722F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A722F8_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Browser {
    char pad0[0x1];
    u8 step;          /* 0x0001 */
    char pad2[0x37 - 0x2];
    u8 mode;          /* 0x0037 */
    char pad38[0x740 - 0x38];
    u8 unk740;        /* 0x0740 */
    char pad741[0x8868 - 0x741];
    s8 unk8868;       /* 0x8868 */
    char pad8869[0x8871 - 0x8869];
    s8 unk8871;       /* 0x8871 */
    char pad8872[0x887A - 0x8872];
    s16 unk887A;      /* 0x887A */
    char pad887C[0x897D - 0x887C];
    s8 unk897D;       /* 0x897D */
} Browser;

typedef struct Page {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x4 - 0x2];
    u8 unk4;
    char pad5[0x28 - 0x5];
    u8 unk28;
} Page;

extern Browser *D_09AAD6E0_download_task;
extern Page *D_09AAD6E8_download_task;
extern u16 D_09B895C4_download_task;
extern s32 func_09A97748_download_task(s32, void *);
extern void func_09A6B320_download_task(void);
extern void func_09A78910_download_task(u8);
extern s32 func_09A78D58_download_task(void);
extern void func_09A78AB8_download_task(void);

typedef struct Ent {
    s8 name[0x1A];
} Ent;
extern char D_09AAD728_download_task[];

void func_09A722F8_download_task(void) {
    if (func_09A78D58_download_task() == 0) {
        s32 i;
        char *a = D_09AAD728_download_task;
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
            s32 v = D_09AAD6E8_download_task->unk4;

            if (v > 0 && v < 7) {
                func_09A97748_download_task(4, 0);
                D_09AAD6E0_download_task->unk897D = D_09AAD6E8_download_task->unk4;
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
