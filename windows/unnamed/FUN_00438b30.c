// FUN_00438b30  Windows 0x438b30

void FUN_00438b30(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0x21) {
    FUN_0043dc90(param_1,param_2,param_5,0);
    return;
  }
  iVar3 = (param_3 + 1) / 2;
  iVar1 = param_1 + iVar3 * 4;
  iVar2 = FUN_00436470();
  if (iVar2 < iVar3) {
    FUN_00438b30(param_1,iVar1,iVar3,param_4,param_5);
    param_3 = param_3 - iVar3;
    FUN_00438b30(iVar1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_00438830(param_1,iVar1,iVar3,param_4,param_5);
    param_3 = param_3 - iVar3;
    FUN_00438830(iVar1,param_2,param_3,param_4,param_5);
  }
  FUN_004385d0(param_1,iVar1,param_2,iVar3,param_3,param_4,param_5);
  return;
}

