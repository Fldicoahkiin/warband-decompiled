// FUN_00652df0  Windows 0x652df0

undefined4 * __thiscall FUN_00652df0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkStdioStreamWriter::vftable;
  *(undefined1 *)(param_1 + 3) = 0;
  iVar1 = FUN_0062893e();
  if (param_2 == 2) {
    param_1[2] = iVar1 + 0x40;
    return param_1;
  }
  param_1[2] = iVar1 + 0x20;
  return param_1;
}

