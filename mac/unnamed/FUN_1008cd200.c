// FUN_1008cd200  macOS 0x1008cd200

int FUN_1008cd200(undefined4 *param_1,int param_2,long param_3)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined *puStack_50;
  long local_48 [8];
  long local_8;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_8 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar8 = 0;
  if (*(long *)(param_3 + 0x18) != 0) {
    lVar9 = 0;
    lVar1 = *(long *)(param_3 + 0x18);
    do {
      lVar4 = lVar1;
      local_48[lVar9] = param_3;
      lVar9 = lVar9 + 1;
      lVar1 = *(long *)(lVar4 + 0x18);
      param_3 = lVar4;
    } while (lVar1 != 0);
    iVar7 = (int)lVar9;
    if ((0 < iVar7) && (0 < param_2 + -1)) {
      uVar3 = 1 - param_2;
      if (uVar3 < (uint)-iVar7) {
        uVar3 = -iVar7;
      }
      iVar8 = -uVar3;
      ppuVar5 = &puStack_50 + iVar7;
      puVar6 = param_1;
      do {
        *puVar6 = *(undefined4 *)(*ppuVar5 + 8);
        puVar6 = puVar6 + 1;
        ppuVar5 = ppuVar5 + -1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      iVar8 = -uVar3;
    }
  }
  param_1[iVar8] = 0xffffffff;
  if (*(long *)puVar2 != local_8) {
                    /* WARNING: Subroutine does not return */
    puStack_50 = &UNK_1008cd2b7;
    ___stack_chk_fail();
  }
  return iVar8 + 1;
}

