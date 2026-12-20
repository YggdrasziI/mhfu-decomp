/* unit_09A6AF80: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AF80_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 sceHttpDeleteRequest(s32);
extern s32 sceHttpDeleteConnection(s32);
extern s32 sceHttpDeleteTemplate(s32);

void func_09A6AF80_download_task(char *arg0) {
    sceHttpDeleteRequest(*(s32 *)(arg0 + 0x144));
    sceHttpDeleteConnection(*(s32 *)(arg0 + 0x140));
    sceHttpDeleteTemplate(*(s32 *)(arg0 + 0x13C));
    *(u8 *)(arg0 + 0x134) = 12;
}
