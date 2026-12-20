/* unit_09A8E8E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E8E8_download_task.
 */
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

extern void func_09A81808_download_task(char *);

void func_09A8E8E8_download_task(void) {
    G->unk14 = 0;
    if (G->draw) {
        func_09A81808_download_task(G->title);
    }
}
