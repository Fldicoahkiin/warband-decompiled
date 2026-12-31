// FUN_1007ce2b0  macOS 0x1007ce2b0

long FUN_1007ce2b0(long param_1,undefined1 *param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  ushort uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  
  uVar2 = *(ushort *)(param_1 + 4);
  uVar9 = (uint)uVar2;
  if (uVar9 < *(ushort *)(param_1 + 6)) {
    lVar10 = param_1;
  }
  else {
    uVar19 = 4;
    if (2 < uVar9) {
      uVar19 = uVar9 * 2;
    }
    uVar3 = *(ushort *)(param_1 + 0xc);
    if (uVar3 <= uVar19) {
      uVar19 = (uint)uVar3;
    }
    lVar10 = FUN_1007ce100(uVar19,(uint)*(byte *)(param_1 + 8),(uint)*(byte *)(param_1 + 9),uVar3);
    *(undefined4 *)(lVar10 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined2 *)(lVar10 + 0x14) = *(undefined2 *)(param_1 + 0x14);
    *(undefined2 *)(lVar10 + 0x16) = *(undefined2 *)(param_1 + 0x16);
    *(undefined2 *)(lVar10 + 0x18) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(lVar10 + 0x1a) = *(undefined2 *)(param_1 + 0x1a);
    *(undefined4 *)(lVar10 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    uVar5 = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(lVar10 + 0x24) = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(lVar10 + 0x1c) = uVar5;
    *(undefined2 *)(lVar10 + 4) = *(undefined2 *)(param_1 + 4);
    bVar1 = *(byte *)(param_1 + 10);
    if (*(short *)(param_1 + 4) != 0) {
      puVar24 = (undefined8 *)(lVar10 + 0x30);
      puVar13 = (undefined8 *)(param_1 + 0x30);
      if (bVar1 >> 2 == 0) {
        iVar15 = 0;
        do {
          uVar5 = puVar13[1];
          *puVar24 = *puVar13;
          puVar24[1] = uVar5;
          uVar5 = puVar13[3];
          puVar24[2] = puVar13[2];
          puVar24[3] = uVar5;
          iVar15 = iVar15 + 1;
          puVar24 = puVar24 + 4;
          puVar13 = puVar13 + 4;
        } while (iVar15 < (int)(uint)*(ushort *)(param_1 + 4));
      }
      else {
        puVar14 = puVar24 + (ulong)*(ushort *)(lVar10 + 6) * 4;
        puVar22 = puVar13 + (ulong)*(ushort *)(param_1 + 6) * 4;
        uVar23 = (ulong)((bVar1 >> 2) - 1) + 1;
        uVar21 = (ulong)((bVar1 >> 2) - 1);
        iVar15 = 0;
        do {
          uVar5 = puVar13[1];
          *puVar24 = *puVar13;
          puVar24[1] = uVar5;
          uVar5 = puVar13[3];
          puVar24[2] = puVar13[2];
          puVar24[3] = uVar5;
          puVar24 = puVar24 + 4;
          uVar18 = uVar23 & 0x1fffffff8;
          if ((uVar18 == 0) ||
             ((puVar14 <= (undefined8 *)((long)puVar22 + uVar21 * 4) &&
              (puVar22 <= (undefined8 *)((long)puVar14 + uVar21 * 4))))) {
            uVar18 = 0;
            puVar17 = puVar22;
            puVar20 = puVar14;
          }
          else {
            uVar11 = 0;
            do {
              puVar17 = (undefined8 *)((long)puVar22 + uVar11 * 4);
              uVar5 = puVar17[1];
              puVar20 = (undefined8 *)((long)puVar22 + uVar11 * 4 + 0x10);
              uVar6 = *puVar20;
              uVar7 = puVar20[1];
              puVar20 = (undefined8 *)((long)puVar14 + uVar11 * 4);
              *puVar20 = *puVar17;
              puVar20[1] = uVar5;
              puVar17 = (undefined8 *)((long)puVar14 + uVar11 * 4 + 0x10);
              *puVar17 = uVar6;
              puVar17[1] = uVar7;
              uVar11 = uVar11 + 8;
            } while (uVar18 != uVar11);
            puVar17 = (undefined8 *)((long)puVar22 + uVar18 * 4);
            puVar20 = (undefined8 *)((long)puVar14 + uVar18 * 4);
          }
          if (uVar23 != uVar18) {
            iVar8 = (uint)(bVar1 >> 2) - (int)uVar18;
            do {
              uVar4 = *(undefined4 *)puVar17;
              puVar17 = (undefined8 *)((long)puVar17 + 4);
              *(undefined4 *)puVar20 = uVar4;
              puVar20 = (undefined8 *)((long)puVar20 + 4);
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          puVar13 = puVar13 + 4;
          puVar14 = (undefined8 *)((long)puVar14 + (ulong)bVar1);
          puVar22 = (undefined8 *)((long)puVar22 + (ulong)bVar1);
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)(uint)*(ushort *)(param_1 + 4));
      }
    }
    uVar3 = *(ushort *)(param_1 + 2);
    uVar16 = 0x10;
    if (((((0x10 < uVar3) && (uVar16 = 0x20, 0x20 < uVar3)) && (uVar16 = 0x30, 0x30 < uVar3)) &&
        ((((uVar16 = 0x40, 0x40 < uVar3 && (uVar16 = 0x60, 0x60 < uVar3)) &&
          ((uVar16 = 0x80, 0x80 < uVar3 &&
           ((uVar16 = 0xa0, 0xa0 < uVar3 && (uVar16 = 0xc0, 0xc0 < uVar3)))))) &&
         (uVar16 = 0x100, 0x100 < uVar3)))) &&
       (((((uVar16 = 0x140, 0x140 < uVar3 && (uVar16 = 0x200, 0x200 < uVar3)) &&
          (uVar16 = 0x280, 0x280 < uVar3)) &&
         ((uVar16 = 0x400, 0x400 < uVar3 && (uVar16 = 0x800, 0x800 < uVar3)))) &&
        ((uVar16 = 0x1000, 0x1000 < uVar3 && (uVar16 = 0x2000, 0x2000 < uVar3)))))) {
      uVar16 = uVar3;
    }
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x18))
              (*(long **)((long)pvVar12 + 0x58),param_1,uVar16);
    *param_2 = 1;
  }
  *(ushort *)(lVar10 + 4) = uVar2 + 1;
  uVar9 = (uint)(*(byte *)(lVar10 + 10) >> 2);
  if (uVar9 != 0) {
    iVar15 = -1;
    if (-2 < (int)-uVar9) {
      iVar15 = -uVar9;
    }
    _memset((void *)((ulong)*(ushort *)(lVar10 + 6) * 0x20 + 0x30 +
                    (int)((uint)*(byte *)(lVar10 + 10) * (int)(short)uVar2) + lVar10),0,
            (ulong)(iVar15 + uVar9) * 4 + 4);
  }
  return lVar10;
}

