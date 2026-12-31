// FUN_011915e0  Linux 0x11915e0

void FUN_011915e0(hkVariant *param_1,hkVariant *param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte bVar14;
  long lVar13;
  int iVar15;
  hkClassMemberAccessor *phStack_90;
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_1,"numberOfTransformTracks");
  puVar6 = (uint *)hkClassMemberAccessor::asInt32(ahStack_88,0);
  uVar3 = *puVar6;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"staticMaskIdx");
  puVar6 = (uint *)hkClassMemberAccessor::asInt32(ahStack_78,0);
  uVar12 = *puVar6;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"dataBuffer");
  puVar7 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_68,0);
  pcVar4 = (char *)*puVar7;
  if (uVar12 == 4) {
    cVar2 = *pcVar4;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"numStaticTransformDOFs");
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"numDynamicTransformDOFs");
    if (uVar3 == 0) goto LAB_011918e9;
    if (cVar2 != '\0') {
      lVar13 = 0;
      iVar5 = 0;
      do {
        bVar14 = (byte)((ushort)*(undefined2 *)(pcVar4 + lVar13 * 2 + 4) >> 8);
        uVar9 = CONCAT11((char)*(undefined2 *)(pcVar4 + lVar13 * 2 + 4),bVar14);
        iVar15 = iVar5 + 3;
        if ((bVar14 & 3) != 2) {
          iVar15 = iVar5;
        }
        iVar11 = iVar15 + 4;
        if (((int)(uint)uVar9 >> 2 & 3U) != 2) {
          iVar11 = iVar15;
        }
        iVar5 = iVar11 + 3;
        if (((int)(uint)uVar9 >> 4 & 3U) != 2) {
          iVar5 = iVar11;
        }
        lVar13 = lVar13 + 1;
      } while ((uint)lVar13 < uVar3);
      lVar13 = 0;
      iVar15 = 0;
      do {
        lVar1 = lVar13 * 2;
        lVar13 = lVar13 + 1;
        uVar12 = (int)(uint)CONCAT11((char)*(undefined2 *)(pcVar4 + lVar1 + 4),
                                     (char)((ushort)*(undefined2 *)(pcVar4 + lVar1 + 4) >> 8)) >> 6;
        iVar15 = (uVar12 >> 7 & 1) +
                 iVar15 + (uVar12 >> 9) + (uVar12 & 1) + (uVar12 >> 1 & 1) + (uVar12 >> 2 & 1) +
                 (uVar12 >> 3 & 1) + (uVar12 >> 4 & 1) + (uVar12 >> 5 & 1) + (uVar12 >> 6 & 1) +
                 (uVar12 >> 8 & 1);
      } while ((uint)lVar13 < uVar3);
      goto LAB_01191771;
    }
  }
  else {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"numStaticTransformDOFs");
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"numDynamicTransformDOFs");
    if (uVar3 == 0) {
LAB_011918e9:
      iVar5 = 0;
      iVar15 = 0;
      goto LAB_01191771;
    }
  }
  lVar13 = 0;
  iVar5 = 0;
  do {
    uVar9 = *(ushort *)(pcVar4 + lVar13 * 2 + (ulong)uVar12);
    if ((uVar9 & 3) == 2) {
      iVar5 = iVar5 + 3;
    }
    if (((int)(uint)uVar9 >> 2 & 3U) == 2) {
      iVar5 = iVar5 + 4;
    }
    if (((int)(uint)uVar9 >> 4 & 3U) == 2) {
      iVar5 = iVar5 + 3;
    }
    lVar13 = lVar13 + 1;
  } while ((uint)lVar13 < uVar3);
  lVar13 = 0;
  iVar15 = 0;
  do {
    lVar1 = lVar13 * 2;
    lVar13 = lVar13 + 1;
    uVar10 = (int)(uint)*(ushort *)(pcVar4 + lVar1 + (ulong)uVar12) >> 6;
    iVar15 = (uVar10 >> 7 & 1) +
             iVar15 + (uVar10 >> 9) + (uVar10 & 1) + (uVar10 >> 1 & 1) + (uVar10 >> 2 & 1) +
             (uVar10 >> 3 & 1) + (uVar10 >> 4 & 1) + (uVar10 >> 5 & 1) + (uVar10 >> 6 & 1) +
             (uVar10 >> 8 & 1);
  } while ((uint)lVar13 < uVar3);
LAB_01191771:
  phStack_90 = ahStack_48;
  piVar8 = (int *)hkClassMemberAccessor::asInt32(ahStack_58,0);
  *piVar8 = (uVar3 * 10 - iVar15) - iVar5;
  piVar8 = (int *)hkClassMemberAccessor::asInt32(phStack_90,0);
  *piVar8 = iVar15;
  return;
}

