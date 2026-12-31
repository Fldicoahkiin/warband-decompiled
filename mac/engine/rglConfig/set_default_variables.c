// rglConfig::set_default_variables()  macOS 0x1009fface

void FUN_1009fface(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 0x2d) = 0x3c00000000;
  *(undefined8 *)(param_1 + 0x29) = 0x3200000001;
  *(undefined8 *)(param_1 + 0x2b) = 0x100000001;
  param_1[2] = 1;
  *(undefined8 *)(param_1 + 0x39) = 0;
  *(undefined8 *)(param_1 + 0x33) = 0;
  *(undefined8 *)(param_1 + 0x31) = 0;
  *(undefined8 *)(param_1 + 0x35) = 0x100000001;
  *(undefined8 *)(param_1 + 0x3b) = 0xf00000000;
  *(undefined8 *)(param_1 + 0x37) = 0x100000000;
  param_1[0x2f] = 0;
  *(undefined8 *)(param_1 + 0x3d) = 0x2d000000500;
  *(segment_command **)(param_1 + 0x3f) = &segment_command_100000020;
  *(undefined8 *)(param_1 + 0x41) = 0;
  *(undefined8 *)(param_1 + 0x43) = 0x100000001;
  *(undefined8 *)(param_1 + 0x45) = 0x100000001;
  *(undefined8 *)(param_1 + 0x47) = 0x200000000;
  *(undefined8 *)(param_1 + 0x49) = 0;
  *(undefined8 *)(param_1 + 0x4b) = 0x42c8000000000000;
  *(undefined8 *)(param_1 + 0x4d) = 0;
  *(undefined8 *)(param_1 + 0x4f) = 0x1000000000;
  param_1[0x51] = 0;
  param_1[6] = 0x3f000000;
  param_1[7] = 0;
  param_1[4] = 0x3ecccccd;
  param_1[5] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x12) = 0x200000002;
  *(undefined8 *)(param_1 + 0x14) = 2;
  param_1[0x21] = 0x3eaf34d7;
  *(mach_header **)(param_1 + 0x16) = &__mh_execute_header;
  *(undefined8 *)(param_1 + 0x18) = 0x100000001;
  *(undefined8 *)(param_1 + 0x1a) = 0x100000001;
  *(undefined8 *)(param_1 + 0x1c) = 0x200000000;
  param_1[3] = 0;
  *(undefined8 *)(param_1 + 8) = 0x100000001;
  *(undefined8 *)(param_1 + 10) = 0x100000001;
  param_1[0xc] = 1;
  *param_1 = 3;
  param_1[1] = 3;
  param_1[0x11] = 5;
  param_1[0x28] = 0;
  param_1[0x1e] = 2;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined8 *)(param_1 + 0xd) = 0x3200000001;
  *(undefined8 *)(param_1 + 0xf) = 0x1400000001;
  param_1[0x22] = 1;
  param_1[0x23] = 2;
  *(undefined8 *)(param_1 + 0x24) = 0x3f000000400ccccd;
  *(undefined8 *)(param_1 + 0x26) = 0x3fc000003f000000;
  *(mach_header **)(param_1 + 0x52) = &__mh_execute_header;
  *(undefined8 *)(param_1 + 0x54) = 1;
  param_1[0x56] = 1;
  return;
}

