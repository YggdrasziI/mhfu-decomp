/* unit_09AA8984: module download_task (ULES01213), .bss 0x09AA8984-0x09BA4D80
 * Bounds (hypothesis): the variables without a value of several source files, up to the next unit with some.
 * Types: those of the units that use them.
 */
#include "unk_browser.h"
#include "unk_displist.h"
#include "unk_download.h"
#include "unk_msg.h"
#include "unk_page.h"
#include "unk_types_boot.h"
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* the compiler puts them in memory from the last one to the first, and aligns a pointer only with the attribute before the star */
char D_09BA4D20_download_task[96] __attribute__((aligned(8)));
u32 D_09BA4D18_download_task __attribute__((aligned(8)));
s32 D_09BA4D10_download_task __attribute__((aligned(8)));
u8 D_09BA4D08_download_task __attribute__((aligned(8)));
u8 D_09BA4D00_download_task;
char *D_09BA4CFC_download_task;
char __attribute__((aligned(8))) *D_09BA4CF8_download_task;
char *D_09BA4CF0_download_task;
Unk09B950F0 D_09B950F0_download_task[0x300] __attribute__((aligned(8)));
Unk09B950F0 *D_09B950E8_download_task;
Unk09B950F0 *D_09B950C0_download_task[10];
Unk09B950F0 __attribute__((aligned(8))) *D_09B95098_download_task[10];
s32 D_09B95090_download_task __attribute__((aligned(8)));
s32 D_09B95088_download_task;
char D_09B8C6D8_download_task[0x89B0];
char D_09B8C6A8_download_task[48];
Unk09B8C628 D_09B8C628_download_task[16] __attribute__((aligned(8)));
void __attribute__((aligned(8))) *D_09B8C620_download_task;
void __attribute__((aligned(8))) *D_09B8C618_download_task;
void __attribute__((aligned(8))) *D_09B8C610_download_task;
void *D_09B8C608_download_task;
char D_09B89608_download_task[0x3000];
Unk088AD1EC_0 D_09B895E0_download_task;
Unk09B895C0 D_09B895C0_download_task[2];
char D_09B795C0_download_task[0x10000];
char D_09AF95C0_download_task[0x80000] __attribute__((aligned(8)));
Unk09AF9280 D_09AF9280_download_task[3];
Unk09AF6F00 D_09AF6F00_download_task[32];
Unk09AA9138 D_09AF4D80_download_task[32];
Unk09AA8F18 D_09AF1E00_download_task[40];
Unk09AEFD40 D_09AEFD40_download_task[16];
char D_09AEBD40_download_task[0x4000];
char D_09AE7D40_download_task[0x4000];
char D_09AE3D40_download_task[0x4000];
char D_09ADFD40_download_task[0x4000];
char D_09ADBD40_download_task[0x4000];
char D_09AD7D40_download_task[0x4000];
char D_09AD3D40_download_task[0x4000];
char D_09ACFD40_download_task[0x4000];
char D_09ACED40_download_task[0x1000];
char D_09ACEC40_download_task[0x100];
char D_09ACEB40_download_task[0x100];
char D_09AC6B40_download_task[0x8000];
char D_09ABEB40_download_task[0x8000];
char D_09AB6B40_download_task[0x8000];
char D_09AB6928_download_task[0x218] __attribute__((aligned(8)));
u8 D_09AB6920_download_task __attribute__((aligned(8)));
u8 D_09AB6918_download_task __attribute__((aligned(8)));
s8 D_09AB6910_download_task;
char D_09AAE510_download_task[0x8400] __attribute__((aligned(8)));
s32 D_09AAE508_download_task __attribute__((aligned(8)));
u32 D_09AAE500_download_task __attribute__((aligned(8)));
u32 D_09AAE4F8_download_task __attribute__((aligned(8)));
s32 D_09AAE4F0_download_task __attribute__((aligned(8)));
s32 D_09AAE4E8_download_task __attribute__((aligned(8)));
u16 D_09AAE4E0_download_task[2] __attribute__((aligned(8)));
s32 D_09AAE4D8_download_task __attribute__((aligned(8)));
Unk09AAE4D0 __attribute__((aligned(8))) *D_09AAE4D0_download_task;
u8 D_09AAE4C8_download_task __attribute__((aligned(8)));
s16 D_09AAE4C0_download_task __attribute__((aligned(8)));
s16 D_09AAE4B8_download_task __attribute__((aligned(8)));
u32 D_09AAE4B0_download_task __attribute__((aligned(8)));
s32 D_09AAE4A8_download_task;
Unk09B950F0 *D_09AAD8A8_download_task[0x300];
Unk09AAD728 D_09AAD728_download_task __attribute__((aligned(8)));
char __attribute__((aligned(8))) *D_09AAD720_download_task;
s32 D_09AAD718_download_task __attribute__((aligned(8)));
s32 D_09AAD710_download_task __attribute__((aligned(8)));
s32 D_09AAD708_download_task __attribute__((aligned(8)));
s32 D_09AAD700_download_task __attribute__((aligned(8)));
s32 D_09AAD6F8_download_task __attribute__((aligned(8)));
s32 D_09AAD6F0_download_task __attribute__((aligned(8)));
Unk09AAD6E8 __attribute__((aligned(8))) *D_09AAD6E8_download_task;
Unk09AAD6E0 *D_09AAD6E0_download_task;
Unk09AACBE0 D_09AACBE0_download_task[8];
Unk09AACBC8 D_09AACBC8_download_task;
Unk09AAB720 D_09AAB728_download_task[220] __attribute__((aligned(8)));
Unk09AAB720 __attribute__((aligned(8))) *D_09AAB720_download_task;
Unk09AAB720 __attribute__((aligned(8))) *D_09AAB718_download_task;
Unk09AAB720 *D_09AAB710_download_task;
Unk09AA9710 D_09AA9710_download_task[0x200] __attribute__((aligned(8)));
f32 D_09AA9708_download_task __attribute__((aligned(8)));
f32 D_09AA9700_download_task __attribute__((aligned(8)));
f32 D_09AA96F8_download_task __attribute__((aligned(8)));
s32 D_09AA96F0_download_task;
Unk09AA95E8 D_09AA95E8_download_task __attribute__((aligned(8)));
s32 D_09AA95E0_download_task __attribute__((aligned(8)));
s32 D_09AA95D8_download_task __attribute__((aligned(8)));
char __attribute__((aligned(8))) *D_09AA95D0_download_task;
Unk09AF9280 __attribute__((aligned(8))) *D_09AA95C8_download_task;
Unk09AF6F00 *D_09AA95C0_download_task;
char D_09AA94A8_download_task[0x118] __attribute__((aligned(8)));
Unk09AA9138 __attribute__((aligned(8))) *D_09AA94A0_download_task;
Unk09AEFD40 __attribute__((aligned(8))) *D_09AA9498_download_task;
Unk09AA8F18 *D_09AA9490_download_task;
char __attribute__((aligned(8))) *D_09AA9470_download_task[8];
Unk09AA9138 D_09AA9360_download_task __attribute__((aligned(8)));
Unk09AA9138 D_09AA9250_download_task __attribute__((aligned(8)));
Unk09AA9138 D_09AA9140_download_task __attribute__((aligned(8)));
Unk09AA9138 __attribute__((aligned(8))) *D_09AA9138_download_task;
Unk09AA9138 D_09AA9028_download_task __attribute__((aligned(8)));
Unk09AA9138 D_09AA8F18_download_task __attribute__((aligned(8)));
u8 D_09AA8F11_download_task;
u8 D_09AA8F10_download_task;
Unk09A68228_r D_09AA8F00_download_task __attribute__((aligned(8)));
s32 D_09AA8EF8_download_task;
void *D_09AA8EB8_download_task[16];
Unk09AA8E68 D_09AA8E68_download_task[4];
char D_09AA8D68_download_task[0x100] __attribute__((aligned(8)));
Unk09AA8CB0 D_09AA8CB0_download_task;
char D_09AA89B0_download_task[0x300];
Unk088AD1EC_0 D_09AA8988_download_task __attribute__((aligned(8)));
