// FUN_0054ddb0  Windows 0x54ddb0

void __thiscall FUN_0054ddb0(uint param_1,undefined4 param_2)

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
    uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 3;
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)(iVar2 - iVar1 >> 3) < uVar3) {
    local_4 = param_1 & 0xffffff00;
    FUN_0041f400(iVar2,1,param_2,param_1,param_2,local_4);
    *(int *)(param_1 + 8) = iVar2 + 8;
    return;
  }
  FUN_0041f8c0(iVar2,1,param_2);
  return;
}

