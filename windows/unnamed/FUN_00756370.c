// FUN_00756370  Windows 0x756370

void FUN_00756370(undefined4 param_1,undefined4 param_2,uint param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_00655660(param_1,0);
  if ((param_3 & uVar1) == 0) {
    do {
      FUN_006555a0(param_1,uVar1 | param_3);
      iVar4 = 0;
      iVar2 = FUN_00648ed0();
      if (0 < iVar2) {
        do {
          uVar3 = FUN_00648ee0(iVar4);
          iVar2 = FUN_00654010();
          if (iVar2 != 0) {
            FUN_00756370(iVar2,param_2,param_3,param_4);
          }
          (*param_4)(uVar3);
          iVar4 = iVar4 + 1;
          iVar2 = FUN_00648ed0();
        } while (iVar4 < iVar2);
      }
      iVar2 = FUN_00648cc0();
      if (iVar2 == 0) {
        return;
      }
      param_1 = FUN_00648cc0();
      uVar1 = FUN_00655660(param_1,0);
    } while ((param_3 & uVar1) == 0);
  }
  return;
}

