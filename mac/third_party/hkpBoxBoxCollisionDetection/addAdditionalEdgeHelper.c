// hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper(hkpBoxBoxManifold&, hkpFeatureContactPoint&, hkSimdFloat32 const&) const  macOS 0x10088c030

/* WARNING: Removing unreachable block (ram,0x00010088c56c) */

void FUN_10088c030(long param_1,long param_2,float *param_3)

{
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  byte bVar14;
  ulong uVar15;
  long lVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  ulong uVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_88;
  float local_84;
  float local_80;
  float local_68;
  float local_64;
  float local_60;
  float afStack_58 [2];
  uint local_50;
  float local_4c [4];
  float fStack_3c;
  
  if (*(char *)(param_2 + 0x21) == '\0') {
    return;
  }
  uVar20 = 0;
LAB_10088c060:
  uVar1 = uVar20 + 1;
  do {
    bVar14 = *(byte *)(param_2 + uVar20 * 4);
    uVar15 = (ulong)bVar14;
    if (uVar15 < 3) {
      bVar17 = *(byte *)(param_2 + 1 + uVar20 * 4);
      bVar21 = (bVar17 & 8) == 0;
      fVar26 = 1.0;
      if ((bVar17 >> 4 & 1) != 0) {
        fVar26 = -1.0;
      }
      fVar27 = 1.0;
      if ((bVar17 >> 4 & 2) != 0) {
        fVar27 = -1.0;
      }
      fVar28 = 1.0;
      if ((bVar17 >> 4 & 4) != 0) {
        fVar28 = -1.0;
      }
      fVar26 = fVar26 * *(float *)(param_1 + 0x90);
      fVar27 = fVar27 * *(float *)(param_1 + 0x94);
      fVar28 = fVar28 * *(float *)(param_1 + 0x98);
      fVar22 = *(float *)(param_1 + 0x60) * fVar28 +
               *(float *)(param_1 + 0x50) * fVar27 + *(float *)(param_1 + 0x40) * fVar26 +
               *(float *)(param_1 + 0x70);
      fVar23 = *(float *)(param_1 + 100) * fVar28 +
               *(float *)(param_1 + 0x54) * fVar27 + *(float *)(param_1 + 0x44) * fVar26 +
               *(float *)(param_1 + 0x74);
      fVar24 = *(float *)(param_1 + 0x68) * fVar28 +
               *(float *)(param_1 + 0x58) * fVar27 + *(float *)(param_1 + 0x48) * fVar26 +
               *(float *)(param_1 + 0x78);
      fVar29 = *(float *)(param_1 + 0x6c) * fVar28 +
               *(float *)(param_1 + 0x5c) * fVar27 + *(float *)(param_1 + 0x4c) * fVar26 +
               *(float *)(param_1 + 0x7c);
      bVar17 = 2;
      if (*(float *)(param_1 + 0xb4) <= ABS(fVar23)) {
        bVar17 = 0;
      }
      bVar18 = 4;
      if (*(float *)(param_1 + 0xb8) <= ABS(fVar24)) {
        bVar18 = 0;
      }
      if ((byte)(bVar17 | ABS(fVar22) < *(float *)(param_1 + 0xb0) | bVar18) == 7) break;
    }
    else if (bVar14 < 7) {
      bVar17 = *(byte *)(param_2 + 1 + uVar20 * 4);
      fVar26 = 1.0;
      if ((bVar17 >> 4 & 1) != 0) {
        fVar26 = -1.0;
      }
      fVar27 = 1.0;
      if ((bVar17 >> 4 & 2) != 0) {
        fVar27 = -1.0;
      }
      fVar28 = 1.0;
      if ((bVar17 >> 4 & 4) != 0) {
        fVar28 = -1.0;
      }
      fVar26 = fVar26 * *(float *)(param_1 + 0x80);
      fVar27 = fVar27 * *(float *)(param_1 + 0x84);
      fVar28 = fVar28 * *(float *)(param_1 + 0x88);
      fVar25 = fVar26 - *(float *)(param_1 + 0x70);
      fVar29 = fVar27 - *(float *)(param_1 + 0x74);
      fVar22 = fVar28 - *(float *)(param_1 + 0x78);
      fVar23 = *(float *)(param_1 + 0x48) * fVar22 +
               *(float *)(param_1 + 0x44) * fVar29 + *(float *)(param_1 + 0x40) * fVar25;
      fVar24 = *(float *)(param_1 + 0x58) * fVar22 +
               *(float *)(param_1 + 0x54) * fVar29 + *(float *)(param_1 + 0x50) * fVar25;
      fVar22 = fVar22 * *(float *)(param_1 + 0x68) +
               fVar29 * *(float *)(param_1 + 100) + fVar25 * *(float *)(param_1 + 0x60);
      bVar18 = 2;
      if (*(float *)(param_1 + 0xc4) <= ABS(fVar24)) {
        bVar18 = 0;
      }
      bVar19 = 4;
      if (*(float *)(param_1 + 200) <= ABS(fVar22)) {
        bVar19 = 0;
      }
      if ((byte)(bVar18 | ABS(fVar23) < *(float *)(param_1 + 0xc0) | bVar19) == 7) {
        pfVar2 = (float *)**(long **)(param_1 + 0x20);
        pfVar2[9] = 2.8026e-45;
        **(long **)(param_1 + 0x20) = **(long **)(param_1 + 0x20) + 0x30;
        bVar21 = (bVar17 & 8) == 0;
        fVar29 = fVar22;
        if (bVar21) {
          fVar23 = -fVar23;
          fVar24 = -fVar24;
          fVar29 = -fVar22;
        }
        local_4c[1] = fVar23 - *(float *)(param_1 + 0x90);
        local_4c[2] = fVar24 - *(float *)(param_1 + 0x94);
        local_4c[3] = fVar29 - *(float *)(param_1 + 0x98);
        fStack_3c = fVar22 - *(float *)(param_1 + 0x9c);
        fVar24 = afStack_58[uVar15];
        fVar23 = *param_3;
        if (fVar24 <= *param_3) {
          fVar23 = fVar24;
        }
        *param_3 = fVar23;
        lVar16 = ((ulong)*(byte *)(param_2 + uVar20 * 4) - 4) * 0x10;
        pfVar2[8] = (float)(uint)*(ushort *)(param_2 + 2 + uVar20 * 4);
        pfVar3 = *(float **)(param_1 + 0x28);
        fVar23 = pfVar3[1];
        fVar22 = pfVar3[2];
        fVar29 = pfVar3[3];
        fVar25 = pfVar3[5];
        fVar5 = pfVar3[6];
        fVar6 = pfVar3[7];
        fVar7 = pfVar3[9];
        fVar8 = pfVar3[10];
        fVar9 = pfVar3[0xb];
        fVar10 = pfVar3[0xd];
        fVar11 = pfVar3[0xe];
        fVar12 = pfVar3[0xf];
        *pfVar2 = fVar28 * pfVar3[8] + fVar27 * pfVar3[4] + *pfVar3 * fVar26 + pfVar3[0xc];
        pfVar2[1] = fVar28 * fVar7 + fVar27 * fVar25 + fVar23 * fVar26 + fVar10;
        pfVar2[2] = fVar28 * fVar8 + fVar27 * fVar5 + fVar22 * fVar26 + fVar11;
        pfVar2[3] = fVar28 * fVar9 + fVar27 * fVar6 + fVar29 * fVar26 + fVar12;
        lVar4 = *(long *)(param_1 + 0x30);
        fVar26 = *(float *)(lVar4 + lVar16);
        if (bVar21) {
          fVar26 = -fVar26;
        }
        fVar27 = *(float *)(lVar4 + 4 + lVar16);
        if (bVar21) {
          fVar27 = -fVar27;
        }
        fVar28 = *(float *)(lVar4 + 8 + lVar16);
        if (bVar21) {
          fVar28 = -fVar28;
        }
        pfVar2[4] = fVar26;
        pfVar2[5] = fVar27;
        pfVar2[6] = fVar28;
        pfVar2[7] = fVar24;
        goto LAB_10088c743;
      }
    }
    else {
      local_50 = (uint)bVar14;
      local_4c[0] = (float)(uint)*(byte *)(param_2 + 1 + uVar20 * 4);
      cVar13 = FUN_1008890e0(param_1,&local_88);
      if (cVar13 != '\0') {
        fVar26 = *param_3;
        if (afStack_58[1] <= *param_3) {
          fVar26 = afStack_58[1];
        }
        *param_3 = fVar26;
        pfVar2 = (float *)**(long **)(param_1 + 0x20);
        pfVar2[9] = 2.8026e-45;
        **(long **)(param_1 + 0x20) = **(long **)(param_1 + 0x20) + 0x30;
        pfVar2[8] = (float)(uint)*(ushort *)(param_2 + 2 + uVar20 * 4);
        pfVar3 = *(float **)(param_1 + 0x28);
        fVar26 = pfVar3[1];
        fVar27 = pfVar3[2];
        fVar28 = pfVar3[3];
        fVar24 = pfVar3[5];
        fVar23 = pfVar3[6];
        fVar22 = pfVar3[7];
        fVar29 = pfVar3[9];
        fVar25 = pfVar3[10];
        fVar5 = pfVar3[0xb];
        fVar6 = pfVar3[0xd];
        fVar7 = pfVar3[0xe];
        fVar8 = pfVar3[0xf];
        *pfVar2 = local_80 * pfVar3[8] + local_84 * pfVar3[4] + *pfVar3 * local_88 + pfVar3[0xc];
        pfVar2[1] = local_80 * fVar29 + local_84 * fVar24 + fVar26 * local_88 + fVar6;
        pfVar2[2] = local_80 * fVar25 + local_84 * fVar23 + fVar27 * local_88 + fVar7;
        pfVar2[3] = local_80 * fVar5 + local_84 * fVar22 + fVar28 * local_88 + fVar8;
        pfVar3 = *(float **)(param_1 + 0x28);
        fVar26 = pfVar3[1];
        fVar27 = pfVar3[2];
        fVar28 = pfVar3[5];
        fVar24 = pfVar3[6];
        fVar23 = pfVar3[9];
        fVar22 = pfVar3[10];
        pfVar2[4] = pfVar3[8] * local_60 + pfVar3[4] * local_64 + *pfVar3 * local_68;
        pfVar2[5] = fVar23 * local_60 + fVar28 * local_64 + fVar26 * local_68;
        pfVar2[6] = local_60 * fVar22 + local_64 * fVar24 + local_68 * fVar27;
        pfVar2[7] = afStack_58[1];
        goto LAB_10088c743;
      }
      bVar14 = *(byte *)(param_2 + uVar20 * 4);
    }
    if (bVar14 < 7) {
      *(char *)(param_2 + 0x20) = *(char *)(param_2 + 0x20) + -1;
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x38))
              (*(long **)(param_1 + 0x18),*(undefined2 *)(param_2 + 2 + uVar20 * 4),
               *(undefined8 *)(*(long *)(param_1 + 0x20) + 8));
    FUN_1008c82c0(param_2,uVar20 & 0xffffffff);
    if ((int)(uint)*(byte *)(param_2 + 0x21) <= (int)uVar20) {
      return;
    }
  } while( true );
  pfVar2 = (float *)**(long **)(param_1 + 0x20);
  pfVar2[9] = 2.8026e-45;
  **(long **)(param_1 + 0x20) = **(long **)(param_1 + 0x20) + 0x30;
  if (!bVar21) {
    fVar22 = -fVar22;
    fVar23 = -fVar23;
    fVar24 = -fVar24;
    fVar29 = -fVar29;
  }
  local_4c[1] = fVar22 - *(float *)(param_1 + 0x80);
  local_4c[2] = fVar23 - *(float *)(param_1 + 0x84);
  local_4c[3] = fVar24 - *(float *)(param_1 + 0x88);
  fStack_3c = fVar29 - *(float *)(param_1 + 0x8c);
  fVar24 = local_4c[uVar15 + 1];
  fVar23 = *param_3;
  if (fVar24 <= *param_3) {
    fVar23 = fVar24;
  }
  *param_3 = fVar23;
  bVar14 = *(byte *)(param_2 + uVar20 * 4);
  pfVar2[8] = (float)(uint)*(ushort *)(param_2 + 2 + uVar20 * 4);
  pfVar3 = *(float **)(param_1 + 0x30);
  fVar23 = pfVar3[1];
  fVar22 = pfVar3[2];
  fVar29 = pfVar3[3];
  fVar25 = pfVar3[5];
  fVar5 = pfVar3[6];
  fVar6 = pfVar3[7];
  fVar7 = pfVar3[9];
  fVar8 = pfVar3[10];
  fVar9 = pfVar3[0xb];
  fVar10 = pfVar3[0xd];
  fVar11 = pfVar3[0xe];
  fVar12 = pfVar3[0xf];
  *pfVar2 = fVar28 * pfVar3[8] + fVar27 * pfVar3[4] + *pfVar3 * fVar26 + pfVar3[0xc];
  pfVar2[1] = fVar28 * fVar7 + fVar27 * fVar25 + fVar23 * fVar26 + fVar10;
  pfVar2[2] = fVar28 * fVar8 + fVar27 * fVar5 + fVar22 * fVar26 + fVar11;
  pfVar2[3] = fVar28 * fVar9 + fVar27 * fVar6 + fVar29 * fVar26 + fVar12;
  lVar4 = *(long *)(param_1 + 0x28);
  lVar16 = (ulong)bVar14 * 0x10;
  fVar26 = *(float *)(lVar4 + lVar16);
  if (bVar21) {
    fVar26 = -fVar26;
  }
  fVar27 = *(float *)(lVar4 + 4 + lVar16);
  if (bVar21) {
    fVar27 = -fVar27;
  }
  fVar28 = *(float *)(lVar4 + 8 + lVar16);
  if (bVar21) {
    fVar28 = -fVar28;
  }
  pfVar2[4] = fVar26;
  pfVar2[5] = fVar27;
  pfVar2[6] = fVar28;
  pfVar2[7] = fVar24;
LAB_10088c743:
  uVar20 = uVar1;
  if ((int)(uint)*(byte *)(param_2 + 0x21) <= (int)uVar1) {
    return;
  }
  goto LAB_10088c060;
}

