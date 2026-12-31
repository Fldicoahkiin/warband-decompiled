// hkpMoppDefaultSplitter::groupPrimitives(hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppBasicNode*, int, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray&, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray&)  macOS 0x10073df80

void FUN_10073df80(long param_1,ulong *param_2,long param_3,undefined4 param_4,ulong *param_5,
                  long *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  int iVar13;
  int iVar12;
  uint uVar14;
  long lVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  float fVar29;
  float fVar30;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  iVar11 = *(int *)((long)param_2 + 0xc);
  puVar3 = (undefined8 *)*param_2;
  iVar21 = (int)param_2[1];
  puVar25 = (undefined8 *)((long)puVar3 + (long)iVar21 * 0x14);
  lVar15 = (long)(iVar21 + iVar11);
  puVar28 = (undefined8 *)((long)puVar3 + lVar15 * 0x14);
  puVar26 = puVar28;
  if ((long)iVar21 < 1) {
    puVar20 = puVar28;
  }
  else {
    puVar19 = puVar28;
    puVar27 = puVar3;
    do {
      fVar29 = *(float *)(param_3 + 0x70);
      fVar30 = *(float *)(param_3 + 0x74);
      if (fVar29 < *(float *)(puVar27 + 1) || fVar29 == *(float *)(puVar27 + 1)) {
        puVar20 = (undefined8 *)((long)puVar19 - 0x14);
        if (*(float *)((long)puVar27 + 0xc) <= fVar30) {
          local_60 = *(undefined4 *)(puVar27 + 2);
          local_70 = *puVar27;
          local_68 = puVar27[1];
          local_78 = *(undefined4 *)((long)puVar25 + -4);
          uVar16 = *(undefined8 *)((long)puVar25 + -0x14);
          uVar18 = *(undefined8 *)((long)puVar25 + -0xc);
          *(undefined4 *)((long)puVar19 - 4) = *(undefined4 *)((long)puVar26 - 4);
          uVar5 = *(undefined8 *)((long)puVar26 - 0x14);
          *(undefined8 *)((long)puVar19 - 0xc) = *(undefined8 *)((long)puVar26 - 0xc);
          *puVar20 = uVar5;
          *(undefined4 *)((long)puVar26 - 4) = local_60;
          *(undefined8 *)((long)puVar26 - 0xc) = local_68;
          *(undefined8 *)((long)puVar26 - 0x14) = local_70;
          puVar26 = (undefined8 *)((long)puVar26 - 0x14);
          local_88 = uVar16;
          local_80 = uVar18;
          if (puVar27 != (undefined8 *)((long)puVar25 - 0x14U)) {
            *(undefined4 *)(puVar27 + 2) = local_78;
            goto LAB_10073e22e;
          }
          puVar25 = puVar27;
        }
        else if (puVar27 == puVar20) {
          puVar20 = puVar27;
          puVar25 = (undefined8 *)((long)puVar25 + -0x14);
        }
        else {
          local_38 = *(undefined4 *)((long)puVar25 + -4);
          uVar16 = *(undefined8 *)((long)puVar25 + -0x14);
          uVar18 = *(undefined8 *)((long)puVar25 + -0xc);
          *(undefined4 *)((long)puVar19 - 4) = *(undefined4 *)(puVar27 + 2);
          uVar5 = *puVar27;
          *(undefined8 *)((long)puVar19 - 0xc) = puVar27[1];
          *puVar20 = uVar5;
          *(undefined4 *)(puVar27 + 2) = local_38;
          local_48 = uVar16;
          local_40 = uVar18;
LAB_10073e22e:
          puVar27[1] = uVar18;
          *puVar27 = uVar16;
          puVar25 = (undefined8 *)((long)puVar25 + -0x14);
        }
      }
      else if (*(float *)((long)puVar27 + 0xc) <= fVar30) {
        puVar27 = (undefined8 *)((long)puVar27 + 0x14);
        puVar20 = puVar19;
      }
      else {
        iVar11 = iVar11 + -1;
        puVar4 = *(uint **)(param_3 + 0x68);
        (**(code **)(**(long **)(param_1 + 0x50) + 0x50))
                  ((fVar29 + fVar30) * 0.5,*(long **)(param_1 + 0x50),puVar27,puVar4,param_4,
                   (undefined8 *)((long)puVar19 - 0x14U));
        local_58 = *puVar4 ^ 0x80000000;
        local_54 = puVar4[1] ^ 0x80000000;
        local_50 = puVar4[2] ^ 0x80000000;
        local_4c = puVar4[3] ^ 0x80000000;
        (**(code **)(**(long **)(param_1 + 0x50) + 0x50))
                  ((fVar29 + fVar30) * -0.5,*(long **)(param_1 + 0x50),puVar27,&local_58,param_4,
                   puVar27);
        puVar27 = (undefined8 *)((long)puVar27 + 0x14);
        puVar20 = (undefined8 *)((long)puVar19 - 0x14U);
      }
      puVar19 = puVar20;
    } while (puVar27 < puVar25);
  }
  if ((long)puVar28 - (long)puVar26 == 0) goto LAB_10073e485;
  iVar21 = *(int *)(*(long *)(param_3 + 0x68) + 0x14);
  fVar29 = 0.0;
  if (iVar21 == 0) {
LAB_10073e295:
    fVar30 = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0x18);
    bVar7 = fVar29 < fVar30;
    uVar14 = (uint)bVar7;
    if (iVar21 != 2) {
      if (fVar30 <= fVar29) {
        fVar30 = fVar29;
      }
      fVar29 = fVar30;
      uVar14 = (uint)bVar7;
      goto LAB_10073e2b4;
    }
  }
  else {
    fVar29 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x10);
    if (fVar29 <= 0.0) {
      fVar29 = 0.0;
    }
    uVar14 = 0;
    if (iVar21 != 1) goto LAB_10073e295;
LAB_10073e2b4:
    if (fVar29 < *(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x20)) {
      uVar14 = 2;
    }
  }
  iVar21 = (int)((ulong)((long)puVar28 - (long)puVar26) >> 2) * -0x33333333;
  (**(code **)(**(long **)(param_1 + 0x50) + 0x40))
            (*(long **)(param_1 + 0x50),(long)(int)uVar14 * 0x20 + *(long *)(param_1 + 0x68),
             (long)(int)uVar14,puVar26,iVar21,&local_88,(long)&local_88 + 4);
  if (1 < iVar21) {
    hkAlgorithm::
    quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
              (puVar26,0,iVar21 + -1);
  }
  if (puVar26 < puVar28) {
    bVar7 = (long)puVar25 - (long)puVar3 < (long)puVar26 - (long)puVar20;
    puVar19 = (undefined8 *)((long)puVar3 + lVar15 * 0x14 + -0x14);
    puVar27 = puVar26;
    do {
      iVar22 = (int)((ulong)((long)puVar25 - (long)puVar3) >> 2);
      iVar13 = (int)((ulong)((long)puVar27 - (long)puVar20) >> 2);
      iVar12 = iVar13 * -0x33333333;
      iVar21 = iVar22 * 0x33333334;
      if (bVar7) {
        iVar12 = iVar13 * 0x33333334;
        iVar21 = iVar22 * -0x33333333;
      }
      bVar7 = iVar21 < iVar12;
      if (bVar7) {
        uVar1 = *(undefined4 *)(puVar19 + 2);
        uVar16 = *puVar19;
        uVar18 = puVar19[1];
        *(undefined4 *)(puVar19 + 2) = *(undefined4 *)(puVar27 + 2);
        uVar5 = *puVar27;
        puVar19[1] = puVar27[1];
        *puVar19 = uVar5;
        uVar2 = *(undefined4 *)(puVar20 + 2);
        uVar5 = *puVar20;
        uVar6 = puVar20[1];
        *(undefined4 *)(puVar25 + 2) = uVar1;
        puVar25[1] = uVar18;
        *puVar25 = uVar16;
        *(undefined4 *)(puVar27 + 2) = uVar2;
        puVar27[1] = uVar6;
        *puVar27 = uVar5;
        puVar25 = (undefined8 *)((long)puVar25 + 0x14);
        puVar20 = (undefined8 *)((long)puVar20 + 0x14);
      }
      puVar27 = (undefined8 *)((long)puVar27 + 0x14);
    } while (puVar27 < puVar28);
    puVar28 = (undefined8 *)
              ((long)puVar26 + (((long)puVar3 + ~(ulong)puVar26 + lVar15 * 0x14) / 0x14 + 1) * 0x14)
    ;
  }
  else {
    puVar28 = puVar26;
  }
LAB_10073e485:
  iVar21 = (int)((ulong)((long)puVar25 - (long)puVar3) >> 2) * -0x33333333;
  *(int *)(param_5 + 1) = iVar21;
  fVar29 = ((float)iVar11 * (float)iVar21) / (float)(int)param_2[1];
  uVar17 = (uint)fVar29 >> 0x17 & 0xff;
  cVar9 = (char)((uint)fVar29 >> 0x17);
  iVar21 = uVar17 - 0x97;
  uVar14 = ~(iVar21 >> 0x1f);
  bVar10 = (byte)(iVar21 >> 0x1f);
  bVar8 = 0x96U - cVar9 & bVar10;
  uVar23 = ~((int)ABS(fVar29) + -1 >> 0x1f) & (uint)fVar29;
  uVar24 = (uVar23 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar10 & 0x17) - bVar8 & 0x1f) | uVar14)
  ;
  *(int *)((long)param_5 + 0xc) =
       ((int)(~((int)(uVar17 - 0x7f) >> 0x1f) &
             (1 - uVar24) + (uVar24 * 2 - 1 | (int)uVar23 >> 0x1f)) >> (bVar8 & 0x1f)) <<
       (cVar9 + 0x6aU & (byte)uVar14 & 0x1f);
  *(int *)(param_6 + 1) = (int)((ulong)((long)puVar28 - (long)puVar20) >> 2) * -0x33333333;
  *(int *)((long)param_6 + 0xc) = iVar11 - *(int *)((long)param_5 + 0xc);
  *param_5 = (ulong)puVar3;
  puVar25 = (undefined8 *)((long)puVar25 + (long)*(int *)((long)param_5 + 0xc) * 0x14);
  *param_6 = (long)puVar25;
  if (*(int *)((long)param_6 + 0xc) != 0) {
    for (; puVar20 < puVar28; puVar20 = (undefined8 *)((long)puVar20 + 0x14)) {
      *(undefined4 *)(puVar25 + 2) = *(undefined4 *)(puVar20 + 2);
      uVar16 = *puVar20;
      puVar25[1] = puVar20[1];
      *puVar25 = uVar16;
      puVar25 = (undefined8 *)((long)puVar25 + 0x14);
    }
  }
  return;
}

