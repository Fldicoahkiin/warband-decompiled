// rglSkeleton::create_from_model(rglSkeleton_model const*)  macOS 0x1008e2b90

void FUN_1008e2b90(uint *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  void *pvVar9;
  ulong *puVar10;
  long lVar11;
  undefined8 uVar12;
  int *piVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong *puVar18;
  ulong *puVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  *(long *)(param_1 + 4) = param_2;
  uVar22 = (ulong)(int)*(uint *)(param_2 + 0xac);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar22;
  uVar6 = SUB168(auVar3 * ZEXT816(0x248),0);
  uVar7 = uVar6 + 8;
  if (0xfffffffffffffff7 < uVar6) {
    uVar7 = 0xffffffffffffffff;
  }
  *param_1 = *(uint *)(param_2 + 0xac);
  uVar6 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar3 * ZEXT816(0x248),8) != 0,'\x7f')) {
    uVar6 = uVar7;
  }
  puVar8 = operator_new__(uVar6);
  puVar19 = puVar8 + 1;
  *puVar8 = uVar22;
  if (uVar22 == 0) {
    *(ulong **)(param_1 + 2) = puVar19;
    uVar21 = 0;
  }
  else {
    lVar20 = (long)puVar8 + 0x154;
    puVar8 = puVar8 + 0x38;
    puVar10 = puVar19;
    do {
      *puVar10 = (ulong)&PTR_FUN_1012c23e0;
      puVar10[0x46] = 0;
      puVar10[0x45] = 0;
      puVar10[0x44] = 0;
      puVar10[0x43] = 0;
      puVar10[0x42] = 0;
      puVar10[0x41] = 0;
      puVar10[0x40] = 0;
      puVar10[0x3f] = 0;
      puVar10[0x3e] = 0;
      puVar10[0x1f] = 0x3f800000;
      puVar10[0x20] = 0;
      puVar10[0x47] = 0x3f8000003f800000;
      puVar10[0x21] = 0;
      *(undefined4 *)(puVar10 + 0x22) = 0;
      puVar10[0x48] = 0;
      *(undefined4 *)(puVar10 + 0x29) = 0;
      *(undefined4 *)(puVar10 + 0x23) = 0x3f800000;
      *(undefined8 *)((long)puVar10 + 0x11c) = 0;
      puVar10[0x25] = 0x3f80000000000000;
      *(undefined4 *)(puVar10 + 0x26) = 0;
      puVar10[0x27] = 0;
      *(undefined4 *)(puVar10 + 0x28) = 0x3f800000;
      lVar14 = 0;
      lVar17 = lVar20;
      puVar18 = puVar8;
      do {
        lVar23 = 0;
        do {
          *(undefined8 *)((long)puVar18 + lVar23 * 4 + -0x48) = 0x3f800000;
          *(undefined8 *)((long)puVar18 + lVar23 * 4 + -0x40) = 0;
          *(undefined8 *)((long)puVar18 + lVar23 * 4 + -8) = 0x3f800000;
          *(undefined8 *)((long)puVar18 + lVar23 * 4) = 0;
          *(undefined4 *)(lVar17 + lVar23) = 0xfffffc18;
          puVar10[lVar14 + 0x2c] = 0;
          lVar23 = lVar23 + 4;
        } while (lVar23 != 8);
        lVar14 = lVar14 + 1;
        lVar17 = lVar17 + 8;
        puVar18 = puVar18 + 4;
      } while (lVar14 != 2);
      puVar10 = puVar10 + 0x49;
      lVar20 = lVar20 + 0x248;
      puVar8 = puVar8 + 0x49;
    } while (puVar10 != puVar19 + uVar22 * 0x49);
    uVar21 = *param_1;
    *(ulong **)(param_1 + 2) = puVar19;
    local_38 = param_2;
    if (0 < (int)uVar21) {
      lVar17 = 1;
      lVar20 = 0;
      lVar14 = 0;
      while( true ) {
        lVar23 = *(long *)(local_38 + 0xb8);
        iVar2 = *(int *)(lVar23 + 4 + lVar20);
        *(int *)((long)puVar19 + lVar14 + 0x220) = iVar2;
        if (-1 < (long)iVar2) {
          piVar13 = (int *)((long)puVar19 + (long)iVar2 * 0x248 + 0x224);
          *piVar13 = *piVar13 + 1;
        }
        *(undefined8 *)((long)puVar19 + lVar14 + 0x80) = *(undefined8 *)(lVar23 + 0x44 + lVar20);
        *(undefined8 *)((long)puVar19 + lVar14 + 0x78) = *(undefined8 *)(lVar23 + 0x3c + lVar20);
        *(undefined8 *)((long)puVar19 + lVar14 + 0x70) = *(undefined8 *)(lVar23 + 0x34 + lVar20);
        *(undefined8 *)((long)puVar19 + lVar14 + 0x68) = *(undefined8 *)(lVar23 + 0x2c + lVar20);
        *(undefined8 *)((long)puVar19 + lVar14 + 0x60) = *(undefined8 *)(lVar23 + 0x24 + lVar20);
        *(undefined8 *)((long)puVar19 + lVar14 + 0x58) = *(undefined8 *)(lVar23 + 0x1c + lVar20);
        uVar12 = *(undefined8 *)(lVar23 + 0xc + lVar20);
        *(undefined8 *)((long)puVar19 + lVar14 + 0x50) = *(undefined8 *)(lVar23 + 0x14 + lVar20);
        *(undefined8 *)((long)puVar19 + lVar14 + 0x48) = uVar12;
        lVar23 = *(long *)(param_1 + 2);
        *(long *)(lVar23 + 0x230 + lVar14) = *(long *)(local_38 + 0xb8) + lVar20;
        lVar11 = (long)*(int *)(lVar23 + 0x220 + lVar14);
        if (lVar11 < 0) {
          *(undefined8 *)(lVar23 + 0x40 + lVar14) = *(undefined8 *)(lVar23 + 0x80 + lVar14);
          *(undefined8 *)(lVar23 + 0x38 + lVar14) = *(undefined8 *)(lVar23 + 0x78 + lVar14);
          *(undefined8 *)(lVar23 + 0x30 + lVar14) = *(undefined8 *)(lVar23 + 0x70 + lVar14);
          *(undefined8 *)(lVar23 + 0x28 + lVar14) = *(undefined8 *)(lVar23 + 0x68 + lVar14);
          *(undefined8 *)(lVar23 + 0x20 + lVar14) = *(undefined8 *)(lVar23 + 0x60 + lVar14);
          *(undefined8 *)(lVar23 + 0x18 + lVar14) = *(undefined8 *)(lVar23 + 0x58 + lVar14);
          uVar12 = *(undefined8 *)(lVar23 + 0x48 + lVar14);
          uVar15 = *(undefined8 *)(lVar23 + 0x50 + lVar14);
        }
        else {
          FUN_1008e1484(&local_78,lVar23 + 8 + lVar11 * 0x248,lVar23 + 0x48 + lVar14);
          lVar23 = *(long *)(param_1 + 2);
          *(undefined8 *)(lVar23 + 0x40 + lVar14) = local_40;
          *(undefined8 *)(lVar23 + 0x38 + lVar14) = local_48;
          *(undefined8 *)(lVar23 + 0x30 + lVar14) = local_50;
          *(undefined8 *)(lVar23 + 0x28 + lVar14) = local_58;
          *(undefined8 *)(lVar23 + 0x20 + lVar14) = local_60;
          *(undefined8 *)(lVar23 + 0x18 + lVar14) = local_68;
          uVar12 = local_78;
          uVar15 = local_70;
        }
        *(undefined8 *)(lVar23 + 0x10 + lVar14) = uVar15;
        *(undefined8 *)(lVar23 + 8 + lVar14) = uVar12;
        lVar23 = *(long *)(param_1 + 2);
        *(undefined8 *)(lVar23 + 0xc0 + lVar14) = *(undefined8 *)(lVar23 + 0x40 + lVar14);
        *(undefined8 *)(lVar23 + 0xb8 + lVar14) = *(undefined8 *)(lVar23 + 0x38 + lVar14);
        *(undefined8 *)(lVar23 + 0xb0 + lVar14) = *(undefined8 *)(lVar23 + 0x30 + lVar14);
        *(undefined8 *)(lVar23 + 0xa8 + lVar14) = *(undefined8 *)(lVar23 + 0x28 + lVar14);
        *(undefined8 *)(lVar23 + 0xa0 + lVar14) = *(undefined8 *)(lVar23 + 0x20 + lVar14);
        *(undefined8 *)(lVar23 + 0x98 + lVar14) = *(undefined8 *)(lVar23 + 0x18 + lVar14);
        *(undefined8 *)(lVar23 + 0x90 + lVar14) = *(undefined8 *)(lVar23 + 0x10 + lVar14);
        *(undefined8 *)(lVar23 + 0x88 + lVar14) = *(undefined8 *)(lVar23 + 8 + lVar14);
        uVar21 = *param_1;
        if ((int)uVar21 <= lVar17) break;
        puVar19 = *(ulong **)(param_1 + 2);
        lVar17 = lVar17 + 1;
        lVar14 = lVar14 + 0x248;
        lVar20 = lVar20 + 0x1c0;
      }
      if (0 < (int)uVar21) {
        lVar17 = 0;
        lVar20 = 0x224;
        do {
          lVar14 = *(long *)(param_1 + 2);
          if ((long)*(int *)(lVar14 + lVar20) == 0) {
            pvVar9 = (void *)0x0;
          }
          else {
            auVar4._8_8_ = 0;
            auVar4._0_8_ = (long)*(int *)(lVar14 + lVar20);
            uVar6 = 0xffffffffffffffff;
            if (SUB168(auVar4 * ZEXT816(4),8) == 0) {
              uVar6 = SUB168(auVar4 * ZEXT816(4),0);
            }
            pvVar9 = operator_new__(uVar6);
          }
          lVar23 = lVar14 + -0x15c + lVar20;
          *(void **)(lVar23 + 0x160) = pvVar9;
          *(undefined4 *)(lVar23 + 0x15c) = 0;
          FUN_1008e30e4(lVar23,lVar14 + -0x1dc + lVar20);
          lVar17 = lVar17 + 1;
          uVar21 = *param_1;
          uVar6 = (ulong)(int)uVar21;
          lVar20 = lVar20 + 0x248;
        } while (lVar17 < (long)uVar6);
        if (0 < (int)uVar21) {
          lVar20 = *(long *)(param_1 + 2);
          piVar13 = (int *)(lVar20 + 0x220);
          lVar17 = 0;
          do {
            if (-1 < (long)*piVar13) {
              lVar14 = (long)*piVar13 * 0x248;
              *(int *)(*(long *)(lVar20 + 0x228 + lVar14) +
                      (long)*(int *)(lVar20 + 0x224 + lVar14) * 4) = (int)lVar17;
              piVar1 = (int *)(lVar20 + 0x224 + lVar14);
              *piVar1 = *piVar1 + 1;
              uVar6 = (ulong)*param_1;
            }
            lVar17 = lVar17 + 1;
            uVar21 = (uint)uVar6;
            piVar13 = piVar13 + 0x92;
          } while (lVar17 < (int)uVar21);
        }
      }
    }
  }
  lVar20 = (long)(int)param_1[0x1e];
  if (0 < lVar20) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (long)(int)uVar21;
    uVar6 = 0xffffffffffffffff;
    if (SUB168(auVar5 * ZEXT816(0x10),8) == 0) {
      uVar6 = SUB168(auVar5 * ZEXT816(0x10),0);
    }
    puVar16 = (undefined8 *)(*(long *)(param_1 + 0x1c) + 0x68);
    do {
      if (uVar21 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        pvVar9 = operator_new__(uVar6);
      }
      *puVar16 = pvVar9;
      puVar16 = puVar16 + 0x1c;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
  }
  return;
}

