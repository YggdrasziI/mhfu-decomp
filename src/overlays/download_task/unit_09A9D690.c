/* unit_09A9D690: module download_task (ULES01213), data 0x09A9D690-0x09A9D9A8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;

extern char D_09A9D800_download_task[8];
extern char D_09A9D808_download_task[8];
extern char D_09A9D810_download_task[8];
extern char D_09A9D818_download_task[8];
extern char D_09A9D820_download_task[8];
extern char D_09A9D828_download_task[8];
extern char func_09A69DF8_download_task[];
extern char func_09A69EC8_download_task[];
extern char func_09A69F70_download_task[];
extern char func_09A6A0E0_download_task[];
extern char func_09A6A400_download_task[];
extern char func_09A6A8D8_download_task[];
extern char func_09A6AED0_download_task[];
extern char func_09A6AF08_download_task[];
extern char func_09A6AF18_download_task[];
extern char func_09A6AF28_download_task[];
extern char func_09A6AF70_download_task[];
extern char func_09A6AF80_download_task[];
extern char func_09A6AFC0_download_task[];

char D_09A9D690_download_task[32] __attribute__((aligned(8))) = "Error (sceFontNewLib): 0x%8.8x\012";

char D_09A9D6B0_download_task[32] = "Error: can not alloc memory2\012";

char D_09A9D6D0_download_task[48] = "Error (sceFontFindOptimumFont): 0x%8.8x\012";

char D_09A9D700_download_task[32] = "Error (sceFontOpen): 0x%8.8x\012";

char D_09A9D720_download_task[40] = "Error (sceFontGetFontInfo): 0x%8.8x\012";

char D_09A9D748_download_task[48] = "Error (sceFontGetCharInfo)(%d): 0x%8.8x\012";

char D_09A9D778_download_task[48] = "Error (sceFontGetCharGlyphImage_Clip): 0x%8.8x\012";

char D_09A9D7A8_download_task[32] = "Error (sceFontClose): 0x%8.8x\012";

char D_09A9D7C8_download_task[40] = "Error (sceFontDoneLib): 0x%8.8x\012";

u8 D_09A9D7F0_download_task[8] = {
    0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

s32 D_09A9D7F8_download_task[2] = {
    -1, 0,
};

char D_09A9D800_download_task[8] = "ja";

char D_09A9D808_download_task[8] = "en";

char D_09A9D810_download_task[8] = "de";

char D_09A9D818_download_task[8] = "fr";

char D_09A9D820_download_task[8] = "es";

char D_09A9D828_download_task[8] = "it";

u32 D_09A9D830_download_task[16] = {
    (u32)&D_09A9D800_download_task, (u32)&D_09A9D808_download_task, (u32)&D_09A9D810_download_task, (u32)&D_09A9D818_download_task,
    (u32)&D_09A9D820_download_task, (u32)&D_09A9D828_download_task, (u32)&D_09A9D808_download_task, (u32)&D_09A9D808_download_task,
    (u32)&D_09A9D808_download_task, (u32)&D_09A9D808_download_task, (u32)&D_09A9D808_download_task, (u32)&D_09A9D808_download_task,
    (u32)&D_09A9D808_download_task, 0x00000000, 0x00000000, 0x00000000,
};

char D_09A9D870_download_task[8] = "BsHttp";

u32 jtbl_09A9D878_download_task[14] = {
    (u32)&func_09A69DF8_download_task, (u32)&func_09A69EC8_download_task, (u32)&func_09A69F70_download_task, (u32)&func_09A6A0E0_download_task,
    (u32)&func_09A6A400_download_task, (u32)&func_09A6A8D8_download_task, (u32)&func_09A6AED0_download_task, (u32)&func_09A6AF08_download_task,
    (u32)&func_09A6AF18_download_task, (u32)&func_09A6AF28_download_task, (u32)&func_09A6AF70_download_task, (u32)&func_09A6AF80_download_task,
    (u32)&func_09A6AFC0_download_task, 0x00000000,
};

char D_09A9D8B0_download_task[56] = "Capcom Portable Browser v1.3 for MH_Portable_2nd_G";

char D_09A9D8E8_download_task[24] = "http://xxx.xxxxxx/";

char D_09A9D900_download_task[16] = "Content-Type";

char D_09A9D910_download_task[72] = "multipart/form-data; boundary=---------------------------7d48a3d229ea";

char D_09A9D958_download_task[40] = "application/x-www-form-urlencoded";

char D_09A9D980_download_task[16] = "Accept-Language";

char D_09A9D990_download_task[8] = "Referer";

char D_09A9D998_download_task[16] = "HttPSenD";
