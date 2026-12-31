// FUN_100848120  macOS 0x100848120

undefined8 FUN_100848120(long *param_1,undefined8 *param_2,ulong *param_3)

{
  char cVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  
  if ((((int)param_1[0xf] != 0) && (*(char *)((long)param_2 + 9) != '\0')) && (0 < (int)param_1[10])
     ) {
    puVar11 = (ulong *)(param_1[9] + 8);
    iVar14 = 0;
    do {
      if ((puVar11[-1] == *param_3) && (*puVar11 == param_3[1])) {
        if (iVar14 != -1) {
          return 1;
        }
        break;
      }
      iVar14 = iVar14 + 1;
      puVar11 = puVar11 + 2;
    } while (iVar14 < (int)param_1[10]);
  }
  uVar3 = *param_3;
  uVar4 = param_3[1];
  uVar9 = *(uint *)((long)param_1 + 0x44);
  if (0 < (int)uVar9) {
    uVar15 = (int)(uVar3 >> 4) * -0x61c8864f;
    while( true ) {
      uVar15 = uVar15 & uVar9;
      uVar17 = *(ulong *)(param_1[7] + (ulong)uVar15 * 0x28);
      if (uVar17 == 0xffffffffffffffff) break;
      if ((uVar17 == uVar3) && (*(ulong *)(param_1[7] + 8 + (ulong)uVar15 * 0x28) == uVar4))
      goto LAB_1008481da;
      uVar15 = uVar15 + 1;
    }
  }
  uVar15 = uVar9 + 1;
LAB_1008481da:
  if ((int)uVar15 <= (int)uVar9) {
    lVar10 = (long)(int)uVar15;
    lVar5 = param_1[7];
    uVar6 = *(undefined8 *)(lVar5 + 0x10 + lVar10 * 0x28);
    uVar7 = *(undefined8 *)(lVar5 + 0x18 + lVar10 * 0x28);
    iVar14 = *(int *)(lVar5 + 0x20 + lVar10 * 0x28);
    uVar2 = *(undefined4 *)(lVar5 + 0x24 + lVar10 * 0x28);
    cVar1 = *(char *)(param_2 + 1);
    puVar8 = (undefined8 *)*param_2;
    *puVar8 = uVar6;
    if (cVar1 != '\0') {
      puVar8[1] = uVar7;
    }
    cVar1 = *(char *)((long)param_2 + 9);
    lVar5 = param_1[7];
    *(undefined8 *)(lVar5 + 0x10 + lVar10 * 0x28) = uVar6;
    *(undefined8 *)(lVar5 + 0x18 + lVar10 * 0x28) = uVar7;
    *(uint *)(lVar5 + 0x20 + lVar10 * 0x28) = (iVar14 + 1) - (uint)(cVar1 == '\0');
    *(undefined4 *)(lVar5 + 0x24 + lVar10 * 0x28) = uVar2;
    return 0;
  }
  uVar9 = *(uint *)((long)param_1 + 0x2c);
  if (0 < (int)uVar9) {
    uVar16 = (ulong)((int)(uVar3 >> 4) * -0x61c8864f & uVar9);
    lVar5 = param_1[4];
    uVar17 = *(ulong *)(lVar5 + uVar16 * 0x18);
    if (uVar17 != 0xffffffffffffffff) {
      uVar12 = uVar16;
      uVar13 = uVar17;
      do {
        if ((uVar13 == uVar3) && (*(ulong *)(lVar5 + 8 + uVar12 * 0x18) == uVar4)) {
          cVar1 = *(char *)((long)param_2 + 9);
          if (*(int *)(lVar5 + 0x10 + uVar12 * 0x18) == -1) goto joined_r0x0001008482e7;
          if (cVar1 != '\0') goto LAB_1008482c0;
          goto LAB_100848356;
        }
        uVar12 = (ulong)((int)uVar12 + 1U & uVar9);
        uVar13 = *(ulong *)(lVar5 + uVar12 * 0x18);
      } while (uVar13 != 0xffffffffffffffff);
    }
  }
  cVar1 = *(char *)((long)param_2 + 9);
joined_r0x0001008482e7:
  if (cVar1 == '\0') goto LAB_100848356;
  goto LAB_10084830f;
  while( true ) {
    uVar16 = (ulong)((int)uVar16 + 1U & uVar9);
    uVar17 = *(ulong *)(lVar5 + uVar16 * 0x18);
    if (uVar17 == 0xffffffffffffffff) break;
LAB_1008482c0:
    if ((uVar17 == uVar3) && (*(ulong *)(lVar5 + 8 + uVar16 * 0x18) == uVar4)) {
      iVar14 = *(int *)(lVar5 + 0x10 + uVar16 * 0x18);
      if (iVar14 != -1) {
        lVar5 = param_1[2];
        goto LAB_1008482f8;
      }
      break;
    }
  }
  goto LAB_10084830f;
  while (iVar14 = *(int *)(lVar5 + 0x10 + (long)iVar14 * 0x18), iVar14 != -1) {
LAB_1008482f8:
    if (*(char *)(lVar5 + 9 + (long)iVar14 * 0x18) != '\0') goto LAB_100848356;
  }
LAB_10084830f:
  uVar9 = *(uint *)(param_1 + 1);
  if (uVar9 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1,0x10);
    uVar9 = *(uint *)(param_1 + 1);
  }
  lVar5 = *param_1;
  uVar3 = *param_3;
  *(ulong *)(lVar5 + 8 + (long)(int)uVar9 * 0x10) = param_3[1];
  *(ulong *)(lVar5 + (long)(int)uVar9 * 0x10) = uVar3;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_100848356:
  hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>
  ::insert(param_1 + 2,*param_3,param_3[1],param_2);
  return 0;
}

