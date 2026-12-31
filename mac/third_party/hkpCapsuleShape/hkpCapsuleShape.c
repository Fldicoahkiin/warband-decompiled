// hkpCapsuleShape::hkpCapsuleShape(hkVector4f const&, hkVector4f const&, float)  macOS 0x10089e3b0

void FUN_10089e3b0(undefined4 param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *(undefined4 *)(param_2 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_2 + 0xc) = 4;
  *(undefined1 *)((long)param_2 + 0xd) = 4;
  *(undefined1 *)((long)param_2 + 0xe) = 0;
  *(undefined1 *)((long)param_2 + 0xf) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = param_1;
  *param_2 = &PTR_FUN_100dcb610;
  *(undefined4 *)(param_2 + 4) = *param_3;
  *(undefined4 *)((long)param_2 + 0x24) = param_3[1];
  *(undefined4 *)(param_2 + 5) = param_3[2];
  *(undefined4 *)((long)param_2 + 0x2c) = param_1;
  *(undefined4 *)(param_2 + 6) = *param_4;
  *(undefined4 *)((long)param_2 + 0x34) = param_4[1];
  *(undefined4 *)(param_2 + 7) = param_4[2];
  *(undefined4 *)((long)param_2 + 0x3c) = param_1;
  return;
}

