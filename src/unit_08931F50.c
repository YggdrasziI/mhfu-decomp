/* unit_08931F50: module boot (ULES01213), data 0x08931F50-0x08931F68
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 jtbl_08931F50[6] __attribute__((aligned(8))) = {
    0x088A2AE0, 0x088A2AE0, 0x088A2AE0, 0x088A2B04,
    0x088A2AC0, 0x088A2AE0,
};
