/* unit_09A61C60: module demo_task (ULES01213), data 0x09A61C60-0x09A61C78
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef signed int s32;

s32 D_09A61C60_demo_task[6] = {
    1, 3, 2, 4,
    5, 0,
};
