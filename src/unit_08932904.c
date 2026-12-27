/* unit_08932904: module boot (ULES01213), data 0x08932904-0x0893290C
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_089B7E84[];

void *D_08932904[2] = {
    &D_089B7E84, 0,
};
