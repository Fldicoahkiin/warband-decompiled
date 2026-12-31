// Network_manager::ensure_server_table_size(int const&, int const&)  macOS 0x1008eed4c

void FUN_1008eed4c(int *param_1,int *param_2)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  size_t sVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puStack_50;
  int local_34;
  
  lVar4 = (long)*param_1;
  puVar5 = (undefined8 *)(&DAT_1028220d8)[lVar4 * 3];
  lVar14 = (long)puVar5 - (&DAT_1028220d0)[lVar4 * 3] >> 4;
  uVar15 = lVar14 * -0x5555555555555555;
  uVar11 = (ulong)*param_2;
  lVar7 = uVar15 - uVar11;
  if (uVar11 <= uVar15) {
    return;
  }
  plVar1 = &DAT_1028220d8 + lVar4 * 3;
  if (uVar11 + lVar14 * 0x5555555555555555 <=
      (ulong)((*(long *)(&DAT_1028220e0 + lVar4 * 0x18) - (long)puVar5 >> 4) * -0x5555555555555555))
  {
    do {
      puVar5[2] = 0;
      puVar5[1] = 0;
      *puVar5 = 0;
      *(undefined8 *)((long)puVar5 + 0x24) = 0;
      *(undefined8 *)((long)puVar5 + 0x1c) = 0;
      *(undefined4 *)((long)puVar5 + 0x2c) = 0;
      puVar5 = (undefined8 *)(*plVar1 + 0x30);
      *plVar1 = (long)puVar5;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0);
    goto LAB_1008eef8d;
  }
  puVar5 = &DAT_1028220d0 + lVar4 * 3;
  if (*param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(&DAT_1028220e0 + lVar4 * 0x18) - (&DAT_1028220d0)[lVar4 * 3] >> 4;
  if ((ulong)(lVar7 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) {
    uVar13 = lVar7 * 0x5555555555555556;
    if (uVar13 < uVar11) {
      uVar13 = uVar11;
    }
    if (uVar13 != 0) goto LAB_1008eee5e;
    uVar13 = 0;
    pvVar6 = (void *)0x0;
  }
  else {
    uVar13 = 0x555555555555555;
LAB_1008eee5e:
    pvVar6 = operator_new(uVar13 * 0x30);
  }
  puVar8 = (undefined8 *)(lVar14 * 0x10 + (long)pvVar6);
  lVar7 = uVar15 - uVar11;
  puStack_50 = puVar8;
  do {
    auVar2._8_4_ = (int)puStack_50;
    auVar2._0_8_ = puVar8;
    auVar2._12_4_ = (int)((ulong)puStack_50 >> 0x20);
    puStack_50[2] = 0;
    puStack_50[1] = 0;
    *puStack_50 = 0;
    *(undefined8 *)((long)puStack_50 + 0x24) = 0;
    *(undefined8 *)((long)puStack_50 + 0x1c) = 0;
    *(undefined4 *)((long)puStack_50 + 0x2c) = 0;
    puStack_50 = (undefined8 *)(auVar2._8_8_ + 0x30);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0);
  pvVar9 = (void *)*puVar5;
  sVar10 = *plVar1 - (long)pvVar9;
  lVar7 = SUB168(SEXT816((long)sVar10) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
  puVar8 = puVar8 + ((lVar7 >> 3) - (lVar7 >> 0x3f)) * 6;
  if (0 < (long)sVar10) {
    auVar3._8_4_ = (int)puStack_50;
    auVar3._0_8_ = puVar8;
    auVar3._12_4_ = (int)((ulong)puStack_50 >> 0x20);
    _memcpy(puVar8,pvVar9,sVar10);
    puStack_50 = auVar3._8_8_;
    pvVar9 = (void *)*puVar5;
  }
  *puVar5 = puVar8;
  (&DAT_1028220d8)[lVar4 * 3] = puStack_50;
  *(void **)(&DAT_1028220e0 + lVar4 * 0x18) = (void *)(uVar13 * 0x30 + (long)pvVar6);
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
LAB_1008eef8d:
  local_34 = (int)uVar15;
  if (local_34 < *param_2) {
    lVar7 = (long)local_34;
    lVar4 = lVar7 * 0x30;
    do {
      iVar12 = local_34 + 1;
      lVar14 = (&DAT_1028220d0)[(long)*param_1 * 3];
      *(undefined8 *)(lVar14 + 0x10 + lVar4) = 0;
      *(undefined8 *)(lVar14 + 8 + lVar4) = 0;
      *(undefined8 *)(lVar14 + lVar4) = 0;
      *(undefined8 *)(lVar14 + 0x24 + lVar4) = 0;
      *(undefined8 *)(lVar14 + 0x1c + lVar4) = 0;
      *(undefined4 *)(lVar14 + 0x2c + lVar4) = 0;
      FUN_100a60224(param_1,&local_34);
      lVar7 = lVar7 + 1;
      lVar4 = lVar4 + 0x30;
      local_34 = iVar12;
    } while (lVar7 < *param_2);
  }
  return;
}

