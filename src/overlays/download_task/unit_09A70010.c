/* unit_09A70010: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A70010_download_task.
 */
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

extern void func_09A966A0_download_task(s32);
extern void func_09A95C50_download_task(void (*)(void));
extern void func_09A827F0_download_task(void);
extern void func_09A84A08_download_task(void);
extern void func_09A84CF8_download_task(void);
extern void func_09A850C8_download_task(void);
extern void func_09A85468_download_task(s32, s32, s32);
extern void func_09A856C8_download_task(s32, s32, s32);
extern void func_09A858F8_download_task(s32, s32, s32);
extern void func_09A866D8_download_task(void);
extern void func_09A86008_download_task(void);

void func_09A70010_download_task(void) {
    func_09A966A0_download_task(0);
    func_09A95C50_download_task((void *)func_09A827F0_download_task);
    func_09A966A0_download_task(1);
    func_09A95C50_download_task((void *)func_09A84A08_download_task);
    func_09A966A0_download_task(2);
    func_09A95C50_download_task((void *)func_09A84CF8_download_task);
    func_09A95C50_download_task((void *)func_09A850C8_download_task);
    func_09A95C50_download_task((void *)func_09A85468_download_task);
    func_09A966A0_download_task(3);
    func_09A95C50_download_task((void *)func_09A856C8_download_task);
    func_09A966A0_download_task(4);
    func_09A95C50_download_task((void *)func_09A858F8_download_task);
    func_09A966A0_download_task(6);
    func_09A95C50_download_task((void *)func_09A866D8_download_task);
    func_09A966A0_download_task(8);
    func_09A95C50_download_task((void *)func_09A86008_download_task);
    D_09AAD6E0_download_task->step = 2;
}
