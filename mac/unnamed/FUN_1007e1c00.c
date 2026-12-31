// FUN_1007e1c00  macOS 0x1007e1c00

void FUN_1007e1c00(long param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int local_14;
  
  lVar2 = *(long *)(param_1 + 0x30);
  uVar1 = *(uint *)((long)param_2 + 0xc);
  local_14 = *(int *)(lVar2 + 0x78);
  if ((int)(uVar1 & 0x3fffffff) < local_14) {
    if (-1 < (int)uVar1) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_2,uVar1 << 3);
      local_14 = *(int *)(lVar2 + 0x78);
    }
    local_14 = local_14 << 3;
    uVar7 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_14);
    *param_2 = uVar7;
    *(int *)((long)param_2 + 0xc) = (int)(((uint)(local_14 >> 0x1f) >> 0x1d) + local_14) >> 3;
    local_14 = *(int *)(lVar2 + 0x78);
  }
  else {
    uVar7 = *param_2;
  }
  *(int *)(param_2 + 1) = local_14;
  if (0 < local_14) {
    uVar3 = *(ulong *)(lVar2 + 0x70);
    uVar10 = (ulong)(local_14 - 1);
    uVar12 = uVar10 + 1 & 0x1fffffffc;
    uVar11 = 0;
    if ((uVar12 != 0) && ((uVar3 + uVar10 * 8 < uVar7 || (uVar11 = 0, uVar7 + uVar10 * 8 < uVar3))))
    {
      uVar11 = 0;
      do {
        puVar8 = (undefined8 *)(uVar3 + uVar11 * 8);
        uVar4 = puVar8[1];
        puVar9 = (undefined8 *)(uVar3 + 0x10 + uVar11 * 8);
        uVar5 = *puVar9;
        uVar6 = puVar9[1];
        puVar9 = (undefined8 *)(uVar7 + uVar11 * 8);
        *puVar9 = *puVar8;
        puVar9[1] = uVar4;
        puVar8 = (undefined8 *)(uVar7 + 0x10 + uVar11 * 8);
        *puVar8 = uVar5;
        puVar8[1] = uVar6;
        uVar11 = uVar11 + 4;
      } while (uVar12 != uVar11);
      uVar11 = uVar12;
    }
    if (uVar10 + 1 != uVar11) {
      local_14 = local_14 - (int)uVar11;
      puVar8 = (undefined8 *)(uVar7 + uVar11 * 8);
      puVar9 = (undefined8 *)(uVar3 + uVar11 * 8);
      do {
        *puVar8 = *puVar9;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  return;
}

