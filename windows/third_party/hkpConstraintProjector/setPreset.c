// hkpConstraintProjector::setPreset(hkpConstraintProjector::Preset)  Windows 0x6e0a70

void __thiscall FUN_006e0a70(undefined4 *param_1,int param_2)

{
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[1] = 2;
  param_1[5] = 0x3f800000;
  param_1[2] = 2;
  param_1[6] = 0x3f800000;
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined1 *)((int)param_1 + 0x3d) = 1;
  }
  else if (param_2 == 2) {
    param_1[1] = 1;
    param_1[3] = 0x3f000000;
    param_1[2] = 1;
    param_1[0xe] = 0x3f333333;
    *(undefined1 *)(param_1 + 0xf) = 1;
    return;
  }
  return;
}

