// FUN_100505930  macOS 0x100505930

void FUN_100505930(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"keyframedBones");
  FUN_1007f31a0(local_48,param_2,"keyframedBones");
  plVar4 = (long *)FUN_1007f3230(local_48);
  plVar5 = (long *)FUN_1007f3230(local_38);
  iVar2 = (int)plVar5[1];
  uVar13 = 0;
  if (0 < iVar2) {
    lVar7 = *plVar5;
    uVar9 = (ulong)(iVar2 - 1) + 1;
    uVar11 = uVar9 & 0x1fffffff8;
    uVar13 = 0;
    uVar3 = 0;
    uVar14 = 0;
    uVar12 = 0;
    uVar17 = 0;
    uVar18 = 0;
    uVar15 = 0;
    uVar16 = 0;
    uVar10 = 0;
    if (uVar11 != 0) {
      uVar13 = 0;
      uVar3 = 0;
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 0;
      uVar17 = 0;
      uVar18 = 0;
      uVar15 = 0;
      uVar16 = 0;
      do {
        puVar8 = (uint *)(lVar7 + uVar10 * 4);
        puVar1 = (uint *)(lVar7 + 0x10 + uVar10 * 4);
        uVar19 = -(uint)((int)uVar13 < (int)*puVar8);
        uVar20 = -(uint)((int)uVar3 < (int)puVar8[1]);
        uVar21 = -(uint)((int)uVar14 < (int)puVar8[2]);
        uVar22 = -(uint)((int)uVar12 < (int)puVar8[3]);
        uVar23 = -(uint)((int)uVar17 < (int)*puVar1);
        uVar24 = -(uint)((int)uVar18 < (int)puVar1[1]);
        uVar25 = -(uint)((int)uVar15 < (int)puVar1[2]);
        uVar26 = -(uint)((int)uVar16 < (int)puVar1[3]);
        uVar13 = ~uVar19 & uVar13 | *puVar8 & uVar19;
        uVar3 = ~uVar20 & uVar3 | puVar8[1] & uVar20;
        uVar14 = ~uVar21 & uVar14 | puVar8[2] & uVar21;
        uVar12 = ~uVar22 & uVar12 | puVar8[3] & uVar22;
        uVar17 = ~uVar23 & uVar17 | *puVar1 & uVar23;
        uVar18 = ~uVar24 & uVar18 | puVar1[1] & uVar24;
        uVar15 = ~uVar25 & uVar15 | puVar1[2] & uVar25;
        uVar16 = ~uVar26 & uVar16 | puVar1[3] & uVar26;
        uVar10 = uVar10 + 8;
      } while (uVar11 != uVar10);
      uVar10 = uVar11;
    }
    uVar17 = ~-(uint)((int)uVar17 < (int)uVar13) & uVar17 |
             uVar13 & -(uint)((int)uVar17 < (int)uVar13);
    uVar18 = ~-(uint)((int)uVar18 < (int)uVar3) & uVar18 | uVar3 & -(uint)((int)uVar18 < (int)uVar3)
    ;
    uVar3 = ~-(uint)((int)uVar15 < (int)uVar14) & uVar15 |
            uVar14 & -(uint)((int)uVar15 < (int)uVar14);
    uVar12 = ~-(uint)((int)uVar16 < (int)uVar12) & uVar16 |
             uVar12 & -(uint)((int)uVar16 < (int)uVar12);
    uVar13 = -(uint)((int)uVar3 < (int)uVar17);
    uVar14 = -(uint)((int)uVar12 < (int)uVar18);
    uVar3 = ~uVar13 & uVar3 | uVar17 & uVar13;
    uVar13 = ~uVar14 & uVar12 | uVar18 & uVar14;
    if ((int)uVar13 < (int)uVar3) {
      uVar13 = uVar3;
    }
    if (uVar9 != uVar10) {
      iVar2 = iVar2 - (int)uVar10;
      puVar8 = (uint *)(lVar7 + uVar10 * 4);
      do {
        if ((int)uVar13 <= (int)*puVar8) {
          uVar13 = *puVar8;
        }
        puVar8 = puVar8 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  uVar3 = uVar13 + 1;
  *(uint *)((long)plVar4 + 0xc) = uVar3;
  iVar2 = (int)(uVar13 + 0x20) >> 5;
  *(int *)(plVar4 + 1) = iVar2;
  if (iVar2 != 0) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),iVar2 << 2);
    *plVar4 = lVar7;
    FUN_10080c4d0(lVar7,0,(int)plVar4[1] << 2);
    (**(code **)(*param_3 + 0x30))(param_3,*plVar4,(int)plVar4[1] << 2,0x1b);
    if (0 < (int)plVar5[1]) {
      lVar7 = 0;
      do {
        iVar2 = *(int *)(*plVar5 + lVar7 * 4);
        puVar8 = (uint *)(*plVar4 + (long)(iVar2 >> 5) * 4);
        *puVar8 = *puVar8 | 1 << ((byte)iVar2 & 0x1f);
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)plVar5[1]);
    }
    uVar3 = *(uint *)((long)plVar4 + 0xc);
  }
  *(uint *)((long)plVar4 + 0xc) = uVar3 | 0x80000000;
  return;
}

