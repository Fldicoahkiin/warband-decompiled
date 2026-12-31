// FUN_00686880  Windows 0x686880

void FUN_00686880(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_3;
  iVar2 = iVar1 + 0x5a0;
  if (param_3[4] == 0) {
    iVar2 = iVar1 + 0x1a0;
  }
  (**(code **)(iVar1 + 0x9a0 +
              (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar2 + *(int *)(*param_2 + 0xc)) *
              0x14))(param_1,param_2,param_3,param_4);
  return;
}

