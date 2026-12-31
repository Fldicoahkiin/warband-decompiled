// hkpSimpleMeshShape::hkpSimpleMeshShape(float)  macOS 0x1008c76f0

void FUN_1008c76f0(undefined4 param_1,undefined8 *param_2)

{
  FUN_1008b1230(param_2,0x1b,4);
  *param_2 = &PTR_FUN_100dceb30;
  param_2[3] = &PTR_FUN_100dcec08;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined4 *)((long)param_2 + 0x34) = 0x80000000;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)((long)param_2 + 0x44) = 0x80000000;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined4 *)((long)param_2 + 0x54) = 0x80000000;
  *(undefined4 *)(param_2 + 0xb) = param_1;
  *(undefined1 *)((long)param_2 + 0x5c) = 6;
  return;
}

