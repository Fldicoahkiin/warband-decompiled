// rglMesh::compute_corner_normals()  Windows 0x41cac0

/* WARNING: Removing unreachable block (ram,0x0041ce98) */

void __fastcall FUN_0041cac0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  uint uVar20;
  int local_30;
  uint local_2c;
  float *local_c;
  
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    FUN_0041bb50(*(int *)(param_1 + 0xa0) + 0x1d8);
    *(undefined1 *)(param_1 + 0x1e8) = 1;
  }
  FUN_0041c530();
  local_c = (float *)0x0;
  FUN_0041bd30((*(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc)) / 6);
  iVar17 = *(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc);
  iVar19 = iVar17 >> 0x1f;
  local_2c = 0;
  if (iVar17 / 6 + iVar19 != iVar19) {
    local_30 = 0;
    do {
      iVar19 = *(int *)(param_1 + 0x1dc);
      iVar17 = *(int *)(param_1 + 0x1bc);
      iVar16 = *(int *)(param_1 + 0x19c);
      pfVar18 = (float *)(iVar17 + (uint)*(ushort *)
                                          (iVar16 + 0x38 +
                                          (uint)*(ushort *)(iVar19 + 2 + local_30) * 0x48) * 0x18);
      pfVar1 = (float *)(iVar17 + (uint)*(ushort *)
                                         (iVar16 + 0x38 +
                                         (uint)*(ushort *)(iVar19 + local_30) * 0x48) * 0x18);
      fVar4 = *pfVar18;
      fVar5 = *pfVar1;
      pfVar2 = (float *)(iVar17 + (uint)*(ushort *)
                                         (iVar16 + 0x38 +
                                         (uint)*(ushort *)(iVar19 + local_30 + 4) * 0x48) * 0x18);
      fVar6 = pfVar18[1];
      fVar7 = pfVar1[1];
      fVar8 = pfVar18[2];
      fVar9 = pfVar1[2];
      fVar10 = *pfVar2;
      fVar11 = *pfVar1;
      fVar12 = pfVar2[1];
      fVar13 = pfVar1[1];
      fVar14 = pfVar2[2];
      fVar15 = pfVar1[2];
      *local_c = (fVar6 - fVar7) * (fVar14 - fVar15) - (fVar8 - fVar9) * (fVar12 - fVar13);
      local_c[1] = (fVar10 - fVar11) * (fVar8 - fVar9) - (fVar4 - fVar5) * (fVar14 - fVar15);
      local_c[2] = (fVar12 - fVar13) * (fVar4 - fVar5) - (fVar6 - fVar7) * (fVar10 - fVar11);
      FUN_0040f340(local_c);
      local_30 = local_30 + 6;
      local_2c = local_2c + 1;
      local_c = local_c + 3;
    } while (local_2c < (uint)((*(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc)) / 6));
  }
  iVar17 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar19 = iVar17 >> 0x1f;
  uVar20 = 0;
  if (iVar17 / 0x48 + iVar19 != iVar19) {
    iVar19 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x19c) + 0x24 + iVar19);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      uVar20 = uVar20 + 1;
      iVar19 = iVar19 + 0x48;
    } while (uVar20 < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  iVar17 = *(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc);
  iVar19 = iVar17 >> 0x1f;
  uVar20 = 0;
  if (iVar17 / 6 + iVar19 != iVar19) {
    iVar19 = 0;
    pfVar18 = (float *)0x8;
    do {
      pfVar1 = (float *)(*(int *)(param_1 + 0x19c) + 0x24 +
                        (uint)*(ushort *)(*(int *)(param_1 + 0x1dc) + iVar19) * 0x48);
      uVar20 = uVar20 + 1;
      iVar19 = iVar19 + 6;
      *pfVar1 = pfVar18[-2] + *pfVar1;
      pfVar1[1] = pfVar18[-1] + pfVar1[1];
      pfVar1[2] = *pfVar18 + pfVar1[2];
      pfVar1 = (float *)(*(int *)(param_1 + 0x19c) + 0x24 +
                        (uint)*(ushort *)(*(int *)(param_1 + 0x1dc) + -4 + iVar19) * 0x48);
      *pfVar1 = pfVar18[-2] + *pfVar1;
      pfVar1[1] = pfVar18[-1] + pfVar1[1];
      pfVar1[2] = *pfVar18 + pfVar1[2];
      pfVar1 = (float *)(*(int *)(param_1 + 0x19c) + 0x24 +
                        (uint)*(ushort *)(*(int *)(param_1 + 0x1dc) + -2 + iVar19) * 0x48);
      *pfVar1 = pfVar18[-2] + *pfVar1;
      pfVar1[1] = pfVar18[-1] + pfVar1[1];
      pfVar1[2] = *pfVar18 + pfVar1[2];
      pfVar18 = pfVar18 + 3;
    } while (uVar20 < (uint)((*(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc)) / 6));
  }
  iVar17 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar19 = iVar17 >> 0x1f;
  uVar20 = 0;
  if (iVar17 / 0x48 + iVar19 != iVar19) {
    iVar19 = 0;
    do {
      fVar4 = *(float *)(*(int *)(param_1 + 0x19c) + 0x28 + iVar19);
      pfVar18 = (float *)(*(int *)(param_1 + 0x19c) + 0x24 + iVar19);
      if (pfVar18[2] * pfVar18[2] + *pfVar18 * *pfVar18 + fVar4 * fVar4 <= 0.0001) {
        *pfVar18 = 0.0;
        pfVar18[1] = -1.0;
        pfVar18[2] = 0.0;
      }
      else {
        FUN_0040f340(pfVar18);
      }
      uVar20 = uVar20 + 1;
      iVar19 = iVar19 + 0x48;
    } while (uVar20 < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  return;
}

