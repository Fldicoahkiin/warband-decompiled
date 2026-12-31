// FUN_0050c890  Windows 0x50c890

void __thiscall FUN_0050c890(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x24;
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)((iVar2 - iVar1) / 0x24) < uVar3) {
    local_4 = param_1 & 0xffffff00;
    FUN_00445770(iVar2,1,param_2,param_1,param_2,local_4);
    *(int *)(param_1 + 8) = iVar2 + 0x24;
    return;
  }
  FUN_0050c570(&param_2,iVar2,param_2);
  return;
}

