// hkpSimpleContactConstraintData::freeContactPoint(hkpConstraintOwner&, unsigned short)  macOS 0x1007d4360

uint FUN_1007d4360(long param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 *puVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  uint uVar24;
  ulong uVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 *puVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  char local_38 [8];
  
  lVar19 = *(long *)(param_1 + 0x40);
  bVar5 = *(byte *)(*(long *)(param_1 + 0x18) + param_3);
  uVar22 = (ulong)bVar5;
  *(undefined1 *)(*(long *)(param_1 + 0x18) + param_3) = 0xff;
  uVar9 = *(undefined8 *)(param_1 + 0x40);
  local_38[0] = '\0';
  uVar7 = *(ushort *)(lVar19 + 4);
  uVar30 = (uint)uVar7;
  uVar31 = 0x30;
  if (uVar30 != 2) {
    uVar31 = 0;
  }
  uVar20 = uVar31 + 0x30;
  if ((uVar7 & 1) == 0) {
    uVar20 = uVar31 | 0x40;
  }
  uVar31 = uVar30 - 1;
  *(short *)(lVar19 + 4) = (short)uVar31;
  bVar6 = *(byte *)(lVar19 + 10);
  iVar17 = uVar31 - bVar5;
  if (iVar17 != 0 && (int)(uint)bVar5 <= (int)uVar31) {
    puVar23 = (undefined8 *)(lVar19 + 0x30 + uVar22 * 0x20);
    if (bVar6 >> 2 == 0) {
      do {
        *puVar23 = puVar23[4];
        puVar23[1] = puVar23[5];
        *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar23 + 6);
        *(undefined4 *)((long)puVar23 + 0x14) = *(undefined4 *)((long)puVar23 + 0x34);
        *(undefined4 *)(puVar23 + 3) = *(undefined4 *)(puVar23 + 7);
        *(undefined4 *)((long)puVar23 + 0x1c) = *(undefined4 *)((long)puVar23 + 0x3c);
        puVar23 = puVar23 + 4;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    else {
      uVar29 = (ulong)((bVar6 >> 2) - 1) + 1;
      uVar24 = (bVar6 >> 2) - 1;
      puVar18 = (undefined4 *)
                ((ulong)*(ushort *)(lVar19 + 6) * 0x20 +
                (ulong)((uint)bVar6 * (uint)bVar5) + lVar19 + 0x30);
      do {
        *puVar23 = puVar23[4];
        puVar23[1] = puVar23[5];
        *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar23 + 6);
        *(undefined4 *)((long)puVar23 + 0x14) = *(undefined4 *)((long)puVar23 + 0x34);
        *(undefined4 *)(puVar23 + 3) = *(undefined4 *)(puVar23 + 7);
        *(undefined4 *)((long)puVar23 + 0x1c) = *(undefined4 *)((long)puVar23 + 0x3c);
        puVar1 = (undefined4 *)((long)puVar18 + (ulong)bVar6);
        uVar21 = uVar29 & 0x1fffffff8;
        uVar27 = 0;
        puVar26 = puVar18;
        puVar28 = puVar1;
        uVar25 = 0;
        if (uVar21 != 0) {
          if ((puVar1 + uVar24 < puVar18) || (puVar18 + uVar24 < puVar1)) {
            puVar26 = puVar18 + uVar21;
            puVar28 = puVar1 + uVar21;
            uVar25 = 0;
            do {
              puVar3 = puVar1 + uVar25;
              uVar8 = puVar3[1];
              uVar11 = puVar3[2];
              uVar12 = puVar3[3];
              puVar2 = puVar1 + uVar25 + 4;
              uVar13 = *puVar2;
              uVar14 = puVar2[1];
              uVar15 = puVar2[2];
              uVar16 = puVar2[3];
              puVar2 = puVar18 + uVar25;
              *puVar2 = *puVar3;
              puVar2[1] = uVar8;
              puVar2[2] = uVar11;
              puVar2[3] = uVar12;
              puVar2 = puVar18 + uVar25 + 4;
              *puVar2 = uVar13;
              puVar2[1] = uVar14;
              puVar2[2] = uVar15;
              puVar2[3] = uVar16;
              uVar25 = uVar25 + 8;
            } while (uVar21 != uVar25);
            uVar27 = (uint)uVar29 & 0xfffffff8;
            uVar25 = uVar21;
          }
          else {
            uVar27 = 0;
            uVar25 = 0;
          }
        }
        if (uVar29 != uVar25) {
          iVar17 = (bVar6 >> 2) - uVar27;
          do {
            uVar8 = *puVar28;
            puVar28 = puVar28 + 1;
            *puVar26 = uVar8;
            puVar26 = puVar26 + 1;
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
        }
        puVar23 = puVar23 + 4;
        uVar27 = (int)uVar22 + 1;
        uVar22 = (ulong)uVar27;
        puVar18 = puVar1;
      } while (uVar27 != uVar31);
    }
  }
  pbVar4 = (byte *)((ulong)((uint)*(byte *)(lVar19 + 10) * (uint)bVar5) + 0x13 +
                   (ulong)*(ushort *)(lVar19 + 6) * 0x20 + lVar19 + 0x30);
  *pbVar4 = *pbVar4 & 0xfd;
  lVar19 = FUN_1007ce610(*(undefined8 *)(param_1 + 0x40),1,local_38);
  *(long *)(param_1 + 0x40) = lVar19;
  uVar29 = (ulong)*(int *)(param_1 + 0x20);
  uVar22 = uVar29;
  if (0 < (long)uVar29) {
    do {
      uVar22 = uVar22 - 1;
      bVar6 = *(byte *)(*(long *)(param_1 + 0x18) + uVar22);
      if ((bVar6 != 0xff) && ((uint)bVar5 < (uint)bVar6)) {
        *(byte *)(*(long *)(param_1 + 0x18) + uVar22) = bVar6 - 1;
      }
      uVar24 = (int)uVar29 - 1;
      uVar29 = (ulong)uVar24;
    } while (0 < (int)uVar24);
  }
  lVar10 = *(long *)(param_1 + 0x38);
  if (*(long *)(lVar10 + 0x60) != 0) {
    iVar17 = (uVar30 == 2) + 1;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - uVar20;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) - iVar17;
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) - iVar17;
    lVar10 = *(long *)(lVar10 + 0x60);
    *(short *)(lVar10 + 0x24) = *(short *)(lVar10 + 0x24) - (short)iVar17;
    *(int *)(lVar10 + 0x2c) = *(int *)(lVar10 + 0x2c) - iVar17;
    *(uint *)(lVar10 + 0x28) = *(int *)(lVar10 + 0x28) - uVar20;
  }
  if (local_38[0] != '\0') {
    FUN_1007e85e0(*(undefined8 *)(param_1 + 0x38),uVar9,*(long *)(param_1 + 0x40),
                  *(undefined2 *)(*(long *)(param_1 + 0x40) + 2));
    *(uint *)(param_1 + 0x48) = (uint)*(ushort *)(*(long *)(param_1 + 0x40) + 2);
  }
  *(byte *)(lVar19 + 0x10) = *(byte *)(lVar19 + 0x10) | 5;
  return uVar31;
}

