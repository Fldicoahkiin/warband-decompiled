// FUN_10096cffc  macOS 0x10096cffc

long * FUN_10096cffc(long *param_1,ulong *param_2)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int local_158 [34];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined4 local_c0;
  int iStack_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_c0 = 0x80;
  iStack_bc = 0;
  local_b8[0] = 0;
  local_d0[0] = 0;
  if (*param_2 == 0) {
    local_158[0] = 0;
    lVar5 = 1;
  }
  else {
    lVar5 = 0;
    uVar3 = *param_2;
    do {
      local_158[lVar5] = (int)uVar3 + (int)(uVar3 / 10) * -10;
      lVar5 = lVar5 + 1;
      bVar2 = 9 < uVar3;
      uVar3 = uVar3 / 10;
    } while (bVar2);
    if ((int)lVar5 < 1) goto LAB_10096d0f9;
  }
  iVar4 = (int)lVar5;
  lVar5 = (long)iVar4;
  iVar6 = 0;
  lVar7 = 0;
  do {
    iVar4 = iVar4 + -1;
    iVar1 = local_158[iVar4];
    FUN_100ab15ea(local_d0,iVar6 + 1);
    local_c8[iStack_bc] = (char)iVar1 + '0';
    local_c8[(long)iStack_bc + 1] = 0;
    iVar6 = iStack_bc + 1;
    lVar7 = lVar7 + 1;
    iStack_bc = iVar6;
  } while (lVar7 < lVar5);
LAB_10096d0f9:
  (**(code **)(*param_1 + 0x18))(param_1,local_d0);
  if (*(char *)((long)param_1 + 0xa4) != '\0') {
    (**(code **)(*param_1 + 0xd8))(param_1);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

