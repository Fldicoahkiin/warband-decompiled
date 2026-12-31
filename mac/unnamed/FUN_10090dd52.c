// FUN_10090dd52  macOS 0x10090dd52

long FUN_10090dd52(undefined8 param_1,undefined4 *param_2,long param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined4 uStack_10050;
  undefined4 uStack_1004c;
  undefined4 uStack_10048;
  undefined4 uStack_10040;
  int iStack_1003c;
  long alStack_10038 [8194];
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((param_3 == 0) || (cVar2 = FUN_10090de42(param_3,param_2), cVar2 == '\0')) {
    uStack_10050 = *param_2;
    uStack_1004c = param_2[1];
    param_3 = 0;
    uStack_10048 = 0;
    uStack_10040 = 0;
    FUN_10090ded2(DAT_101464b60,&uStack_10050,&uStack_10040,0x1200100,alStack_10038,&iStack_1003c);
    if (0 < iStack_1003c) {
      param_3 = 0;
      lVar4 = 0;
      iVar3 = iStack_1003c;
      do {
        if (-1 < *(int *)(alStack_10038[lVar4] + 8)) {
          cVar2 = FUN_10090de42(alStack_10038[lVar4],param_2);
          if (cVar2 != '\0') {
            param_3 = alStack_10038[lVar4];
            break;
          }
          iVar3 = iStack_1003c;
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar3);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3;
}

