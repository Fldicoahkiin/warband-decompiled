// FUN_1008ee230  macOS 0x1008ee230

long FUN_1008ee230(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 local_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = param_2 + 0x30;
  if (*(long *)(param_2 + 0x30) != 0) {
    lVar2 = *(long *)(param_2 + 0x30);
  }
  lVar3 = param_2 + 200;
  if (*(long *)(param_2 + 200) != 0) {
    lVar3 = *(long *)(param_2 + 200);
  }
  lVar4 = param_2 + 0x168;
  if (*(long *)(param_2 + 0x168) != 0) {
    lVar4 = *(long *)(param_2 + 0x168);
  }
  lVar5 = param_2 + 0x200;
  if (*(long *)(param_2 + 0x200) != 0) {
    lVar5 = *(long *)(param_2 + 0x200);
  }
  lVar1 = param_2 + 0x2b0;
  if (*(long *)(param_2 + 0x2b0) != 0) {
    lVar1 = *(long *)(param_2 + 0x2b0);
  }
  FUN_1008ee48e((double)*(float *)(param_2 + 0x290),(double)*(float *)(param_2 + 0x294),
                (double)*(float *)(param_2 + 0x298),(double)*(float *)(param_2 + 0x29c),
                (double)*(float *)(param_2 + 0x2a0),local_438,0x400,
                "%s %s %d %s %s %f %f %f %f %f %s\n%d",lVar2,lVar3,*(undefined4 *)(param_2 + 0x158),
                lVar4,lVar5,lVar1,*(undefined4 *)(param_2 + 900));
  FUN_100ab16ee(param_1,local_438);
  if (0 < *(int *)(param_2 + 900)) {
    lVar2 = 0;
    do {
      FUN_100ab15ea(param_1,*(int *)(param_1 + 0x14) + 1);
      *(undefined1 *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = 0x20;
      *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      FUN_100ab1980(param_1,*(undefined4 *)(param_2 + 0x344 + lVar2 * 4));
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(param_2 + 900));
  }
  FUN_100ab15ea(param_1,*(int *)(param_1 + 0x14) + 1);
  *(undefined1 *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = 10;
  *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  FUN_100ab1980(param_1,*(undefined4 *)(param_2 + 0x3c8));
  if (0 < *(int *)(param_2 + 0x3c8)) {
    lVar2 = 0;
    do {
      FUN_100ab15ea(param_1,*(int *)(param_1 + 0x14) + 1);
      *(undefined1 *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = 0x20;
      *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      FUN_100ab1980(param_1,*(undefined4 *)(param_2 + 0x388 + lVar2 * 4));
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(param_2 + 0x3c8));
  }
  FUN_100ab15ea(param_1,*(int *)(param_1 + 0x14) + 1);
  *(undefined1 *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = 10;
  *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  FUN_100ab192e(param_1,param_2 + 0x5290);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

