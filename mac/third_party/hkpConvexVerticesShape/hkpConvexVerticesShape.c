// hkpConvexVerticesShape::hkpConvexVerticesShape(float)  macOS 0x10087f820

void FUN_10087f820(undefined4 param_1,undefined8 *param_2)

{
  *(undefined4 *)(param_2 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_2 + 0xc) = 5;
  *(undefined1 *)((long)param_2 + 0xd) = 4;
  *(undefined1 *)((long)param_2 + 0xe) = 0;
  *(undefined1 *)((long)param_2 + 0xf) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = param_1;
  *param_2 = &PTR_thunk_FUN_10087f8c0_100dc96f0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)((long)param_2 + 0x4c) = 0x80000000;
  *(undefined1 *)((long)param_2 + 0x54) = 0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)((long)param_2 + 100) = 0x80000000;
  param_2[0xd] = 0;
  return;
}

