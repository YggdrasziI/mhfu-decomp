/* unit_09A71D08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A71D08_download_task.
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
    u8 unk29;
} Page;

extern Browser *D_09AAD6E0_download_task;
extern Page *D_09AAD6E8_download_task;
extern u16 D_09B895C4_download_task;
extern void func_09A6B320_download_task(void);
extern void func_09A78910_download_task(u8);
typedef struct Query {
    s32 index;
    s32 unk4;
    char *first;
    char *second;
} Query;

extern char D_09AAD728_download_task[];
extern char *D_09AAD720_download_task;
extern s32 D_09AAD718_download_task;
extern s32 func_09A97748_download_task(s32, Query *);
extern void *memset(void *, s32, u32);
extern s32 func_0880ED70(char *, char *);
extern u32 func_0880EDF8(char *);
extern s32 func_0880BFF0(void *, void *, s32);
extern char *func_09A6B3B8_download_task(void);

void func_09A71D08_download_task(void) {
    Query q;
    s32 i;
    char *a;
    s8 n2;
    char *b;
    s8 n1;

    memset(D_09AAD728_download_task, 0, 0x180);
    a = D_09AAD728_download_task;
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
        char *p = D_09AAD728_download_task;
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
        char *c = D_09AAD728_download_task;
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
        D_09AAD6E8_download_task->unk4 = 2;
        D_09AAD6E0_download_task->unk897D = 1;
    } else if (n2 > 0) {
        D_09AAD6E8_download_task->step = 16;
        D_09AAD6E0_download_task->unk740 = 13;
        D_09AAD6E8_download_task->unk4 = 2;
        D_09AAD6E0_download_task->unk897D = n2;
    } else if (n1 == 0) {
        D_09AAD6E8_download_task->step = 18;
        D_09AAD6E0_download_task->unk740 = 15;
        D_09AAD6E8_download_task->unk4 = 1;
        D_09AAD6E8_download_task->unk29 = 1;
    } else {
        D_09AAD6E8_download_task->step = 17;
        D_09AAD6E0_download_task->unk740 = 14;
        D_09AAD6E8_download_task->unk4 = 2;
        D_09AAD6E0_download_task->unk897D = n1;
    }
}
