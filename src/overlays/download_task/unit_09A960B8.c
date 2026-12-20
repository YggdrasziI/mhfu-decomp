/* unit_09A960B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A960B8_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Pad state of the game. */
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    char pad8[0x14 - 0x8];
} PadIn;

/* Pad state of the page browser. */
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u8 level;             /* 0x8: how far the stick is pushed, 0 to 3 */
    char pad9[0x10 - 0x9];
} PadOut;

extern PadIn D_09AA8E68_download_task[];
extern s16 D_09AA8E74_download_task;
extern s16 D_09AA8E76_download_task;
extern PadOut D_09B895C0_download_task[];
extern s8 D_09B895CA_download_task;
extern s8 D_09B895CB_download_task;

void func_09A960B8_download_task(void) {
    s32 i = 0;
    PadIn *in = D_09AA8E68_download_task;
    PadOut *out = D_09B895C0_download_task;
    s16 x = D_09AA8E74_download_task;
    s16 y = D_09AA8E76_download_task;

    for (; i < 2; i++, in++, out++) {
        out->unk0 = in->unk0;
        out->unk2 = in->unk2;
        out->unk4 = in->unk4;
        out->unk6 = in->unk6;
        if (x < -0x7E || x > 0x7E || y < -0x7E || y > 0x7E) {
            out->level = 3;
        } else if (x < -0x5A || x > 0x5A || y < -0x5A || y > 0x5A) {
            out->level = 2;
        } else if (x < -0x28 || x > 0x28 || y < -0x28 || y > 0x28) {
            out->level = 1;
        } else {
            out->level = 0;
        }
        D_09B895CA_download_task = x;
        D_09B895CB_download_task = y;
    }
}
