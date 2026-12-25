/* unit_09A8F4A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F4A0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Size of a line. */
typedef struct Line {
    u16 w;
    u16 h;
} Line;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CB28_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8DBA0_download_task(Line *, Unk09AAE4D0_CCB2 *);
extern void func_09A8DC98_download_task(Line **);
extern void func_09A8DF48_download_task(Unk09AAE4D0_CCB2 *, Line **);

/* Ends the line and starts the next one. */
void func_09A8F4A0_download_task(Line **line, Unk09AAE4D0_CCB2 *pos) {
    if (D_09AAE4D0_download_task->unk181 == 1) {
        (*line)->w = pos->unk4;
    }
    D_09AAE4D0_download_task->unkCCB2[0].unkC = pos->unk4 - pos->unk0;
    D_09AAE4D0_download_task->unk1C[D_09AAE4D0_download_task->unk18] = 0;
    func_09A8DBA0_download_task(*line, pos);
    D_09AAE4D0_download_task->unk18 = 0;
    func_09A8DF48_download_task(pos, line);
    func_09A8DC98_download_task(line);
    func_09A8CB28_download_task(pos);
    func_09A8D9C0_download_task(pos);
}
