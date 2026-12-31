// rglMesh::add_point_up_mesh(rglMesh const*, rglMatrix_frame const&, unsigned int)  macOS 0x100976a5e

void FUN_100976a5e(long param_1,long param_2,undefined8 *param_3,float param_4)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  long lVar16;
  int iVar17;
  byte bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 local_f0;
  float local_e8;
  undefined8 local_cc;
  float local_c4;
  short local_b8;
  uint local_b4;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  long local_78;
  ulong local_70;
  float local_64;
  float local_60;
  float local_5c;
  long local_58;
  float local_4c;
  long local_48;
  float local_3c;
  long local_38;
  
  bVar18 = 0;
  local_3c = param_4;
  local_38 = param_2;
  FUN_1008d8012();
  FUN_1008d8058(param_1);
  local_58 = *(long *)(param_1 + 0x1f0) - *(long *)(param_1 + 0x1e8);
  fVar20 = (float)*param_3;
  fStack_9c = (float)((ulong)*param_3 >> 0x20);
  fStack_a0 = (float)param_3[1] * 0.0;
  fStack_a4 = fVar20 - fStack_a0;
  fVar20 = fStack_9c * 0.0 - fVar20 * 0.0;
  fStack_a0 = fStack_a0 - fStack_9c;
  local_4c = SQRT(fStack_a0 * fStack_a0 + fStack_a4 * fStack_a4 + fVar20 * fVar20);
  local_70 = *(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8);
  if (local_4c <= 1e-10) {
    local_a8 = 0.0;
    fStack_a4 = 1.0;
    fStack_a0 = 0.0;
    fStack_9c = 0.0;
    local_4c = 0.0;
  }
  else {
    local_4c = 1.0 / local_4c;
    local_a8 = fStack_a0 * local_4c;
    fStack_a4 = fStack_a4 * local_4c;
    local_4c = local_4c * fVar20;
  }
  local_48 = local_38;
  lVar9 = local_38;
  if (*(char *)(local_38 + 0x231) == '\0') {
    do {
      lVar9 = *(long *)(lVar9 + 0xb0);
    } while (*(char *)(lVar9 + 0x231) == '\0');
    do {
      plVar1 = (long *)(local_48 + 0xb0);
      local_48 = *plVar1;
    } while (*(char *)(*plVar1 + 0x231) == '\0');
  }
  lVar16 = *(long *)(lVar9 + 0x1e8);
  local_98 = fStack_a4 - local_4c * 0.0;
  fStack_94 = local_4c * 0.0 - local_a8;
  fStack_90 = fStack_9c - 0.0;
  fStack_8c = fStack_9c - fStack_a4;
  local_88 = local_a8 * 0.0 - fStack_a4 * 0.0;
  fStack_84 = fStack_a4;
  fStack_80 = fStack_a0;
  fStack_7c = fStack_9c;
  if (*(long *)(lVar9 + 0x1f0) != lVar16) {
    uVar8 = 0;
    uVar11 = 1;
    do {
      fVar20 = *(float *)(lVar16 + uVar8 * 0x18);
      fVar23 = *(float *)(lVar16 + 4 + uVar8 * 0x18);
      fVar24 = *(float *)(lVar16 + 8 + uVar8 * 0x18);
      fVar22 = fVar24 * 0.0;
      fVar21 = fVar22 + fVar23 * local_a8 + fVar20 * local_98;
      fVar22 = fVar22 + fVar23 * fStack_a4 + fVar20 * fStack_94;
      local_f0 = CONCAT44((float)((ulong)param_3[6] >> 0x20) + fVar22,(float)param_3[6] + fVar21);
      local_e8 = ((fVar23 * local_4c + fVar20 * local_88 + fVar24) -
                 (fVar22 * *(float *)((long)param_3 + 0x24) + *(float *)(param_3 + 4) * fVar21) /
                 *(float *)(param_3 + 5)) + *(float *)(param_3 + 7);
      FUN_1008d9404(param_1,&local_f0);
      lVar16 = *(long *)(lVar9 + 0x1e8);
      bVar5 = uVar11 < (ulong)((*(long *)(lVar9 + 0x1f0) - lVar16 >> 3) * -0x5555555555555555);
      uVar8 = uVar11;
      uVar11 = (ulong)((int)uVar11 + 1);
    } while (bVar5);
  }
  lVar9 = *(long *)(local_48 + 0x1b8);
  if (*(long *)(local_48 + 0x1c0) != lVar9) {
    lVar16 = local_58 >> 3;
    local_58 = param_1 + 0x1b8;
    fVar25 = (float)((uint)local_3c >> 0x18) / 255.0;
    fVar26 = (float)((uint)local_3c >> 0x10 & 0xff) / 255.0;
    fVar27 = (float)((uint)local_3c >> 8 & 0xff) / 255.0;
    fVar28 = (float)((uint)local_3c & 0xff) / 255.0;
    local_64 = fVar25;
    local_60 = fVar26;
    local_5c = fVar27;
    local_3c = fVar28;
    local_78 = param_1;
    uVar8 = 0;
    uVar11 = 1;
    fVar20 = local_88;
    fVar23 = local_98;
    fVar24 = fStack_94;
    fVar21 = local_a8;
    fVar22 = fStack_a4;
    fVar29 = local_4c;
    do {
      pfVar14 = (float *)(lVar9 + uVar8 * 0x48);
      pfVar13 = pfVar14;
      pfVar15 = (float *)&local_f0;
      for (lVar9 = 0x12; lVar9 != 0; lVar9 = lVar9 + -1) {
        *pfVar15 = *pfVar13;
        pfVar13 = pfVar13 + (ulong)bVar18 * -2 + 1;
        pfVar15 = pfVar15 + (ulong)bVar18 * -2 + 1;
      }
      local_b8 = local_b8 + (short)lVar16 * -0x5555;
      fVar2 = *pfVar14;
      fVar3 = pfVar14[1];
      local_e8 = fVar3 * fVar29 + fVar2 * fVar20 + pfVar14[2];
      fVar19 = pfVar14[2] * 0.0;
      local_f0 = CONCAT44(fVar19 + fVar3 * fVar22 + fVar2 * fVar24,
                          fVar19 + fVar3 * fVar21 + fVar2 * fVar23);
      local_c4 = local_e8;
      local_cc = local_f0;
      uVar6 = (uint)(long)(((float)(local_b4 >> 0x18) / 255.0) * fVar25 * 256.0);
      if (0xfe < uVar6) {
        uVar6 = 0xff;
      }
      uVar10 = (uint)(long)(((float)(local_b4 >> 0x10 & 0xff) / 255.0) * fVar26 * 256.0);
      if (0xfe < uVar10) {
        uVar10 = 0xff;
      }
      uVar7 = (uint)(long)(((float)(local_b4 >> 8 & 0xff) / 255.0) * fVar27 * 256.0);
      if (0xfe < uVar7) {
        uVar7 = 0xff;
      }
      uVar12 = (uint)(long)(((float)(local_b4 & 0xff) / 255.0) * fVar28 * 256.0);
      if (0xfe < uVar12) {
        uVar12 = 0xff;
      }
      local_b4 = uVar12 | uVar6 << 0x18 | uVar10 << 0x10 | uVar7 << 8;
      if (*(float **)(param_1 + 0x1c0) == *(float **)(param_1 + 0x1c8)) {
        FUN_10092ced2(local_58,&local_f0);
        param_1 = local_78;
        fVar20 = local_88;
        fVar23 = local_98;
        fVar24 = fStack_94;
        fVar21 = local_a8;
        fVar22 = fStack_a4;
        fVar25 = local_64;
        fVar26 = local_60;
        fVar27 = local_5c;
        fVar28 = local_3c;
        fVar29 = local_4c;
      }
      else {
        pfVar14 = (float *)&local_f0;
        pfVar13 = *(float **)(param_1 + 0x1c0);
        for (lVar9 = 0x12; lVar9 != 0; lVar9 = lVar9 + -1) {
          *pfVar13 = *pfVar14;
          pfVar14 = pfVar14 + (ulong)bVar18 * -2 + 1;
          pfVar13 = pfVar13 + (ulong)bVar18 * -2 + 1;
        }
        *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1c0) + 0x48;
      }
      lVar9 = *(long *)(local_48 + 0x1b8);
      bVar5 = uVar11 < (ulong)((*(long *)(local_48 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7);
      uVar8 = uVar11;
      uVar11 = (ulong)((int)uVar11 + 1);
    } while (bVar5);
  }
  cVar4 = *(char *)(local_38 + 0x230);
  while (cVar4 == '\0') {
    local_38 = *(long *)(local_38 + 0xb0);
    cVar4 = *(char *)(local_38 + 0x230);
  }
  lVar9 = *(long *)(local_38 + 0x218);
  if (*(long *)(local_38 + 0x220) != lVar9) {
    iVar17 = (int)(local_70 >> 3) * 0x38e38e39;
    uVar8 = 0;
    uVar11 = 1;
    do {
      FUN_1008d9584(param_1,(uint)*(ushort *)(lVar9 + uVar8 * 6) + iVar17,
                    (uint)*(ushort *)(lVar9 + 2 + uVar8 * 6) + iVar17,
                    (uint)*(ushort *)(lVar9 + 4 + uVar8 * 6) + iVar17);
      lVar9 = *(long *)(local_38 + 0x218);
      bVar5 = uVar11 < (ulong)((*(long *)(local_38 + 0x220) - lVar9 >> 1) * -0x5555555555555555);
      uVar8 = uVar11;
      uVar11 = (ulong)((int)uVar11 + 1);
    } while (bVar5);
  }
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  *(undefined1 *)(param_1 + 0x2ec) = 1;
  FUN_1008dcff0(param_1);
  return;
}

