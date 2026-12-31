// rglMesh::generate_skin_data()  macOS 0x1008e3c2c

void FUN_1008e3c2c(long param_1)

{
  long *plVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  void *pvVar17;
  ulong uVar18;
  byte bVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  float fVar23;
  undefined1 local_f0 [8];
  undefined1 *local_e8;
  undefined4 local_dc;
  undefined1 local_d8 [128];
  void *local_58 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar22 = (ulong)(uint)((int)((ulong)(*(long *)(param_1 + 0x1f0) - *(long *)(param_1 + 0x1e8)) >> 3
                              ) * -0x55555555);
  uVar21 = uVar22 << 4;
  pvVar9 = operator_new__(uVar21);
  uVar22 = uVar22 << 2;
  pvVar10 = operator_new__(uVar22);
  local_58[0] = pvVar10;
  pvVar11 = operator_new__(uVar22);
  local_58[1] = pvVar11;
  pvVar12 = operator_new__(uVar22);
  local_58[2] = pvVar12;
  pvVar13 = operator_new__(uVar22);
  local_58[3] = pvVar13;
  ___bzero(pvVar9,uVar21);
  ___bzero(pvVar10,uVar22);
  ___bzero(pvVar11,uVar22);
  ___bzero(pvVar12,uVar22);
  ___bzero(pvVar13,uVar22);
  FUN_100ab16ee(local_f0,"_fem");
  iVar8 = FUN_100ab1d16(param_1 + 8,local_e8,local_dc);
  if (local_e8 != local_d8) {
    _free(local_e8);
  }
  if (iVar8 < 0) {
    bVar19 = 0;
  }
  else {
    bVar19 = 1;
    if (0x14 < *(int *)(param_1 + 0x390)) {
      *(undefined4 *)(param_1 + 0x390) = 0x14;
    }
  }
  lVar15 = *(long *)(param_1 + 0x200);
  lVar20 = *(long *)(param_1 + 0x208) - lVar15;
  if (lVar20 != 0) {
    uVar21 = 0;
    do {
      lVar14 = uVar21 * 0x20;
      iVar8 = *(int *)(lVar15 + lVar14);
      if (!(bool)(bVar19 & 0x13 < iVar8)) {
        lVar4 = *(long *)(lVar15 + 8 + lVar14);
        lVar14 = *(long *)(lVar15 + 0x10 + lVar14) - lVar4;
        if (lVar14 != 0) {
          uVar22 = 0;
          do {
            uVar18 = (ulong)*(uint *)(lVar4 + uVar22 * 8);
            uVar16 = 0;
            do {
              if (*(float *)((long)pvVar9 + uVar16 * 4 + uVar18 * 0x10) <= 1e-05) {
                *(int *)((long)local_58[uVar16] + uVar18 * 4) = iVar8;
                *(undefined4 *)((long)pvVar9 + uVar16 * 4 + uVar18 * 0x10) =
                     *(undefined4 *)(lVar4 + 4 + uVar22 * 8);
                break;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < 4);
            uVar22 = (ulong)((int)uVar22 + 1);
          } while (uVar22 < (ulong)(lVar14 >> 3));
        }
      }
      uVar21 = (ulong)((int)uVar21 + 1);
    } while (uVar21 < (ulong)(lVar20 >> 5));
  }
  plVar1 = (long *)(param_1 + 0x1d0);
  FUN_1008d9e3c(plVar1,(*(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 3) *
                       -0x71c71c71c71c71c7);
  pvVar17 = local_58[0];
  lVar15 = *(long *)(param_1 + 0x1b8);
  if (*(long *)(param_1 + 0x1c0) == lVar15) {
    operator_delete__(pvVar9);
    pvVar17 = pvVar10;
  }
  else {
    lVar20 = *plVar1;
    uVar21 = 0;
    do {
      fVar23 = 0.0;
      lVar14 = 0;
      while( true ) {
        uVar22 = (ulong)*(ushort *)(lVar15 + 0x38 + uVar21 * 0x48);
        lVar20 = lVar20 + uVar21 * 0x14;
        *(undefined4 *)(lVar20 + lVar14 * 4) =
             *(undefined4 *)((long)pvVar9 + lVar14 * 4 + uVar22 * 0x10);
        *(undefined1 *)(lVar14 + 0x10 + lVar20) =
             *(undefined1 *)((long)local_58[lVar14] + uVar22 * 4);
        lVar20 = *plVar1;
        fVar23 = fVar23 + *(float *)(lVar20 + uVar21 * 0x14 + lVar14 * 4);
        if (lVar14 == 3) break;
        lVar14 = lVar14 + 1;
        lVar15 = *(long *)(param_1 + 0x1b8);
      }
      if (1.0 <= fVar23) {
        if (1.0005 < fVar23) {
          fVar23 = 1.0 / fVar23;
          pfVar2 = (float *)(lVar20 + uVar21 * 0x14);
          fVar5 = pfVar2[1];
          fVar6 = pfVar2[2];
          fVar7 = pfVar2[3];
          pfVar3 = (float *)(lVar20 + uVar21 * 0x14);
          *pfVar3 = *pfVar2 * fVar23;
          pfVar3[1] = fVar5 * fVar23;
          pfVar3[2] = fVar6 * fVar23;
          pfVar3[3] = fVar7 * fVar23;
        }
      }
      else {
        *(float *)(lVar20 + uVar21 * 0x14) = (1.0 - fVar23) + *(float *)(lVar20 + uVar21 * 0x14);
      }
      uVar21 = (ulong)((int)uVar21 + 1);
      lVar15 = *(long *)(param_1 + 0x1b8);
    } while (uVar21 < (ulong)((*(long *)(param_1 + 0x1c0) - lVar15 >> 3) * -0x71c71c71c71c71c7));
    operator_delete__(pvVar9);
    if (pvVar17 == (void *)0x0) goto LAB_1008e3f44;
  }
  operator_delete__(pvVar17);
LAB_1008e3f44:
  operator_delete__(pvVar11);
  operator_delete__(pvVar12);
  operator_delete__(pvVar13);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

