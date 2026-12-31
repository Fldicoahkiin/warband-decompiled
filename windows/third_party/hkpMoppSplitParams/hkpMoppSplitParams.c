// hkpMoppSplitter::hkpMoppSplitParams::hkpMoppSplitParams(hkpMoppMeshType)  Windows 0x6ee290

void __thiscall FUN_006ee290(undefined4 *param_1,int param_2)

{
  *param_1 = 0x3dcccccd;
  param_1[4] = 5;
  param_1[3] = 5;
  param_1[1] = 1000;
  param_1[2] = 10;
  *(undefined1 *)(param_1 + 5) = 1;
  if (param_2 == 0) {
    *param_1 = 0x3e4ccccd;
  }
  else if (param_2 == 1) {
    param_1[2] = 0x1e;
    *param_1 = 0x3d4ccccd;
    return;
  }
  return;
}

