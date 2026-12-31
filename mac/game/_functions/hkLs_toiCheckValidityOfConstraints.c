// hkLs_toiCheckValidityOfConstraints(hkpConstraintSolverResources&, hkpProcessCollisionInput&, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&, int&, hkpConstraintInstance::ConstraintPriority, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007de7d0

void FUN_1007de7d0(long *param_1,long *param_2,long *param_3,int *param_4,int param_5,long *param_6,
                  long *param_7,long *param_8)

{
  byte *pbVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  int iVar19;
  ulong uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float local_438 [256];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar15 = param_7[1];
  pvVar13 = _pthread_getspecific(DAT_103b88b88);
  uVar21 = (int)lVar15 * 0x20 + 0x7fU & 0xffffff80;
  if ((int)uVar21 <= *(int *)((long)pvVar13 + 0x10)) {
    puVar14 = *(undefined8 **)((long)pvVar13 + 0x18);
    if ((ulong)((long)(int)uVar21 + (long)puVar14) <= *(ulong *)((long)pvVar13 + 0x20)) {
      *(long *)((long)pvVar13 + 0x18) = (long)(int)uVar21 + (long)puVar14;
      goto LAB_1007de85c;
    }
  }
  puVar14 = (undefined8 *)FUN_1008137f0(pvVar13,uVar21);
LAB_1007de85c:
  iVar12 = (int)param_7[1];
  if (0 < iVar12) {
    lVar15 = 0;
    puVar18 = puVar14;
    do {
      lVar17 = *(long *)(*param_7 + lVar15 * 8);
      lVar16 = param_1[3];
      uVar20 = (ulong)*(uint *)(lVar17 + 0xf0);
      puVar2 = (undefined8 *)(uVar20 + 0x10 + lVar16);
      uVar5 = puVar2[1];
      *puVar18 = *puVar2;
      puVar18[1] = uVar5;
      puVar2 = (undefined8 *)(uVar20 + 0x20 + lVar16);
      uVar5 = puVar2[1];
      puVar18[2] = *puVar2;
      puVar18[3] = uVar5;
      *(float *)(uVar20 + 0x10 + lVar16) = *(float *)(lVar17 + 0x1c0) - *(float *)(lVar17 + 0x1b0);
      *(float *)(uVar20 + 0x14 + lVar16) = *(float *)(lVar17 + 0x1c4) - *(float *)(lVar17 + 0x1b4);
      *(float *)(uVar20 + 0x18 + lVar16) = *(float *)(lVar17 + 0x1c8) - *(float *)(lVar17 + 0x1b8);
      *(float *)(uVar20 + 0x1c + lVar16) = *(float *)(lVar17 + 0x1cc) - *(float *)(lVar17 + 0x1bc);
      fVar22 = *(float *)(lVar17 + 0x1cc);
      pfVar3 = (float *)(uVar20 + 0x10 + lVar16);
      fVar23 = pfVar3[1];
      fVar8 = pfVar3[2];
      fVar9 = pfVar3[3];
      pfVar4 = (float *)(uVar20 + 0x10 + lVar16);
      *pfVar4 = fVar22 * *pfVar3;
      pfVar4[1] = fVar22 * fVar23;
      pfVar4[2] = fVar22 * fVar8;
      pfVar4[3] = fVar22 * fVar9;
      *(float *)(uVar20 + 0x20 + lVar16) = *(float *)(lVar17 + 0x200) * fVar22;
      *(float *)(uVar20 + 0x24 + lVar16) = *(float *)(lVar17 + 0x204) * fVar22;
      *(float *)(uVar20 + 0x28 + lVar16) = *(float *)(lVar17 + 0x208) * fVar22;
      *(float *)(uVar20 + 0x2c + lVar16) = fVar22 * *(float *)(lVar17 + 0x20c);
      lVar15 = lVar15 + 1;
      iVar12 = (int)param_7[1];
      puVar18 = puVar18 + 4;
    } while ((int)lVar15 < iVar12);
  }
  lVar15 = (long)*param_4;
  if (*param_4 < (int)param_3[1]) {
    do {
      lVar17 = *param_3;
      lVar16 = *(long *)(lVar17 + lVar15 * 0x18);
      if (param_5 <= (int)(uint)*(byte *)(lVar16 + 0x38)) {
        lVar16 = *(long *)(lVar16 + 0x60);
        lVar16 = *(long *)(lVar16 + 8 +
                          (ulong)(*(char *)(*param_6 +
                                           (ulong)*(ushort *)(*(long *)(lVar16 + 8) + 0xf4)) ==
                                 '\x10') * 8);
        if ((*(byte *)(*param_6 + (ulong)*(ushort *)(lVar16 + 0xf4)) & 4) == 0) {
          iVar12 = FUN_100757370(param_1[1],*(undefined8 *)(lVar17 + 8 + lVar15 * 0x18),param_1[3],
                                 0x100,local_438);
          if (0 < iVar12) {
            fVar22 = *(float *)(*param_2 + 0x2754 +
                               (long)*(char *)(*(long *)(lVar17 + lVar15 * 0x18) + 0x38) * 0x40) *
                     *(float *)(lVar17 + 0x10 + lVar15 * 0x18);
            iVar19 = -1;
            lVar17 = 0;
            do {
              fVar23 = ABS(local_438[lVar17]) * *(float *)(*param_1 + 8);
              iVar11 = (int)lVar17;
              if (fVar23 <= fVar22) {
                fVar23 = fVar22;
                iVar11 = iVar19;
              }
              iVar19 = iVar11;
              fVar22 = fVar23;
              lVar17 = lVar17 + 1;
            } while (iVar12 != (int)lVar17);
            if (iVar19 != -1) {
              pbVar1 = (byte *)(*param_6 + (ulong)*(ushort *)(lVar16 + 0xf4));
              *pbVar1 = *pbVar1 | 4;
              uVar21 = *(uint *)(param_8 + 1);
              if (uVar21 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_8,8);
                uVar21 = *(uint *)(param_8 + 1);
              }
              *(long *)(*param_8 + (long)(int)uVar21 * 8) = lVar16;
              *(int *)(param_8 + 1) = (int)param_8[1] + 1;
              goto LAB_1007deb20;
            }
          }
        }
        else {
LAB_1007deb20:
          lVar16 = (long)*param_4;
          *param_4 = *param_4 + 1;
          lVar17 = *param_3;
          uVar5 = *(undefined8 *)(lVar17 + 0x10 + lVar16 * 0x18);
          uVar6 = *(undefined8 *)(lVar17 + 8 + lVar16 * 0x18);
          uVar7 = *(undefined8 *)(lVar17 + lVar16 * 0x18);
          *(undefined8 *)(lVar17 + 0x10 + lVar16 * 0x18) =
               *(undefined8 *)(lVar17 + 0x10 + lVar15 * 0x18);
          *(undefined8 *)(lVar17 + 8 + lVar16 * 0x18) = *(undefined8 *)(lVar17 + 8 + lVar15 * 0x18);
          *(undefined8 *)(lVar17 + lVar16 * 0x18) = *(undefined8 *)(lVar17 + lVar15 * 0x18);
          *(undefined8 *)(lVar17 + 0x10 + lVar15 * 0x18) = uVar5;
          *(undefined8 *)(lVar17 + 8 + lVar15 * 0x18) = uVar6;
          *(undefined8 *)(lVar17 + lVar15 * 0x18) = uVar7;
        }
      }
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < (int)param_3[1]);
    iVar12 = (int)param_7[1];
  }
  puVar10 = PTR____stack_chk_guard_100c10798;
  if (0 < iVar12) {
    lVar15 = 0;
    puVar18 = puVar14;
    do {
      lVar17 = param_1[3];
      uVar20 = (ulong)*(uint *)(*(long *)(*param_7 + lVar15 * 8) + 0xf0);
      uVar5 = puVar18[1];
      puVar2 = (undefined8 *)(uVar20 + 0x10 + lVar17);
      *puVar2 = *puVar18;
      puVar2[1] = uVar5;
      uVar5 = puVar18[3];
      puVar2 = (undefined8 *)(uVar20 + 0x20 + lVar17);
      *puVar2 = puVar18[2];
      puVar2[1] = uVar5;
      lVar15 = lVar15 + 1;
      iVar12 = (int)param_7[1];
      puVar18 = puVar18 + 4;
    } while ((int)lVar15 < iVar12);
  }
  pvVar13 = _pthread_getspecific(DAT_103b88b88);
  uVar21 = iVar12 * 0x20 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar13 + 0x10) < (int)uVar21) ||
      ((long)(int)uVar21 + (long)puVar14 != *(long *)((long)pvVar13 + 0x18))) ||
     (*(undefined8 **)((long)pvVar13 + 0x28) == puVar14)) {
    FUN_100813ba0(pvVar13,puVar14,uVar21);
  }
  else {
    *(undefined8 **)((long)pvVar13 + 0x18) = puVar14;
  }
  if (*(long *)puVar10 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

