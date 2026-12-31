// hkpSimpleContactConstraintData::freeContactPoint(hkpConstraintOwner&, unsigned short)  Linux 0x1297640

/* hkpSimpleContactConstraintData::freeContactPoint(hkpConstraintOwner&, unsigned short) */

int __thiscall
hkpSimpleContactConstraintData::freeContactPoint
          (hkpSimpleContactConstraintData *this,hkpConstraintOwner *param_1,ushort param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  hkpConstraintAtom *phVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  uint uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  long lVar26;
  bool bVar27;
  int local_6c;
  int local_5c;
  hkPadSpu local_48 [24];
  
  lVar11 = *(long *)(this + 0x40);
  bVar2 = *(byte *)((ulong)param_2 + *(long *)(this + 0x18));
  *(byte *)((ulong)param_2 + *(long *)(this + 0x18)) = 0xff;
  phVar5 = *(hkpConstraintAtom **)(this + 0x40);
  local_48[0] = (hkPadSpu)0x0;
  uVar12 = (uint)bVar2;
  uVar4 = *(ushort *)(lVar11 + 4);
  bVar27 = uVar4 == 2;
  local_6c = 0x40;
  if (bVar27) {
    local_6c = 0x70;
  }
  iVar7 = 0x60;
  if (!bVar27) {
    iVar7 = 0x30;
  }
  iVar22 = bVar27 + 1;
  iVar20 = 0x30;
  if (uVar4 != 2) {
    iVar20 = 0;
  }
  local_5c = iVar20 + 0x40;
  if ((uVar4 & 1) != 0) {
    local_5c = iVar20 + 0x30;
    local_6c = iVar7;
  }
  iVar7 = uVar4 - 1;
  *(short *)(lVar11 + 4) = (short)iVar7;
  lVar15 = lVar11 + 0x30;
  bVar3 = *(byte *)(lVar11 + 10);
  uVar21 = (ulong)bVar3;
  puVar8 = (undefined8 *)((ulong)bVar2 * 0x20 + lVar15);
  puVar9 = (undefined8 *)
           ((long)(int)(uVar12 * bVar3) + (ulong)*(ushort *)(lVar11 + 6) * 0x20 + lVar15);
  if ((int)uVar12 < iVar7) {
    uVar13 = (int)(uint)bVar3 >> 2;
    uVar23 = uVar13 >> 2;
    puVar24 = (undefined8 *)((long)puVar9 + uVar21);
    puVar16 = puVar8 + (ulong)((uVar4 - 2) - uVar12) * 4 + 4;
    lVar26 = -(long)puVar24;
    uVar14 = uVar23 * 4;
    puVar25 = puVar24;
    do {
      *puVar8 = puVar8[4];
      puVar8[1] = puVar8[5];
      puVar8[2] = puVar8[6];
      puVar8[3] = puVar8[7];
      if (uVar13 != 0) {
        if ((puVar9 < puVar24 + 2 && puVar24 < puVar9 + 2 || uVar13 < 0xc) || (uVar23 == 0)) {
          uVar19 = 0;
          puVar17 = puVar24;
        }
        else {
          uVar19 = 0;
          puVar17 = puVar24;
          do {
            uVar6 = puVar17[1];
            uVar19 = uVar19 + 1;
            puVar1 = (undefined8 *)((long)puVar9 + lVar26 + (long)puVar17);
            *puVar1 = *puVar17;
            puVar1[1] = uVar6;
            puVar17 = puVar17 + 2;
          } while (uVar19 < uVar23);
          puVar9 = (undefined8 *)((long)puVar9 + (ulong)uVar14 * 4);
          if (uVar14 == uVar13) goto LAB_01297863;
          puVar17 = (undefined8 *)((long)puVar24 + (ulong)uVar14 * 4);
          uVar19 = uVar14;
        }
        lVar10 = 0;
        do {
          *(undefined4 *)((long)puVar9 + lVar10 * 4) = *(undefined4 *)((long)puVar17 + lVar10 * 4);
          lVar10 = lVar10 + 1;
        } while ((int)(uVar19 + (int)lVar10) < (int)uVar13);
      }
LAB_01297863:
      puVar8 = puVar8 + 4;
      puVar24 = (undefined8 *)((long)puVar24 + uVar21);
      lVar26 = lVar26 - uVar21;
      if (puVar8 == puVar16) goto LAB_01297884;
      puVar9 = puVar25;
      puVar25 = (undefined8 *)((long)puVar25 + uVar21);
    } while( true );
  }
LAB_012978ad:
  *(byte *)((long)puVar9 + 0x13) = *(byte *)((long)puVar9 + 0x13) & 0xfd;
  lVar11 = hkpSimpleContactConstraintAtomUtil::optimizeCapacity
                     (*(hkpSimpleContactConstraintAtom **)(this + 0x40),1,local_48);
  *(long *)(this + 0x40) = lVar11;
  uVar14 = *(int *)(this + 0x20) - 1;
  if (-1 < (int)uVar14) {
    lVar15 = (long)(int)uVar14 + -1;
    lVar26 = lVar15;
    lVar10 = (long)(int)uVar14;
    while( true ) {
      lVar18 = lVar26;
      bVar2 = *(byte *)(lVar10 + *(long *)(this + 0x18));
      if ((bVar2 != 0xff) && (uVar12 < bVar2)) {
        *(byte *)(lVar10 + *(long *)(this + 0x18)) = bVar2 - 1;
      }
      if (lVar18 == lVar15 - (ulong)uVar14) break;
      lVar26 = lVar18 + -1;
      lVar10 = lVar18;
    }
  }
  lVar15 = *(long *)(this + 0x38);
  if (*(long *)(lVar15 + 0x60) != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - iVar22;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - local_5c;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar22;
    lVar15 = *(long *)(lVar15 + 0x60);
    *(short *)(lVar15 + 0x24) = *(short *)(lVar15 + 0x24) - (short)iVar22;
    *(int *)(lVar15 + 0x2c) = *(int *)(lVar15 + 0x2c) - iVar22;
    *(int *)(lVar15 + 0x28) = *(int *)(lVar15 + 0x28) - local_6c;
  }
  if (local_48[0] != (hkPadSpu)0x0) {
    hkpWorldConstraintUtil::updateFatherOfMovedAtom
              (*(hkpConstraintInstance **)(this + 0x38),phVar5,*(hkpConstraintAtom **)(this + 0x40),
               (uint)*(ushort *)(*(hkpConstraintAtom **)(this + 0x40) + 2));
    *(uint *)(this + 0x48) = (uint)*(ushort *)(*(long *)(this + 0x40) + 2);
  }
  *(ushort *)(lVar11 + 0x10) = *(ushort *)(lVar11 + 0x10) | 5;
  return iVar7;
LAB_01297884:
  puVar9 = (undefined8 *)
           ((ulong)*(ushort *)(lVar11 + 6) * 0x20 + lVar15 +
           (long)(int)(*(byte *)(lVar11 + 10) * uVar12));
  goto LAB_012978ad;
}

