/* unit_09A95CB8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95CB8_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Colors;

extern void func_09A95CB0_download_task(s32, s32, s32, s32, s32);
extern Colors D_09AA7EC0_download_task[];
extern s32 D_09AA7F60_download_task;
extern s32 D_09AA7F64_download_task;
extern s32 D_09AA7F68_download_task;
extern s32 D_09AA7F6C_download_task;

void func_09A95CB8_download_task(void) {
    u32 i;
    Colors *p = D_09AA7EC0_download_task;

    for (i = 0; i < 13; i++, p++) {
        func_09A95CB0_download_task(i, 0, p->unk0, p->unk4, p->unk8);
    }
    func_09A95CB0_download_task(i, D_09AA7F60_download_task, D_09AA7F64_download_task, D_09AA7F68_download_task, D_09AA7F6C_download_task);
}
