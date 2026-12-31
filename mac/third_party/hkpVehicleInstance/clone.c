// hkpVehicleInstance::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  macOS 0x100029a90

long FUN_100029a90(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  long lVar17;
  void *pvVar18;
  int iVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  void *pvVar25;
  byte bVar26;
  int local_38;
  int local_34;
  
  bVar26 = 0;
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  FUN_100816c80(param_1 + 0x28,param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  puVar21 = (undefined8 *)(param_2 + 0x38);
  puVar23 = (undefined8 *)(param_1 + 0x38);
  for (lVar12 = 0xc; lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar23 = *puVar21;
    puVar21 = puVar21 + (ulong)bVar26 * -2 + 1;
    puVar23 = puVar23 + (ulong)bVar26 * -2 + 1;
  }
  plVar1 = (long *)(param_1 + 0x98);
  uVar2 = *(uint *)(param_1 + 0xa0);
  uVar3 = *(uint *)(param_2 + 0xa0);
  uVar8 = uVar3;
  if ((int)uVar2 <= (int)uVar3) {
    uVar8 = uVar2;
  }
  uVar14 = *(uint *)(param_1 + 0xa4) & 0x3fffffff;
  if ((int)uVar14 < (int)uVar3) {
    uVar14 = uVar14 * 2;
    if ((int)uVar14 < (int)uVar3) {
      uVar14 = uVar3;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,uVar14,0xe0);
  }
  lVar12 = *plVar1;
  lVar17 = *(long *)(param_2 + 0x98);
  if (0 < (int)uVar8) {
    uVar14 = ~uVar2;
    if ((int)~uVar2 <= (int)~uVar3) {
      uVar14 = ~uVar3;
    }
    uVar14 = ~uVar14;
    lVar13 = 0;
    do {
      uVar4 = ((undefined8 *)(lVar17 + lVar13))[1];
      *(undefined8 *)(lVar12 + lVar13) = *(undefined8 *)(lVar17 + lVar13);
      ((undefined8 *)(lVar12 + lVar13))[1] = uVar4;
      puVar21 = (undefined8 *)(lVar17 + 0x10 + lVar13);
      uVar4 = puVar21[1];
      puVar23 = (undefined8 *)(lVar12 + 0x10 + lVar13);
      *puVar23 = *puVar21;
      puVar23[1] = uVar4;
      *(undefined8 *)(lVar12 + 0x48 + lVar13) = *(undefined8 *)(lVar17 + 0x48 + lVar13);
      *(undefined8 *)(lVar12 + 0x40 + lVar13) = *(undefined8 *)(lVar17 + 0x40 + lVar13);
      *(undefined8 *)(lVar12 + 0x38 + lVar13) = *(undefined8 *)(lVar17 + 0x38 + lVar13);
      *(undefined8 *)(lVar12 + 0x30 + lVar13) = *(undefined8 *)(lVar17 + 0x30 + lVar13);
      uVar4 = *(undefined8 *)(lVar17 + 0x20 + lVar13);
      *(undefined8 *)(lVar12 + 0x28 + lVar13) = *(undefined8 *)(lVar17 + 0x28 + lVar13);
      *(undefined8 *)(lVar12 + 0x20 + lVar13) = uVar4;
      puVar21 = (undefined8 *)(lVar17 + 0x50 + lVar13);
      uVar4 = puVar21[1];
      puVar23 = (undefined8 *)(lVar12 + 0x50 + lVar13);
      *puVar23 = *puVar21;
      puVar23[1] = uVar4;
      puVar21 = (undefined8 *)(lVar17 + 0x60 + lVar13);
      uVar4 = puVar21[1];
      puVar23 = (undefined8 *)(lVar12 + 0x60 + lVar13);
      *puVar23 = *puVar21;
      puVar23[1] = uVar4;
      *(undefined4 *)(lVar12 + 0x70 + lVar13) = *(undefined4 *)(lVar17 + 0x70 + lVar13);
      puVar21 = (undefined8 *)(lVar17 + 0x80 + lVar13);
      uVar4 = puVar21[1];
      puVar23 = (undefined8 *)(lVar12 + 0x80 + lVar13);
      *puVar23 = *puVar21;
      puVar23[1] = uVar4;
      puVar21 = (undefined8 *)(lVar17 + 0x90 + lVar13);
      uVar4 = puVar21[1];
      puVar23 = (undefined8 *)(lVar12 + 0x90 + lVar13);
      *puVar23 = *puVar21;
      puVar23[1] = uVar4;
      puVar21 = (undefined8 *)(lVar17 + 0xa0 + lVar13);
      uVar4 = puVar21[1];
      puVar23 = (undefined8 *)(lVar12 + 0xa0 + lVar13);
      *puVar23 = *puVar21;
      puVar23[1] = uVar4;
      puVar21 = (undefined8 *)(lVar17 + 0xb0 + lVar13);
      uVar4 = puVar21[1];
      puVar23 = (undefined8 *)(lVar12 + 0xb0 + lVar13);
      *puVar23 = *puVar21;
      puVar23[1] = uVar4;
      *(undefined4 *)(lVar12 + 0xd8 + lVar13) = *(undefined4 *)(lVar17 + 0xd8 + lVar13);
      *(undefined8 *)(lVar12 + 0xd0 + lVar13) = *(undefined8 *)(lVar17 + 0xd0 + lVar13);
      uVar4 = *(undefined8 *)(lVar17 + 0xc0 + lVar13);
      *(undefined8 *)(lVar12 + 200 + lVar13) = *(undefined8 *)(lVar17 + 200 + lVar13);
      *(undefined8 *)(lVar12 + 0xc0 + lVar13) = uVar4;
      lVar13 = lVar13 + 0xe0;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
    lVar12 = *plVar1;
    lVar17 = *(long *)(param_2 + 0x98);
  }
  if (0 < (int)(uVar3 - uVar8)) {
    uVar8 = ~uVar3;
    if ((int)~uVar3 <= (int)~uVar2) {
      uVar8 = ~uVar2;
    }
    iVar19 = uVar3 + 1 + uVar8;
    pvVar18 = (void *)(lVar17 + (long)(int)~uVar8 * 0xe0);
    pvVar25 = (void *)(lVar12 + (long)(int)~uVar8 * 0xe0);
    do {
      _memcpy(pvVar25,pvVar18,0xe0);
      pvVar18 = (void *)((long)pvVar18 + 0xe0);
      pvVar25 = (void *)((long)pvVar25 + 0xe0);
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  *(uint *)(param_1 + 0xa0) = uVar3;
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  iVar19 = *(int *)(param_2 + 0xb8);
  if ((int)(*(uint *)(param_1 + 0xbc) & 0x3fffffff) < iVar19) {
    local_38 = iVar19;
    if (-1 < (int)*(uint *)(param_1 + 0xbc)) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*(undefined8 *)(param_1 + 0xb0));
      local_38 = *(int *)(param_2 + 0xb8);
    }
    uVar9 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_38);
    *(ulong *)(param_1 + 0xb0) = uVar9;
    *(int *)(param_1 + 0xbc) = local_38;
    iVar19 = *(int *)(param_2 + 0xb8);
  }
  else {
    uVar9 = *(ulong *)(param_1 + 0xb0);
  }
  *(int *)(param_1 + 0xb8) = iVar19;
  if (0 < iVar19) {
    uVar5 = *(ulong *)(param_2 + 0xb0);
    uVar20 = (ulong)(iVar19 - 1);
    uVar24 = uVar20 + 1 & 0x1ffffffe0;
    uVar22 = 0;
    if ((uVar24 != 0) && ((uVar5 + uVar20 < uVar9 || (uVar22 = 0, uVar20 + uVar9 < uVar5)))) {
      uVar22 = 0;
      do {
        uVar4 = ((undefined8 *)(uVar5 + uVar22))[1];
        puVar21 = (undefined8 *)(uVar5 + 0x10 + uVar22);
        uVar6 = *puVar21;
        uVar7 = puVar21[1];
        *(undefined8 *)(uVar9 + uVar22) = *(undefined8 *)(uVar5 + uVar22);
        ((undefined8 *)(uVar9 + uVar22))[1] = uVar4;
        puVar21 = (undefined8 *)(uVar9 + 0x10 + uVar22);
        *puVar21 = uVar6;
        puVar21[1] = uVar7;
        uVar22 = uVar22 + 0x20;
      } while (uVar24 != uVar22);
      uVar22 = uVar24;
    }
    if (uVar20 + 1 != uVar22) {
      iVar19 = iVar19 - (int)uVar22;
      puVar15 = (undefined1 *)(uVar5 + uVar22);
      puVar10 = (undefined1 *)(uVar9 + uVar22);
      do {
        *puVar10 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar10 = puVar10 + 1;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
  }
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
  uVar4 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar4;
  uVar2 = *(uint *)(param_1 + 0xe4);
  local_34 = *(int *)(param_2 + 0xe0);
  if ((int)(uVar2 & 0x3fffffff) < local_34) {
    if (-1 < (int)uVar2) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*(undefined8 *)(param_1 + 0xd8),uVar2 << 2)
      ;
      local_34 = *(int *)(param_2 + 0xe0);
    }
    local_34 = local_34 << 2;
    uVar9 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_34);
    *(ulong *)(param_1 + 0xd8) = uVar9;
    *(int *)(param_1 + 0xe4) = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
    local_34 = *(int *)(param_2 + 0xe0);
  }
  else {
    uVar9 = *(ulong *)(param_1 + 0xd8);
  }
  *(int *)(param_1 + 0xe0) = local_34;
  if (0 < local_34) {
    uVar5 = *(ulong *)(param_2 + 0xd8);
    uVar20 = (ulong)(local_34 - 1);
    uVar24 = uVar20 + 1 & 0x1fffffff8;
    uVar22 = 0;
    if ((uVar24 != 0) && ((uVar5 + uVar20 * 4 < uVar9 || (uVar22 = 0, uVar9 + uVar20 * 4 < uVar5))))
    {
      uVar22 = 0;
      do {
        puVar21 = (undefined8 *)(uVar5 + uVar22 * 4);
        uVar4 = puVar21[1];
        puVar23 = (undefined8 *)(uVar5 + 0x10 + uVar22 * 4);
        uVar6 = *puVar23;
        uVar7 = puVar23[1];
        puVar23 = (undefined8 *)(uVar9 + uVar22 * 4);
        *puVar23 = *puVar21;
        puVar23[1] = uVar4;
        puVar21 = (undefined8 *)(uVar9 + 0x10 + uVar22 * 4);
        *puVar21 = uVar6;
        puVar21[1] = uVar7;
        uVar22 = uVar22 + 8;
      } while (uVar24 != uVar22);
      uVar22 = uVar24;
    }
    if (uVar20 + 1 != uVar22) {
      local_34 = local_34 - (int)uVar22;
      puVar11 = (undefined4 *)(uVar9 + uVar22 * 4);
      puVar16 = (undefined4 *)(uVar5 + uVar22 * 4);
      do {
        *puVar11 = *puVar16;
        puVar11 = puVar11 + 1;
        puVar16 = puVar16 + 1;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
    }
  }
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
  return param_1;
}

