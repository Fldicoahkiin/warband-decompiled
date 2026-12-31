// FUN_00476e40  Windows 0x476e40

void __thiscall FUN_00476e40(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0x228 + iVar2 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_3 - *(int *)(param_1 + 4)) / 0x228;
  }
  FUN_004767f0(param_3,1,param_4);
  *param_2 = iVar2 * 0x228 + *(int *)(param_1 + 4);
  return;
}

