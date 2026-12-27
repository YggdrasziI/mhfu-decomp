/* unit_089CBA6C: module boot (ULES01213), data 0x089CBA6C-0x089CBA90
 * Bounds (hypothesis): initialised data between the virtual tables and .bss.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;

extern char D_09A5F200[];
extern char D_09C19000[];
extern char D_09D1A180[];
extern char func_08804000[];

u32 D_089CBA6C = 0; /* padding: the next table starts on 16 bytes */

void *D_089CBA70[8] = {
    func_08804000, D_09A5F200, D_09C19000, D_09D1A180,
    (void *)0x09D63000, (void *)0x09D65400, 0, 0,
};
