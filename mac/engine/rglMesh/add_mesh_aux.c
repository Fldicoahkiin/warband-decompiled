// rglMesh::add_mesh_aux(rglMesh const*, rglMatrix_frame const&, int, unsigned int, bool)  macOS 0x10092c536

void FUN_10092c536(long param_1,long param_2,undefined8 *param_3,long param_4,float param_5,
                  undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  int iVar21;
  uint uVar22;
  float *pfVar23;
  double *pdVar24;
  float *pfVar25;
  long lVar26;
  int iVar27;
  byte bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  two_doubles tVar33;
  double local_a8;
  double dStack_a0;
  uint local_98;
  double local_84;
  float local_7c;
  short local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  long local_50;
  float local_44;
  long local_40;
  long local_38;
  
  bVar28 = 0;
  lVar10 = param_2;
  if (*(char *)(param_2 + 0x231) == '\0') {
    do {
      lVar10 = *(long *)(lVar10 + 0xb0);
    } while (*(char *)(lVar10 + 0x231) == '\0');
  }
  lVar11 = param_1;
  if (*(char *)(param_1 + 0x231) == '\0') {
    do {
      lVar11 = *(long *)(lVar11 + 0xb0);
    } while (*(char *)(lVar11 + 0x231) == '\0');
  }
  uVar18 = (int)(*(long *)(lVar10 + 0x1c0) - *(long *)(lVar10 + 0x1b8) >> 3) * 0x38e38e39 +
           (int)((ulong)(*(long *)(lVar11 + 0x1c0) - *(long *)(lVar11 + 0x1b8)) >> 3) * 0x38e38e39;
  if (uVar18 < 0x10000) {
    local_60 = param_6;
    local_44 = param_5;
    local_40 = param_4;
    local_38 = param_1;
    FUN_1008d8012();
    FUN_1008d8058(local_38);
    if ((30000 < uVar18) && (*(int *)(local_38 + 0x2c4) != 0)) {
      *(undefined4 *)(local_38 + 0x2c4) = 0;
      *(undefined1 *)(local_38 + 0x3c9) = 0;
    }
    lVar10 = *(long *)(local_38 + 0x1c0);
    local_50 = *(long *)(local_38 + 0x1f0) - *(long *)(local_38 + 0x1e8);
    lVar11 = *(long *)(local_38 + 0x1b8);
    iVar27 = *(int *)(param_2 + 0x390);
    iVar6 = *(int *)(local_38 + 0x390);
    iVar9 = iVar6;
    if (iVar6 <= iVar27) {
      iVar9 = iVar27;
    }
    iVar21 = (int)local_40;
    if ((iVar6 < iVar27) || (iVar9 <= iVar21)) {
      iVar27 = iVar21 + 1;
      if (iVar21 < iVar9) {
        iVar27 = iVar9;
      }
      *(int *)(local_38 + 0x390) = iVar27;
    }
    lVar19 = param_2;
    lVar13 = param_2;
    lVar16 = param_2;
    if (*(char *)(param_2 + 0x231) == '\0') {
      do {
        lVar16 = *(long *)(lVar16 + 0xb0);
      } while (*(char *)(lVar16 + 0x231) == '\0');
      do {
        lVar13 = *(long *)(lVar13 + 0xb0);
      } while (*(char *)(lVar13 + 0x231) == '\0');
      do {
        lVar19 = *(long *)(lVar19 + 0xb0);
      } while (*(char *)(lVar19 + 0x231) == '\0');
    }
    lVar12 = *(long *)(lVar16 + 0x1e8);
    if (*(long *)(lVar16 + 0x1f0) != lVar12) {
      uVar15 = 0;
      uVar20 = 1;
      do {
        tVar33 = FUN_1008dcf8a(param_3,(float *)(lVar12 + uVar15 * 0x18));
        local_a8 = tVar33.low;
        dStack_a0 = (double)CONCAT44(dStack_a0._4_4_,tVar33.high._0_4_);
        FUN_1008d9404(local_38,&local_a8);
        lVar12 = *(long *)(lVar16 + 0x1e8);
        bVar8 = uVar20 < (ulong)((*(long *)(lVar16 + 0x1f0) - lVar12 >> 3) * -0x5555555555555555);
        uVar15 = uVar20;
        uVar20 = (ulong)((int)uVar20 + 1);
      } while (bVar8);
    }
    lVar12 = *(long *)(lVar19 + 0x1d0);
    lVar16 = *(long *)(lVar19 + 0x1d8);
    if (lVar16 == lVar12) {
      lVar26 = local_38;
      if (-1 < (int)local_40) {
        if ((ulong)((*(long *)(local_38 + 0x1d8) - *(long *)(local_38 + 0x1d0) >> 2) *
                   -0x3333333333333333) <
            (ulong)((*(long *)(local_38 + 0x1c0) - *(long *)(local_38 + 0x1b8) >> 3) *
                   -0x71c71c71c71c71c7)) {
          FUN_1008e3c2c(local_38);
        }
        lVar26 = local_38;
        if (*(long *)(lVar13 + 0x1c0) != *(long *)(lVar13 + 0x1b8)) {
          lVar16 = local_38 + 0x1d0;
          uVar15 = 1;
          lVar19 = local_40;
          do {
            local_a8 = 5.26354424712089e-315;
            dStack_a0 = 0.0;
            local_98 = (uint)(byte)lVar19;
            puVar7 = *(undefined8 **)(lVar26 + 0x1d8);
            if (puVar7 == *(undefined8 **)(lVar26 + 0x1e0)) {
              FUN_10092cd4e(lVar16,&local_a8);
              lVar19 = local_40;
              lVar26 = local_38;
            }
            else {
              *(uint *)(puVar7 + 2) = local_98;
              puVar7[1] = 0;
              *puVar7 = 0x3f800000;
              *(long *)(lVar26 + 0x1d8) = *(long *)(lVar26 + 0x1d8) + 0x14;
            }
            bVar8 = uVar15 < (ulong)((*(long *)(lVar13 + 0x1c0) - *(long *)(lVar13 + 0x1b8) >> 3) *
                                    -0x71c71c71c71c71c7);
            uVar15 = (ulong)((int)uVar15 + 1);
          } while (bVar8);
        }
      }
    }
    else {
      if ((ulong)((*(long *)(local_38 + 0x1d8) - *(long *)(local_38 + 0x1d0) >> 2) *
                 -0x3333333333333333) <
          (ulong)((*(long *)(local_38 + 0x1c0) - *(long *)(local_38 + 0x1b8) >> 3) *
                 -0x71c71c71c71c71c7)) {
        FUN_1008e3c2c(local_38);
        lVar12 = *(long *)(lVar19 + 0x1d0);
        lVar16 = *(long *)(lVar19 + 0x1d8);
      }
      lVar26 = local_38;
      if (lVar16 != lVar12) {
        local_40 = local_38 + 0x1d0;
        uVar15 = 0;
        uVar20 = 1;
        do {
          local_98 = *(uint *)(lVar12 + 0x10 + uVar15 * 0x14);
          local_a8 = *(double *)(lVar12 + uVar15 * 0x14);
          dStack_a0 = *(double *)(lVar12 + 8 + uVar15 * 0x14);
          pdVar24 = *(double **)(lVar26 + 0x1d8);
          if (pdVar24 == *(double **)(lVar26 + 0x1e0)) {
            FUN_10092cd4e(local_40,&local_a8);
            lVar26 = local_38;
          }
          else {
            *(uint *)(pdVar24 + 2) = local_98;
            pdVar24[1] = dStack_a0;
            *pdVar24 = local_a8;
            *(long *)(lVar26 + 0x1d8) = *(long *)(lVar26 + 0x1d8) + 0x14;
          }
          lVar12 = *(long *)(lVar19 + 0x1d0);
          bVar8 = uVar20 < (ulong)((*(long *)(lVar19 + 0x1d8) - lVar12 >> 2) * -0x3333333333333333);
          uVar15 = uVar20;
          uVar20 = (ulong)((int)uVar20 + 1);
        } while (bVar8);
      }
    }
    lVar16 = *(long *)(lVar13 + 0x1b8);
    if (*(long *)(lVar13 + 0x1c0) != lVar16) {
      local_50 = (local_50 >> 3) * -0x5555555555555555;
      local_40 = lVar26 + 0x1b8;
      fVar29 = (float)((uint)local_44 >> 0x18) / 255.0;
      fVar30 = (float)((uint)local_44 >> 0x10 & 0xff) / 255.0;
      fVar31 = (float)((uint)local_44 >> 8 & 0xff) / 255.0;
      fVar32 = (float)((uint)local_44 & 0xff) / 255.0;
      local_5c = fVar29;
      local_58 = fVar30;
      local_54 = fVar31;
      local_44 = fVar32;
      uVar15 = 0;
      uVar20 = 1;
      do {
        pfVar25 = (float *)(lVar16 + uVar15 * 0x48);
        pfVar23 = pfVar25;
        pdVar24 = &local_a8;
        for (lVar16 = 0x12; lVar16 != 0; lVar16 = lVar16 + -1) {
          *(float *)pdVar24 = *pfVar23;
          pfVar23 = pfVar23 + (ulong)bVar28 * -2 + 1;
          pdVar24 = (double *)((long)pdVar24 + ((ulong)bVar28 * -2 + 1) * 4);
        }
        local_70 = local_70 + (short)local_50;
        fVar1 = *pfVar25;
        fVar2 = pfVar25[1];
        fVar3 = pfVar25[2];
        local_7c = fVar3 * *(float *)(param_3 + 5) +
                   fVar2 * *(float *)(param_3 + 3) + fVar1 * *(float *)(param_3 + 1);
        local_a8 = (double)CONCAT44(fVar3 * (float)((ulong)param_3[4] >> 0x20) +
                                    fVar2 * (float)((ulong)param_3[2] >> 0x20) +
                                    fVar1 * (float)((ulong)*param_3 >> 0x20),
                                    fVar3 * (float)param_3[4] +
                                    fVar2 * (float)param_3[2] + fVar1 * (float)*param_3);
        dStack_a0 = (double)CONCAT44(dStack_a0._4_4_,local_7c);
        local_84 = local_a8;
        uVar18 = (uint)(long)(((float)(local_6c >> 0x18) / 255.0) * fVar29 * 256.0);
        if (0xfe < uVar18) {
          uVar18 = 0xff;
        }
        uVar14 = (uint)(long)(((float)(local_6c >> 0x10 & 0xff) / 255.0) * fVar30 * 256.0);
        if (0xfe < uVar14) {
          uVar14 = 0xff;
        }
        uVar17 = (uint)(long)(((float)(local_6c >> 8 & 0xff) / 255.0) * fVar31 * 256.0);
        if (0xfe < uVar17) {
          uVar17 = 0xff;
        }
        uVar22 = (uint)(long)(((float)(local_6c & 0xff) / 255.0) * fVar32 * 256.0);
        if (0xfe < uVar22) {
          uVar22 = 0xff;
        }
        local_6c = uVar22 | uVar18 << 0x18 | uVar14 << 0x10 | uVar17 << 8;
        local_68 = local_6c;
        if (*(float **)(lVar26 + 0x1c0) == *(float **)(lVar26 + 0x1c8)) {
          FUN_10092ced2(local_40,&local_a8);
          lVar26 = local_38;
          fVar29 = local_5c;
          fVar30 = local_58;
          fVar31 = local_54;
          fVar32 = local_44;
        }
        else {
          pdVar24 = &local_a8;
          pfVar25 = *(float **)(lVar26 + 0x1c0);
          for (lVar16 = 0x12; lVar16 != 0; lVar16 = lVar16 + -1) {
            *pfVar25 = *(float *)pdVar24;
            pdVar24 = (double *)((long)pdVar24 + ((ulong)bVar28 * -2 + 1) * 4);
            pfVar25 = pfVar25 + (ulong)bVar28 * -2 + 1;
          }
          *(long *)(lVar26 + 0x1c0) = *(long *)(lVar26 + 0x1c0) + 0x48;
        }
        lVar16 = *(long *)(lVar13 + 0x1b8);
        bVar8 = uVar20 < (ulong)((*(long *)(lVar13 + 0x1c0) - lVar16 >> 3) * -0x71c71c71c71c71c7);
        uVar15 = uVar20;
        uVar20 = (ulong)((int)uVar20 + 1);
      } while (bVar8);
    }
    lVar16 = param_2;
    if (*(char *)(param_2 + 0x230) == '\0') {
      do {
        lVar16 = *(long *)(lVar16 + 0xb0);
      } while (*(char *)(lVar16 + 0x230) == '\0');
    }
    lVar13 = *(long *)(lVar16 + 0x218);
    if (*(long *)(lVar16 + 0x220) != lVar13) {
      iVar27 = (int)((ulong)(lVar10 - lVar11) >> 3) * 0x38e38e39;
      uVar15 = 0;
      uVar20 = 1;
      do {
        if ((char)local_60 == '\0') {
          uVar4 = *(ushort *)(lVar13 + 2 + uVar15 * 6);
          uVar5 = *(ushort *)(lVar13 + 4 + uVar15 * 6);
        }
        else {
          uVar4 = *(ushort *)(lVar13 + 4 + uVar15 * 6);
          uVar5 = *(ushort *)(lVar13 + 2 + uVar15 * 6);
        }
        FUN_1008d9584(lVar26,(uint)*(ushort *)(lVar13 + uVar15 * 6) + iVar27,(uint)uVar4 + iVar27,
                      (uint)uVar5 + iVar27);
        lVar13 = *(long *)(lVar16 + 0x218);
        bVar8 = uVar20 < (ulong)((*(long *)(lVar16 + 0x220) - lVar13 >> 1) * -0x5555555555555555);
        uVar15 = uVar20;
        uVar20 = (ulong)((int)uVar20 + 1);
        lVar26 = local_38;
      } while (bVar8);
    }
    *(undefined1 *)(lVar26 + 0x2cc) = 1;
    *(undefined1 *)(lVar26 + 0x2ec) = 1;
    FUN_10090c530(lVar26 + 0x394,param_2 + 0x394,param_3);
  }
  return;
}

