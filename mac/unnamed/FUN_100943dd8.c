// FUN_100943dd8  macOS 0x100943dd8

void FUN_100943dd8(long param_1)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  float fVar9;
  undefined1 local_d8 [200];
  long local_10;
  
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = param_1 + 0xcc78;
  puVar4 = local_d8;
  lVar6 = 0;
  do {
    lVar5 = 0;
    do {
      *(undefined4 *)(puVar4 + lVar5 * 4) = *(undefined4 *)(lVar2 + lVar5 * 4);
      *(undefined4 *)(lVar2 + lVar5 * 4) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 6);
    lVar6 = lVar6 + 1;
    puVar4 = puVar4 + 0x18;
    lVar2 = lVar2 + 0x18;
  } while (lVar6 != 8);
  iVar8 = *(int *)(param_1 + 8);
  if (iVar8 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar3 >> 4) * 8) + 8 +
                  (ulong)(uVar3 & 0xf) * 0x94a0) != 0) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar8);
  }
  if ((int)uVar3 < iVar8) {
    lVar2 = *(long *)(param_1 + 0x28);
    do {
      lVar6 = *(long *)(lVar2 + (ulong)(uVar3 >> 4) * 8);
      lVar5 = (ulong)(uVar3 & 0xf) * 0x94a0;
      if ((*(int *)(lVar6 + 0x2c + lVar5) == 0) &&
         (uVar7 = (ulong)*(int *)(lVar6 + 0x980 + lVar5), uVar7 < 8)) {
        piVar1 = (int *)(param_1 + uVar7 * 0x18 + 0xcc78 + (long)*(int *)(lVar6 + 0x34 + lVar5) * 4)
        ;
        *piVar1 = *piVar1 + 1;
        iVar8 = *(int *)(param_1 + 8);
      }
      do {
        uVar3 = uVar3 + 1;
        if (iVar8 <= (int)uVar3) break;
      } while (*(int *)(*(long *)(lVar2 + (ulong)(uVar3 >> 4) * 8) + 8 +
                       (ulong)(uVar3 & 0xf) * 0x94a0) == 0);
    } while ((int)uVar3 < iVar8);
  }
  fVar9 = (float)DAT_101843da0;
  lVar2 = param_1 + 0xcc78;
  puVar4 = local_d8;
  lVar6 = 0;
  do {
    lVar5 = 0;
    do {
      if (*(int *)(puVar4 + lVar5 * 4) != *(int *)(lVar2 + lVar5 * 4)) {
        *(float *)(param_1 + 0xcd38) = fVar9 / 100000.0;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 6);
    lVar6 = lVar6 + 1;
    lVar2 = lVar2 + 0x18;
    puVar4 = puVar4 + 0x18;
  } while (lVar6 != 8);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

