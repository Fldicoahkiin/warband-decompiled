// FUN_00438830  Windows 0x438830

void __thiscall
FUN_00438830(uint param_1,int param_2,undefined4 param_3,uint param_4,int param_5,undefined4 param_6
            )

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_4;
  
  uVar1 = param_4;
  iVar4 = param_2;
  if (0x1f < (int)param_4) {
    uVar3 = param_4 >> 5;
    iVar2 = param_2;
    do {
      iVar4 = iVar2 + 0x80;
      FUN_0043dc90(iVar2,iVar4,param_6,0);
      uVar3 = uVar3 - 1;
      iVar2 = iVar4;
    } while (uVar3 != 0);
  }
  FUN_0043dc90(iVar4,param_3,param_6,0);
  iVar4 = 0x20;
  local_4 = param_1;
  if (0x20 < (int)param_4) {
    do {
      (*(undefined4 **)(param_5 + 0x10))[1] = **(undefined4 **)(param_5 + 0x10);
      param_4 = param_4 & 0xffffff00;
      FUN_00438490(param_2,param_3,0,0,0,0,*(undefined4 *)(param_5 + 0x10),iVar4,uVar1,param_6,
                   param_4);
      local_4 = local_4 & 0xffffff00;
      FUN_00437940(**(undefined4 **)(param_5 + 0x10),(*(undefined4 **)(param_5 + 0x10))[1],param_2,
                   iVar4 * 2,uVar1,param_6,local_4);
      iVar4 = iVar4 * 4;
    } while (iVar4 < (int)uVar1);
  }
  return;
}

