// FUN_0049f1a0  Windows 0x49f1a0

void __thiscall FUN_0049f1a0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  *(float *)(param_1 + 0x6000) = (float)iVar1;
  FUN_006256b0((double)iVar1);
  uVar2 = FUN_00624870();
  *(undefined4 *)(param_1 + 0x6004) = uVar2;
  return;
}

