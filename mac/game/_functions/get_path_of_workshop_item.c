// get_path_of_workshop_item(rglString)  macOS 0x1008effd4

void FUN_1008effd4(undefined4 *param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  int local_d4;
  undefined1 local_d0 [8];
  char *local_c8;
  undefined4 local_bc;
  char local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_d0," (Steam Workshop)");
  pcVar2 = local_c8;
  local_d4 = FUN_100ab1d16(param_2,local_c8,local_bc);
  if (pcVar2 != local_b8) {
    _free(pcVar2);
  }
  if (-1 < local_d4) {
    FUN_100ab1e02(local_d0,param_2,0,&local_d4);
    FUN_100ab1816(param_2,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  FUN_1008efe2e();
  if (DAT_10145c908 != DAT_10145c900) {
    uVar3 = 0;
    lVar4 = 0x106;
    do {
      FUN_1008efe2e();
      FUN_100ab16ee(local_d0,DAT_10145c900 + lVar4);
      pcVar2 = local_c8;
      iVar1 = _strcmp(local_c8,*(char **)(param_2 + 8));
      if (iVar1 == 0) {
        FUN_1008efe2e();
        FUN_100ab186c(param_1,DAT_10145c900 + -0x104 + lVar4);
        pcVar2 = local_c8;
      }
      if (pcVar2 != local_b8) {
        _free(pcVar2);
      }
      uVar3 = uVar3 + 1;
      FUN_1008efe2e();
      lVar4 = lVar4 + 0x218;
    } while (uVar3 < (ulong)((DAT_10145c908 - DAT_10145c900 >> 3) * -0xf4898d5f85bb395));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

