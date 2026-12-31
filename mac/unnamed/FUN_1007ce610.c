// FUN_1007ce610  macOS 0x1007ce610

long FUN_1007ce610(long param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  ushort uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  
  if ((int)(uint)*(ushort *)(param_1 + 6) < (int)(((uint)*(ushort *)(param_1 + 4) + param_2) * 2)) {
    lVar8 = param_1;
  }
  else {
    lVar8 = FUN_1007ce100((uint)(*(ushort *)(param_1 + 6) >> 1),(uint)*(byte *)(param_1 + 8),
                          (uint)*(byte *)(param_1 + 9),*(undefined2 *)(param_1 + 0xc));
    *(undefined4 *)(lVar8 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined2 *)(lVar8 + 0x14) = *(undefined2 *)(param_1 + 0x14);
    *(undefined2 *)(lVar8 + 0x16) = *(undefined2 *)(param_1 + 0x16);
    *(undefined2 *)(lVar8 + 0x18) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(lVar8 + 0x1a) = *(undefined2 *)(param_1 + 0x1a);
    *(undefined4 *)(lVar8 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(lVar8 + 0x24) = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(lVar8 + 0x1c) = uVar4;
    *(undefined2 *)(lVar8 + 4) = *(undefined2 *)(param_1 + 4);
    bVar1 = *(byte *)(param_1 + 10);
    if (*(short *)(param_1 + 4) != 0) {
      puVar19 = (undefined8 *)(lVar8 + 0x30);
      puVar11 = (undefined8 *)(param_1 + 0x30);
      if (bVar1 >> 2 == 0) {
        iVar13 = 0;
        do {
          uVar4 = puVar11[1];
          *puVar19 = *puVar11;
          puVar19[1] = uVar4;
          uVar4 = puVar11[3];
          puVar19[2] = puVar11[2];
          puVar19[3] = uVar4;
          iVar13 = iVar13 + 1;
          puVar19 = puVar19 + 4;
          puVar11 = puVar11 + 4;
        } while (iVar13 < (int)(uint)*(ushort *)(param_1 + 4));
      }
      else {
        puVar12 = puVar19 + (ulong)*(ushort *)(lVar8 + 6) * 4;
        puVar21 = puVar11 + (ulong)*(ushort *)(param_1 + 6) * 4;
        uVar20 = (ulong)((bVar1 >> 2) - 1) + 1;
        uVar18 = (ulong)((bVar1 >> 2) - 1);
        iVar13 = 0;
        do {
          uVar4 = puVar11[1];
          *puVar19 = *puVar11;
          puVar19[1] = uVar4;
          uVar4 = puVar11[3];
          puVar19[2] = puVar11[2];
          puVar19[3] = uVar4;
          puVar19 = puVar19 + 4;
          uVar16 = uVar20 & 0x1fffffff8;
          if ((uVar16 == 0) ||
             ((puVar12 <= (undefined8 *)((long)puVar21 + uVar18 * 4) &&
              (puVar21 <= (undefined8 *)((long)puVar12 + uVar18 * 4))))) {
            uVar16 = 0;
            puVar15 = puVar21;
            puVar17 = puVar12;
          }
          else {
            uVar9 = 0;
            do {
              puVar15 = (undefined8 *)((long)puVar21 + uVar9 * 4);
              uVar4 = puVar15[1];
              puVar17 = (undefined8 *)((long)puVar21 + uVar9 * 4 + 0x10);
              uVar5 = *puVar17;
              uVar6 = puVar17[1];
              puVar17 = (undefined8 *)((long)puVar12 + uVar9 * 4);
              *puVar17 = *puVar15;
              puVar17[1] = uVar4;
              puVar15 = (undefined8 *)((long)puVar12 + uVar9 * 4 + 0x10);
              *puVar15 = uVar5;
              puVar15[1] = uVar6;
              uVar9 = uVar9 + 8;
            } while (uVar16 != uVar9);
            puVar15 = (undefined8 *)((long)puVar21 + uVar16 * 4);
            puVar17 = (undefined8 *)((long)puVar12 + uVar16 * 4);
          }
          if (uVar20 != uVar16) {
            iVar7 = (uint)(bVar1 >> 2) - (int)uVar16;
            do {
              uVar3 = *(undefined4 *)puVar15;
              puVar15 = (undefined8 *)((long)puVar15 + 4);
              *(undefined4 *)puVar17 = uVar3;
              puVar17 = (undefined8 *)((long)puVar17 + 4);
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          puVar11 = puVar11 + 4;
          puVar12 = (undefined8 *)((long)puVar12 + (ulong)bVar1);
          puVar21 = (undefined8 *)((long)puVar21 + (ulong)bVar1);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)(uint)*(ushort *)(param_1 + 4));
      }
    }
    uVar2 = *(ushort *)(param_1 + 2);
    uVar14 = 0x10;
    if (((((0x10 < uVar2) && (uVar14 = 0x20, 0x20 < uVar2)) && (uVar14 = 0x30, 0x30 < uVar2)) &&
        ((((uVar14 = 0x40, 0x40 < uVar2 && (uVar14 = 0x60, 0x60 < uVar2)) &&
          ((uVar14 = 0x80, 0x80 < uVar2 &&
           ((uVar14 = 0xa0, 0xa0 < uVar2 && (uVar14 = 0xc0, 0xc0 < uVar2)))))) &&
         (uVar14 = 0x100, 0x100 < uVar2)))) &&
       (((((uVar14 = 0x140, 0x140 < uVar2 && (uVar14 = 0x200, 0x200 < uVar2)) &&
          (uVar14 = 0x280, 0x280 < uVar2)) &&
         ((uVar14 = 0x400, 0x400 < uVar2 && (uVar14 = 0x800, 0x800 < uVar2)))) &&
        ((uVar14 = 0x1000, 0x1000 < uVar2 && (uVar14 = 0x2000, 0x2000 < uVar2)))))) {
      uVar14 = uVar2;
    }
    pvVar10 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x18))
              (*(long **)((long)pvVar10 + 0x58),param_1,uVar14);
    *param_3 = 1;
  }
  return lVar8;
}

