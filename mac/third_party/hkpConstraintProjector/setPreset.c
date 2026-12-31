// hkpConstraintProjector::setPreset(hkpConstraintProjector::Preset)  macOS 0x10079c1a0

void FUN_10079c1a0(undefined4 *param_1,int param_2)

{
  *param_1 = 3;
  param_1[1] = 2;
  param_1[2] = 2;
  *(undefined8 *)(param_1 + 3) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 5) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 9) = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  *(undefined8 *)(param_1 + 0xb) = 0x3f8000003f800000;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined8 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((long)param_1 + 0x3e) = 0x101;
  if (param_2 == 3) {
    param_1[1] = 0x10;
    param_1[2] = 1;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xe] = 0x3f800000;
    param_1[0xd] = 0x3f800000;
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined1 *)((long)param_1 + 0x3f) = 0;
    *(undefined1 *)((long)param_1 + 0x3e) = 0;
  }
  else {
    if (param_2 == 2) {
      param_1[1] = 1;
      param_1[2] = 1;
      param_1[3] = 0x3f000000;
      param_1[0xe] = 0x3f333333;
      *(undefined1 *)(param_1 + 0xf) = 1;
      return;
    }
    if (param_2 == 1) {
      *(undefined2 *)(param_1 + 0xf) = 0x101;
      return;
    }
  }
  return;
}

