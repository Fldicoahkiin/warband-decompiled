// hkUnionFind::moveBiggestGroupToIndexZero(hkArray<int, hkContainerHeapAllocator>&)  Linux 0x1390800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkUnionFind::moveBiggestGroupToIndexZero(hkArray<int, hkContainerHeapAllocator>&) */

uint __thiscall hkUnionFind::moveBiggestGroupToIndexZero(hkUnionFind *this,hkArray *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int local_2c;
  
  uVar2 = *(uint *)(param_1 + 8);
  piVar14 = *(int **)param_1;
  iVar8 = *piVar14;
  if ((int)uVar2 < 2) {
    return 0;
  }
  uVar9 = 1;
  uVar5 = 0;
  do {
    piVar14 = piVar14 + 1;
    uVar11 = uVar9;
    iVar10 = *piVar14;
    if (*piVar14 <= iVar8) {
      uVar11 = uVar5;
      iVar10 = iVar8;
    }
    iVar8 = iVar10;
    uVar9 = uVar9 + 1;
    uVar5 = uVar11;
  } while (uVar9 != uVar2);
  if (uVar11 == 0) {
    return 0;
  }
  local_2c = uVar2 * 4;
  puVar7 = (uint *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                             (&hkContainerTempAllocator::s_alloc,&local_2c);
  iVar8 = local_2c;
  if (local_2c < 0) {
    iVar8 = local_2c + 3;
  }
  iVar10 = -0x80000000;
  if (iVar8 >> 2 != 0) {
    iVar10 = iVar8 >> 2;
  }
  uVar5 = -(((uint)puVar7 & 0xf) >> 2) & 3;
  if (uVar2 < uVar5) {
    uVar5 = uVar2;
  }
  if (uVar2 < 6) {
    uVar5 = uVar2;
  }
  uVar9 = 0;
  puVar12 = puVar7;
  if (uVar5 != 0) {
    do {
      *puVar12 = uVar9;
      uVar9 = uVar9 + 1;
      puVar12 = puVar12 + 1;
    } while (uVar9 < uVar5);
    if (uVar2 == uVar5) goto LAB_01390976;
  }
  auVar4 = _DAT_01449240;
  uVar6 = uVar2 - uVar5 >> 2;
  if (uVar6 != 0) {
    uVar17 = uVar9 + 1;
    uVar18 = uVar9 + 2;
    uVar19 = uVar9 + 3;
    puVar12 = puVar7 + uVar5;
    uVar13 = 0;
    uVar16 = uVar9;
    do {
      uVar13 = uVar13 + 1;
      *puVar12 = uVar16;
      puVar12[1] = uVar17;
      puVar12[2] = uVar18;
      puVar12[3] = uVar19;
      puVar12 = puVar12 + 4;
      uVar16 = uVar16 + auVar4._0_4_;
      uVar17 = uVar17 + auVar4._4_4_;
      uVar18 = uVar18 + auVar4._8_4_;
      uVar19 = uVar19 + auVar4._12_4_;
    } while (uVar13 < uVar6);
    uVar9 = uVar9 + uVar6 * 4;
    if (uVar2 - uVar5 == uVar6 * 4) goto LAB_01390976;
  }
  puVar12 = puVar7 + (int)uVar9;
  do {
    *puVar12 = uVar9;
    uVar9 = uVar9 + 1;
    puVar12 = puVar12 + 1;
  } while ((int)uVar9 < (int)uVar2);
LAB_01390976:
  *puVar7 = uVar11;
  lVar15 = 0;
  puVar7[(int)uVar11] = 0;
  puVar1 = *(undefined4 **)param_1 + (int)uVar11;
  uVar3 = *puVar1;
  *puVar1 = **(undefined4 **)param_1;
  iVar8 = 0;
  **(undefined4 **)param_1 = uVar3;
  if (0 < *(int *)(this + 8)) {
    do {
      iVar8 = iVar8 + 1;
      puVar12 = (uint *)(**(long **)this + lVar15);
      lVar15 = lVar15 + 4;
      *puVar12 = puVar7[(int)*puVar12];
    } while (iVar8 < *(int *)(this + 8));
  }
  if (-1 < iVar10) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,puVar7,iVar10 << 2);
  }
  return uVar11;
}

