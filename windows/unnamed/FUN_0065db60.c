// FUN_0065db60  Windows 0x65db60

int FUN_0065db60(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_14;
  
  local_14 = local_14 & 0xffffff00;
  FUN_00756240(local_14);
  while (param_2 != 0) {
    uVar1 = FUN_00648ca0();
    FUN_00756070(uVar1,param_2);
    param_2 = FUN_00648cb0();
  }
  iVar4 = 0;
  if (0 < param_1[1]) {
    do {
      iVar3 = *(int *)(*param_1 + iVar4 * 4);
      iVar2 = *(int *)(iVar3 + 0xc);
      if (iVar2 != 0) {
        do {
          iVar2 = FUN_00756220(iVar2,0);
          if (iVar2 != 0) {
            FUN_00756290();
            return iVar3;
          }
          iVar2 = *(int *)(iVar3 + 0x20);
          iVar3 = iVar3 + 0x14;
        } while (iVar2 != 0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[1]);
  }
  FUN_00756290();
  return 0;
}

