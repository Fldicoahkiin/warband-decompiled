// FUN_100a1112a  macOS 0x100a1112a

int FUN_100a1112a(long param_1,int *param_2,long param_3,long *param_4,long *param_5)

{
  char cVar1;
  long lVar2;
  FILE *pFVar3;
  int iVar5;
  int iVar4;
  long lVar6;
  undefined **local_590;
  undefined4 local_588;
  undefined1 *local_580;
  undefined8 local_578;
  undefined1 local_570 [128];
  undefined4 local_4f0;
  undefined1 local_4ec;
  undefined4 local_4e8;
  undefined1 local_4e4;
  undefined4 local_4e0;
  undefined1 *local_4d8;
  undefined8 local_4d0;
  undefined1 local_4c8 [128];
  undefined8 local_448;
  undefined1 local_440;
  undefined4 local_438 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar4 = *param_2;
  if ((-1 < (long)iVar4) && (iVar4 < *(int *)(param_1 + 0x14210))) {
    lVar2 = *(long *)(param_1 + 0x14208);
    lVar6 = (long)iVar4 * 0x5328;
    cVar1 = FUN_100ab18fe(lVar2 + 0x28 + lVar6,param_3);
    if ((cVar1 != '\0') &&
       ((lVar2 = FUN_1008ee140(lVar2 + lVar6), lVar2 == *param_4 &&
        (lVar2 = FUN_1008ee1fa((long)*param_2 * 0x5328 + *(long *)(param_1 + 0x14208)),
        lVar2 == *param_5)))) {
      iVar4 = *param_2;
      goto LAB_100a11486;
    }
  }
  lVar2 = *(long *)(param_3 + 8);
  if (*(long *)(param_3 + 8) == 0) {
    lVar2 = param_3 + 8;
  }
  FUN_1008ee48e(local_238,0x200,"%s.sco",lVar2);
  local_438[0] = 0x200;
  FUN_100ab4c50(local_238);
  FUN_1008ee48e(local_438,0x200,"%s.txt");
  local_590 = (undefined **)CONCAT44(local_590._4_4_,0x200);
  FUN_100ab4c50(local_438);
  pFVar3 = (FILE *)FUN_100923954(local_438,"r");
  iVar4 = -1;
  if (pFVar3 == (FILE *)0x0) goto LAB_100a11486;
  _fclose(pFVar3);
  pFVar3 = (FILE *)FUN_100923954(local_238,"r");
  if (pFVar3 == (FILE *)0x0) goto LAB_100a11486;
  _fclose(pFVar3);
  if (*(char *)(param_1 + 0x14214) == '\0') {
    *(int *)(param_1 + 0x14210) = *(int *)(param_1 + 0x14210) + 1;
    *(undefined1 *)(param_1 + 0x14214) = 1;
  }
  local_578 = 0x80;
  local_570[0] = 0;
  local_588 = 0;
  local_4d0 = 0x80;
  local_4c8[0] = 0;
  local_4e0 = 0;
  local_4ec = 0;
  local_4e8 = 0;
  local_440 = 1;
  local_448 = 0;
  local_4f0 = 0;
  local_4e4 = 0;
  local_590 = &PTR_FUN_1012c2848;
  local_580 = local_570;
  local_4d8 = local_4c8;
  cVar1 = FUN_100923420(&local_590,local_438);
  iVar4 = -2;
  if (cVar1 != '\0') {
    FUN_1009e046c(*(long *)(param_1 + 0x14208) + -0x5328 +
                  (long)*(int *)(param_1 + 0x14210) * 0x5328,&local_590);
    FUN_100ab083e(*(long *)(param_1 + 0x14208) + -0x5328 +
                  (long)*(int *)(param_1 + 0x14210) * 0x5328);
    iVar5 = *(int *)(param_1 + 0x14210);
    lVar2 = ((long)iVar5 + -1) * 0x5328;
    if (*(char *)(*(long *)(param_1 + 0x14208) + 0x340 + lVar2) != '\0') {
      if (!(*param_5 == 0 && *param_4 == 0)) {
        lVar2 = FUN_1008ee140(*(long *)(param_1 + 0x14208) + lVar2);
        iVar4 = -1;
        if ((lVar2 != *param_4) ||
           (lVar2 = FUN_1008ee1fa(*(long *)(param_1 + 0x14208) + -0x5328 +
                                  (long)*(int *)(param_1 + 0x14210) * 0x5328), lVar2 != *param_5))
        goto LAB_100a11456;
        iVar5 = *(int *)(param_1 + 0x14210);
      }
      iVar4 = iVar5 + -1;
    }
  }
LAB_100a11456:
  local_590 = &PTR_FUN_1012c2740;
  if (local_4d8 != local_4c8) {
    _free(local_4d8);
  }
  if (local_580 != local_570) {
    _free(local_580);
  }
LAB_100a11486:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar4;
}

