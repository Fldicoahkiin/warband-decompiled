// FUN_100848380  macOS 0x100848380

void FUN_100848380(long param_1,ulong *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  
  uVar5 = *(uint *)(param_1 + 0x2c);
  if ((int)uVar5 < 1) {
    iVar11 = 0;
LAB_1008484b5:
    lVar8 = *(long *)(param_1 + 0x20);
  }
  else {
    uVar16 = *param_2;
    uVar15 = param_2[1];
    uVar9 = (ulong)((int)(uVar16 >> 4) * -0x61c8864f & uVar5);
    lVar8 = *(long *)(param_1 + 0x20);
    uVar12 = *(ulong *)(lVar8 + uVar9 * 0x18);
    if (uVar12 == 0xffffffffffffffff) {
      iVar11 = 0;
    }
    else {
      do {
        if ((uVar12 == uVar16) && (*(ulong *)(lVar8 + 8 + uVar9 * 0x18) == uVar15)) {
          iVar13 = *(int *)(lVar8 + 0x10 + uVar9 * 0x18);
          iVar11 = 0;
          if (iVar13 != -1) {
            lVar8 = *(long *)(param_1 + 0x10);
            iVar11 = 0;
            do {
              lVar10 = (long)iVar13;
              puVar1 = *(undefined8 **)(lVar8 + lVar10 * 0x18);
              cVar4 = *(char *)(lVar8 + 9 + lVar10 * 0x18);
              if (*(char *)(lVar8 + 8 + lVar10 * 0x18) == '\0') {
                uVar6 = *param_3;
              }
              else {
                uVar6 = *param_3;
                puVar1[1] = param_3[1];
              }
              *puVar1 = uVar6;
              iVar11 = (iVar11 + 1) - (uint)(cVar4 == '\0');
              lVar8 = *(long *)(param_1 + 0x10);
              iVar13 = *(int *)(lVar8 + 0x10 + lVar10 * 0x18);
            } while (iVar13 != -1);
            uVar16 = *param_2;
            uVar15 = param_2[1];
            uVar5 = *(uint *)(param_1 + 0x2c);
          }
          break;
        }
        uVar9 = (ulong)((int)uVar9 + 1U & uVar5);
        uVar12 = *(ulong *)(lVar8 + uVar9 * 0x18);
        iVar11 = 0;
      } while (uVar12 != 0xffffffffffffffff);
      if ((int)uVar5 < 1) goto LAB_1008484b5;
    }
    uVar14 = (int)(uVar16 >> 4) * -0x61c8864f;
    lVar8 = *(long *)(param_1 + 0x20);
    while( true ) {
      uVar14 = uVar14 & uVar5;
      uVar12 = *(ulong *)(lVar8 + (ulong)uVar14 * 0x18);
      if (uVar12 == 0xffffffffffffffff) break;
      if ((uVar12 == uVar16) && (*(ulong *)(lVar8 + 8 + (ulong)uVar14 * 0x18) == uVar15))
      goto LAB_1008484bd;
      uVar14 = uVar14 + 1;
    }
  }
  uVar14 = uVar5 + 1;
LAB_1008484bd:
  iVar13 = *(int *)(lVar8 + 0x10 + (long)(int)uVar14 * 0x18);
  hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::remove
            ((Dummy *)(param_1 + 0x20));
  if (iVar13 != -1) {
    iVar7 = iVar13;
    do {
      lVar8 = (long)iVar7;
      iVar7 = *(int *)(*(long *)(param_1 + 0x10) + 0x10 + lVar8 * 0x18);
    } while (iVar7 != -1);
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10 + lVar8 * 0x18) =
         *(undefined4 *)(param_1 + 0x30);
    *(int *)(param_1 + 0x30) = iVar13;
  }
  uVar6 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[1];
  cVar4 = FUN_10080e780(uVar3);
  iVar13 = 0;
  if (cVar4 != '\0') {
    cVar4 = FUN_10080e290(&DAT_103b89270,uVar3);
    iVar13 = 0;
    if (cVar4 != '\0') {
      iVar13 = iVar11;
    }
  }
  uVar16 = *param_2;
  uVar15 = param_2[1];
  uVar5 = *(uint *)(param_1 + 0x44);
  if ((int)uVar5 < *(int *)(param_1 + 0x40) * 2) {
    hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>::
    resizeTable((hkMemoryAllocator *)(param_1 + 0x38),0x3b87f60);
    uVar5 = *(uint *)(param_1 + 0x44);
  }
  uVar14 = (int)(uVar16 >> 4) * -0x61c8864f;
  lVar8 = *(long *)(param_1 + 0x38);
  while( true ) {
    uVar9 = (ulong)(uVar14 & uVar5);
    uVar12 = *(ulong *)(lVar8 + uVar9 * 0x28);
    if (uVar12 == 0xffffffffffffffff) break;
    if ((uVar12 == uVar16) && (iVar11 = 0, *(ulong *)(lVar8 + 8 + uVar9 * 0x28) == uVar15))
    goto LAB_1008485cb;
    uVar14 = (uVar14 & uVar5) + 1;
  }
  iVar11 = 1;
LAB_1008485cb:
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iVar11;
  lVar10 = uVar9 * 0x28;
  *(ulong *)(lVar8 + lVar10) = uVar16;
  *(ulong *)(lVar8 + 8 + lVar10) = uVar15;
  lVar8 = *(long *)(param_1 + 0x38);
  *(undefined8 *)(lVar8 + 0x18 + lVar10) = uVar2;
  *(undefined8 *)(lVar8 + 0x10 + lVar10) = uVar6;
  *(int *)(lVar8 + 0x20 + lVar10) = iVar13;
  *(undefined4 *)(lVar8 + 0x24 + lVar10) = param_4;
  return;
}

