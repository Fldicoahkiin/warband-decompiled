// Face_instance::mirror_copy_mesh(int*, int&, rglMesh*, bool)  macOS 0x10093321e

void FUN_10093321e(undefined8 param_1,long param_2,uint *param_3,long param_4,undefined4 param_5)

{
  long *plVar1;
  float fVar2;
  undefined8 uVar3;
  ushort uVar4;
  ulong uVar5;
  undefined2 uVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int *piVar19;
  byte bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 local_98;
  undefined4 local_90;
  ulong local_74;
  undefined4 local_6c;
  float local_68;
  ushort local_60;
  undefined4 local_54;
  void *local_50;
  undefined4 local_44;
  uint *local_40;
  long local_38;
  
  bVar20 = 0;
  local_44 = param_5;
  local_40 = param_3;
  FUN_1008d8012(param_4);
  FUN_1008d8058(param_4);
  local_50 = operator_new__(0x40000);
  piVar7 = operator_new__(0x40000);
  lVar9 = *(long *)(param_4 + 0x1e8);
  uVar11 = (*(long *)(param_4 + 0x1f0) - lVar9 >> 3) * -0x5555555555555555;
  local_38 = param_4;
  if (*(long *)(param_4 + 0x1f0) != lVar9) {
    uVar8 = 1;
    if (1 < uVar11) {
      uVar8 = uVar11;
    }
    _memset(local_50,0xff,uVar8 << 2);
    uVar8 = 0;
    do {
      *(int *)(param_2 + uVar8 * 4) = (int)uVar8;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar11);
  }
  *local_40 = (uint)uVar11;
  lVar14 = local_38;
  if (0 < (int)(uint)uVar11) {
    lVar17 = 0;
    lVar16 = 0;
    uVar8 = uVar11 & 0xffffffff;
    while( true ) {
      if (0.001 < *(float *)(lVar9 + lVar17)) {
        local_90 = *(undefined4 *)(lVar9 + 8 + lVar17);
        local_98 = *(ulong *)(lVar9 + lVar17) ^ 0x80000000;
        FUN_1008d9404(lVar14,&local_98);
        iVar18 = (int)uVar8;
        *(int *)(param_2 + (long)iVar18 * 4) = (int)lVar16;
        *(int *)((long)local_50 + lVar16 * 4) = iVar18;
        uVar8 = (ulong)(iVar18 + 1);
        uVar11 = (ulong)*local_40;
        lVar14 = local_38;
      }
      lVar16 = lVar16 + 1;
      if ((int)uVar11 <= lVar16) break;
      lVar9 = *(long *)(lVar14 + 0x1e8);
      lVar17 = lVar17 + 0x18;
    }
  }
  lVar9 = *(long *)(lVar14 + 0x1b8);
  uVar11 = (*(long *)(lVar14 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7;
  if (*(long *)(lVar14 + 0x1c0) != lVar9) {
    uVar8 = 1;
    if (1 < uVar11) {
      uVar8 = uVar11;
    }
    _memset(piVar7,0xff,uVar8 << 2);
    lVar14 = local_38;
  }
  if ((int)uVar11 < 1) {
LAB_1009335b0:
    lVar9 = *(long *)(lVar14 + 0x218);
    uVar11 = (*(long *)(lVar14 + 0x220) - lVar9 >> 1) * -0x5555555555555555;
    if (0 < (int)uVar11) {
      plVar1 = (long *)(lVar14 + 0x218);
      uVar8 = 0;
      while( true ) {
        puVar12 = (undefined4 *)(lVar9 + uVar8 * 6);
        local_98 = CONCAT44(CONCAT22(local_98._6_2_,*(undefined2 *)(puVar12 + 1)),*puVar12);
        lVar9 = 0;
        bVar10 = false;
        do {
          if (-1 < piVar7[*(ushort *)((long)puVar12 + lVar9 * 2)]) {
            *(short *)((long)&local_98 + lVar9 * 2) =
                 (short)piVar7[*(ushort *)((long)&local_98 + lVar9 * 2)];
            bVar10 = true;
          }
          uVar5 = local_98;
          lVar9 = lVar9 + 1;
        } while (lVar9 != 3);
        if (bVar10) {
          uVar6 = local_98._2_2_;
          local_98._0_4_ = CONCAT22(local_98._4_2_,(undefined2)local_98);
          local_98._6_2_ = SUB82(uVar5,6);
          local_98._0_6_ = CONCAT24(uVar6,(undefined4)local_98);
          puVar12 = *(undefined4 **)(lVar14 + 0x220);
          if (puVar12 == *(undefined4 **)(lVar14 + 0x228)) {
            FUN_100933c2a(plVar1,&local_98);
            lVar14 = local_38;
          }
          else {
            *(undefined2 *)(puVar12 + 1) = uVar6;
            *puVar12 = (undefined4)local_98;
            *(long *)(lVar14 + 0x220) = *(long *)(lVar14 + 0x220) + 6;
          }
        }
        uVar8 = uVar8 + 1;
        if (uVar8 == (uVar11 & 0xffffffff)) break;
        lVar9 = *plVar1;
      }
    }
    *(undefined1 *)(lVar14 + 0x2cc) = 1;
    *(undefined1 *)(lVar14 + 0x2ec) = 1;
    operator_delete__(local_50);
    operator_delete__(piVar7);
    return;
  }
  puVar15 = (uint *)(lVar14 + 0x1b8);
  uVar8 = uVar11 & 0xffffffff;
  lVar17 = 0;
  local_40 = puVar15;
  piVar19 = piVar7;
  do {
    uVar8 = uVar8 - 1;
    uVar4 = *(ushort *)(lVar9 + 0x38 + lVar17);
    iVar18 = *(int *)((long)local_50 + (ulong)uVar4 * 4);
    if (iVar18 < 0) {
      *(undefined4 *)(lVar9 + lVar17) = 0;
      lVar9 = *(long *)puVar15;
      fVar2 = *(float *)(lVar9 + lVar17);
      uVar3 = *(undefined8 *)(lVar9 + 4 + lVar17);
      fVar21 = (float)uVar3;
      fVar22 = (float)((ulong)uVar3 >> 0x20);
      fVar23 = SQRT(fVar22 * fVar22 + fVar2 * fVar2 + fVar21 * fVar21);
      if (fVar23 <= 1e-10) {
        *(undefined8 *)(lVar9 + lVar17) = 0x3f80000000000000;
        fVar22 = 0.0;
      }
      else {
        fVar23 = 1.0 / fVar23;
        *(float *)(lVar9 + lVar17) = fVar2 * fVar23;
        *(float *)(lVar9 + 4 + lVar17) = fVar21 * fVar23;
        fVar22 = fVar22 * fVar23;
      }
      *(float *)(lVar9 + 8 + lVar17) = fVar22;
      lVar9 = *(long *)puVar15;
      *(undefined4 *)(lVar9 + 0x2c + lVar17) = *(undefined4 *)(lVar9 + 8 + lVar17);
      *(undefined8 *)(lVar9 + 0x24 + lVar17) = *(undefined8 *)(lVar9 + lVar17);
      if (0.51 < *(float *)(*(long *)puVar15 + 0x30 + lVar17)) {
        puVar12 = (undefined4 *)(*(long *)puVar15 + lVar17);
        puVar13 = &local_98;
        for (lVar9 = 0x11; lVar9 != 0; lVar9 = lVar9 + -1) {
          *(undefined4 *)puVar13 = *puVar12;
          puVar12 = puVar12 + (ulong)bVar20 * -2 + 1;
          puVar13 = (undefined8 *)((long)puVar13 + (ulong)bVar20 * -8 + 4);
        }
        local_60 = uVar4;
        goto LAB_10093352f;
      }
    }
    else {
      puVar12 = (undefined4 *)(lVar9 + lVar17);
      puVar13 = &local_98;
      for (lVar16 = 0x11; lVar16 != 0; lVar16 = lVar16 + -1) {
        *(undefined4 *)puVar13 = *puVar12;
        puVar12 = puVar12 + (ulong)bVar20 * -2 + 1;
        puVar13 = (undefined8 *)((long)puVar13 + (ulong)bVar20 * -8 + 4);
      }
      local_60 = (ushort)iVar18;
      local_98 = local_98 ^ 0x80000000;
      local_6c = local_90;
      local_74 = local_98;
LAB_10093352f:
      local_54 = 0;
      if ((char)local_44 != '\0') {
        local_68 = 1.0 - local_68;
      }
      if (*(undefined4 **)(lVar14 + 0x1c0) == *(undefined4 **)(lVar14 + 0x1c8)) {
        FUN_10092ced2(puVar15,&local_98);
        lVar14 = local_38;
        puVar15 = local_40;
      }
      else {
        puVar13 = &local_98;
        puVar12 = *(undefined4 **)(lVar14 + 0x1c0);
        for (lVar9 = 0x12; lVar9 != 0; lVar9 = lVar9 + -1) {
          *puVar12 = *(undefined4 *)puVar13;
          puVar13 = (undefined8 *)((long)puVar13 + (ulong)bVar20 * -8 + 4);
          puVar12 = puVar12 + (ulong)bVar20 * -2 + 1;
        }
        *(long *)(lVar14 + 0x1c0) = *(long *)(lVar14 + 0x1c0) + 0x48;
      }
      *piVar19 = (int)uVar11;
      uVar11 = (ulong)((int)uVar11 + 1);
    }
    if (uVar8 == 0) goto LAB_1009335b0;
    lVar9 = *(long *)puVar15;
    lVar17 = lVar17 + 0x48;
    piVar19 = piVar19 + 1;
  } while( true );
}

