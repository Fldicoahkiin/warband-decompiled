// Game::get_height_at_point(rglScene*, rglVec2 const&, float&)  macOS 0x1009fee5c

undefined8 FUN_1009fee5c(undefined8 param_1,undefined8 param_2,float *param_3,float *param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  float fStack_10050;
  float fStack_1004c;
  undefined4 uStack_10048;
  undefined4 uStack_10040;
  int iStack_1003c;
  long alStack_10038 [8193];
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  fStack_10050 = *param_3;
  fStack_1004c = param_3[1];
  uVar6 = 0;
  uStack_10048 = 0;
  uStack_10040 = 0;
  FUN_10090ded2(param_2,&fStack_10050,&uStack_10040,0x1200100,alStack_10038,&iStack_1003c);
  if (0 < iStack_1003c) {
    lVar5 = 0;
    iVar4 = iStack_1003c;
    do {
      lVar2 = alStack_10038[lVar5];
      if ((-1 < *(int *)(lVar2 + 8)) && ((*(uint *)(lVar2 + 0xc) & 0x10004) != 4)) {
        cVar3 = FUN_10090de42(lVar2,param_3);
        if (cVar3 != '\0') {
          lVar5 = alStack_10038[lVar5];
          *param_4 = *(float *)(lVar5 + 0x58) -
                     ((param_3[1] - *(float *)(lVar5 + 0x54)) * *(float *)(lVar5 + 0xd4) +
                     (*param_3 - *(float *)(lVar5 + 0x50)) * *(float *)(lVar5 + 0xd0)) /
                     *(float *)(lVar5 + 0xd8);
          uVar6 = 0x10001;
          goto LAB_1009fef64;
        }
        iVar4 = iStack_1003c;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar4);
    uVar6 = 0;
  }
LAB_1009fef64:
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}

