/* unit_09A62290: module install_task (ULES01213), data 0x09A62290-0x09A62380
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09A62290_install_task[4] __attribute__((aligned(8))) = {
    0x53454C55, 0x31323130, 0x54414433, 0x00000000,
};

u32 D_09A622A0_install_task[2] = {
    0x00003E3C, 0x00000000,
};

u32 D_09A622A8_install_task[2] = {
    0x64383025, 0x00000000,
};

u32 D_09A622B0_install_task[2] = {
    0x00000000, 0x00000000,
};

u32 D_09A622B8_install_task[8] = {
    0x736E6F4D, 0x20726574, 0x746E7548, 0x46207265,
    0x64656572, 0x55206D6F, 0x6574696E, 0x00A284E2,
};

u32 D_09A622D8_install_task[4] = {
    0x74736E49, 0x206C6C61, 0x61746144, 0x00000000,
};

u32 D_09A622E8_install_task[14] = {
    0x74736E49, 0x206C6C61, 0x61746144, 0x726F6620,
    0x6E6F4D20, 0x72657473, 0x6E754820, 0x0A726574,
    0x65657246, 0x206D6F64, 0x74696E55, 0xA284E265,
    0x0000002E, 0x00000000,
};

u32 D_09A62320_install_task[2] = {
    0x03020100, 0x03010001,
};

u32 D_09A62328_install_task[22] = {
    0x04030201, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};
