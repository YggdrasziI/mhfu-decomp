/* unit_09B0DBF0: module lobby_task (ULES01213), data 0x09B0DBF0-0x09B0DCD8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B0DC8A_lobby_task (0x09B0DC8A) is inside the global before it */

u32 D_09B0DBF0_lobby_task[8] __attribute__((aligned(8))) = {
    0x00FAFE4E, 0x00000000, 0x00FA01B2, 0x00B40000,
    0xFF07FE4E, 0x000000B4, 0xFF0701B2, 0x00B400B4,
};

u32 D_09B0DC10_lobby_task[30] = {
    0xFF7E002A, 0x0000FFA1, 0x0029111A, 0x0050FF56,
    0x1118002D, 0xFF10002B, 0x001EFF7E, 0x00281116,
    0x006EFF60, 0x1114003C, 0xFF38002A, 0x0046FFB5,
    0x00281014, 0xFF97FF60, 0x01120032, 0xFF740029,
    0xFFD3FFA6, 0x002A110F, 0x005FFF7E, 0x010CFFD3,
    0xFF10002B, 0xFFBAFF97, 0x002B1009, 0x0064FF74,
    0x0209000A, 0xFF38002A, 0xFFF10064, 0x00281005,
    0x0041FF60, 0x1100FFC7,
};

u32 D_09B0DC88_lobby_task[20] = {
    0x000B0046, 0x00010050, 0x0012005A, 0x00060064,
    0x0014006E, 0x00040078, 0x000C0082, 0x0010008C,
    0x00050096, 0x000700A0, 0x000FFFBA, 0x0008FFB0,
    0x000CFFA6, 0x0009FF9C, 0x000AFF92, 0x0011FF88,
    0x0002FF7E, 0x0013FF74, 0x000DFF6A, 0x0003FF60,
};
