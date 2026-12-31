// FUN_0065e6d0  Windows 0x65e6d0

undefined4 FUN_0065e6d0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_00649120(param_3,param_4);
  if (((*(char *)(param_2 + 0xc) == '\x19') && (iVar2 = FUN_00654010(), iVar2 != 0)) &&
     (param_2 = FUN_0065e5e0(), 0 < param_2)) {
    do {
      iVar5 = 0;
      iVar3 = FUN_00648e60();
      if (0 < iVar3) {
        do {
          uVar4 = FUN_00648e80(iVar5);
          iVar3 = FUN_0065e6d0(iVar2,uVar4,iVar5,param_4);
          if (iVar3 == 0) {
            uVar1 = 0;
          }
          iVar5 = iVar5 + 1;
          iVar3 = FUN_00648e60();
        } while (iVar5 < iVar3);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return uVar1;
}

