// hkpMoppDefaultSplitter::groupPrimitives(hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppBasicNode*, int, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray&, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray&)  Linux 0x12d1490

/* hkpMoppDefaultSplitter::groupPrimitives(hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&,
   hkpMoppBasicNode*, int, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray&,
   hkpMoppDefaultSplitter::hkpMoppPrimitiveArray&) */

void __thiscall
hkpMoppDefaultSplitter::groupPrimitives
          (hkpMoppDefaultSplitter *this,hkpMoppPrimitiveArray *param_1,hkpMoppBasicNode *param_2,
          int param_3,hkpMoppPrimitiveArray *param_4,hkpMoppPrimitiveArray *param_5)

{
  undefined8 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  uint *puVar14;
  bool bVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 *puVar20;
  ulong uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  float fVar30;
  float fVar31;
  int local_78;
  int local_74;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  
  local_78 = *(int *)(param_1 + 0xc);
  puVar13 = *(undefined8 **)param_1;
  puVar26 = (undefined8 *)((long)puVar13 + (long)*(int *)(param_1 + 8) * 0x14);
  puVar1 = (undefined8 *)((long)puVar13 + (long)(*(int *)(param_1 + 8) + local_78) * 0x14);
  if (puVar13 < puVar26) {
    puVar17 = puVar1;
    puVar20 = puVar13;
    puVar28 = puVar1;
    do {
      fVar31 = *(float *)(puVar20 + 1);
      fVar30 = *(float *)(param_2 + 0x74);
      fVar2 = *(float *)((long)puVar20 + 0xc);
      puVar29 = puVar28;
      if (*(float *)(param_2 + 0x70) <= fVar31) {
        if (fVar2 <= fVar30) {
          puVar27 = (undefined8 *)((long)puVar26 - 0x14);
          uVar5 = *(undefined4 *)((long)puVar26 - 0x14);
          puVar18 = (undefined8 *)((long)puVar17 - 0x14);
          uVar6 = *(undefined4 *)(puVar26 + -2);
          puVar29 = (undefined8 *)((long)puVar28 - 0x14);
          uVar3 = *(undefined4 *)((long)puVar26 - 0xc);
          uVar4 = *(undefined4 *)(puVar26 + -1);
          uVar7 = *(undefined4 *)puVar20;
          uVar8 = *(undefined4 *)((long)puVar20 + 4);
          uVar9 = *(undefined4 *)(puVar20 + 2);
          uVar10 = *(undefined4 *)((long)puVar26 - 4);
          *(undefined8 *)((long)puVar17 - 0x14) = *(undefined8 *)((long)puVar28 - 0x14);
          *(undefined8 *)((long)puVar17 - 0xc) = *(undefined8 *)((long)puVar28 - 0xc);
          *(undefined4 *)((long)puVar17 - 4) = *(undefined4 *)((long)puVar28 - 4);
          *(undefined4 *)((long)puVar28 - 0x14) = uVar7;
          *(undefined4 *)(puVar28 + -2) = uVar8;
          *(float *)((long)puVar28 - 0xc) = fVar31;
          *(float *)(puVar28 + -1) = fVar2;
          *(undefined4 *)((long)puVar28 - 4) = uVar9;
          if (puVar27 == puVar20) {
            lVar25 = ((long)puVar29 - (long)puVar18 >> 2) * -0x3333333333333333;
            local_74 = (int)lVar25;
            goto LAB_012d15ed;
          }
          *(undefined4 *)(puVar20 + 2) = uVar10;
          *(undefined4 *)puVar20 = uVar5;
          *(undefined4 *)((long)puVar20 + 4) = uVar6;
          *(undefined4 *)(puVar20 + 1) = uVar3;
          *(undefined4 *)((long)puVar20 + 0xc) = uVar4;
        }
        else {
          puVar27 = (undefined8 *)((long)puVar26 - 0x14);
          if ((undefined8 *)((long)puVar17 - 0x14U) == puVar20) {
            puVar18 = puVar20;
          }
          else {
            uVar5 = *(undefined4 *)((long)puVar26 - 0x14);
            uVar6 = *(undefined4 *)(puVar26 + -2);
            uVar3 = *(undefined4 *)((long)puVar26 - 0xc);
            uVar4 = *(undefined4 *)(puVar26 + -1);
            uVar7 = *(undefined4 *)((long)puVar26 - 4);
            *(undefined8 *)((long)puVar17 - 0x14) = *puVar20;
            *(undefined8 *)((long)puVar17 - 0xc) = puVar20[1];
            *(undefined4 *)((long)puVar17 - 4) = *(undefined4 *)(puVar20 + 2);
            *(undefined4 *)puVar20 = uVar5;
            *(undefined4 *)((long)puVar20 + 4) = uVar6;
            *(undefined4 *)(puVar20 + 1) = uVar3;
            *(undefined4 *)((long)puVar20 + 0xc) = uVar4;
            *(undefined4 *)(puVar20 + 2) = uVar7;
            puVar18 = (undefined8 *)((long)puVar17 - 0x14U);
          }
        }
      }
      else {
        if (fVar30 < fVar2) {
          puVar17 = (undefined8 *)((long)puVar17 - 0x14);
          puVar14 = *(uint **)(param_2 + 0x68);
          fVar31 = (fVar30 + *(float *)(param_2 + 0x70)) * 0.5;
          local_78 = local_78 + -1;
          (**(code **)(**(long **)(this + 0x50) + 0x50))
                    (fVar31,*(long **)(this + 0x50),puVar20,puVar14,param_3,puVar17);
          local_48 = *puVar14 ^ 0x80000000;
          uStack_44 = puVar14[1] ^ 0x80000000;
          uStack_40 = puVar14[2] ^ 0x80000000;
          uStack_3c = puVar14[3] ^ 0x80000000;
          (**(code **)(**(long **)(this + 0x50) + 0x50))
                    (-fVar31,*(long **)(this + 0x50),puVar20,&local_48,param_3,puVar20);
        }
        puVar20 = (undefined8 *)((long)puVar20 + 0x14);
        puVar18 = puVar17;
        puVar27 = puVar26;
      }
      puVar17 = puVar18;
      puVar26 = puVar27;
      puVar28 = puVar29;
    } while (puVar20 < puVar27);
    lVar25 = ((long)puVar29 - (long)puVar18 >> 2) * -0x3333333333333333;
    local_74 = (int)lVar25;
    puVar20 = puVar27;
LAB_012d15ed:
    if (0x26 < ((long)puVar1 - (long)puVar29) + 0x13U) {
      iVar19 = *(int *)(*(long *)(param_2 + 0x68) + 0x14);
      if (iVar19 == 0) {
        fVar31 = 0.0;
LAB_012d1623:
        fVar30 = *(float *)(param_2 + 0x1c) - *(float *)(param_2 + 0x18);
        bVar15 = fVar31 < fVar30;
        if (!bVar15) {
          fVar30 = fVar31;
        }
        fVar31 = fVar30;
        uVar22 = (uint)bVar15;
        if (iVar19 != 2) goto LAB_012d1643;
      }
      else {
        fVar31 = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x10);
        if (fVar31 <= 0.0) {
          fVar31 = 0.0;
        }
        if (iVar19 != 1) goto LAB_012d1623;
        uVar22 = 0;
LAB_012d1643:
        if (fVar31 < *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x20)) {
          uVar22 = 2;
        }
      }
      uVar21 = ((long)puVar1 - (long)puVar29 >> 2) * -0x3333333333333333;
      iVar19 = (int)uVar21;
      (**(code **)(**(long **)(this + 0x50) + 0x40))
                (*(long **)(this + 0x50),(long)(int)uVar22 * 0x20 + *(long *)(this + 0x68),uVar22,
                 puVar29,uVar21 & 0xffffffff,&local_48,&uStack_44);
      if (1 < iVar19) {
        hkAlgorithm::
        quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
                  (puVar29,0,iVar19 + -1);
      }
      uVar21 = ((long)puVar20 - (long)puVar13 >> 2) * -0x3333333333333333;
      bVar15 = (long)uVar21 < lVar25;
      puVar26 = (undefined8 *)((long)puVar29 + 0x14);
      if (puVar29 < puVar1) {
        do {
          while( true ) {
            puVar29 = puVar26;
            iVar19 = (int)((long)puVar20 - (long)puVar13 >> 2);
            uVar22 = iVar19 * -0x33333333;
            iVar16 = (int)((long)puVar29 + (-0x14 - (long)puVar18) >> 2);
            iVar23 = iVar16 * -0x33333333;
            uVar24 = iVar19 * 0x33333334;
            if (bVar15) {
              iVar23 = iVar16 * 0x33333334;
              uVar24 = uVar22;
            }
            if ((int)uVar24 < iVar23) break;
            bVar15 = false;
            puVar26 = (undefined8 *)((long)puVar29 + 0x14);
            if (puVar1 <= puVar29) goto LAB_012d17fd;
          }
          uVar7 = *(undefined4 *)((long)puVar1 - 0x14);
          uVar8 = *(undefined4 *)(puVar1 + -2);
          uVar3 = *(undefined4 *)((long)puVar1 - 0xc);
          *(undefined8 *)((long)puVar1 - 0x14) = *(undefined8 *)((long)puVar29 + -0x14);
          uVar4 = *(undefined4 *)(puVar1 + -1);
          uVar9 = *(undefined4 *)((long)puVar1 - 4);
          *(undefined8 *)((long)puVar1 - 0xc) = *(undefined8 *)((long)puVar29 + -0xc);
          *(undefined4 *)((long)puVar1 - 4) = *(undefined4 *)((long)puVar29 + -4);
          uVar10 = *(undefined4 *)puVar18;
          uVar11 = *(undefined4 *)((long)puVar18 + 4);
          uVar5 = *(undefined4 *)(puVar18 + 1);
          uVar6 = *(undefined4 *)((long)puVar18 + 0xc);
          uVar12 = *(undefined4 *)(puVar18 + 2);
          *(undefined4 *)(puVar20 + 2) = uVar9;
          puVar18 = (undefined8 *)((long)puVar18 + 0x14);
          *(undefined4 *)puVar20 = uVar7;
          *(undefined4 *)((long)puVar20 + 4) = uVar8;
          *(undefined4 *)(puVar20 + 1) = uVar3;
          *(undefined4 *)((long)puVar20 + 0xc) = uVar4;
          puVar20 = (undefined8 *)((long)puVar20 + 0x14);
          *(undefined4 *)((long)puVar29 + -0x14) = uVar10;
          bVar15 = true;
          *(undefined4 *)(puVar29 + -2) = uVar11;
          *(undefined4 *)((long)puVar29 + -0xc) = uVar5;
          *(undefined4 *)(puVar29 + -1) = uVar6;
          uVar22 = (int)((long)puVar20 - (long)puVar13 >> 2) * -0x33333333;
          *(undefined4 *)((long)puVar29 + -4) = uVar12;
          puVar26 = (undefined8 *)((long)puVar29 + 0x14);
        } while (puVar29 < puVar1);
LAB_012d17fd:
        uVar21 = (ulong)uVar22;
        local_74 = (int)((long)puVar29 - (long)puVar18 >> 2) * -0x33333333;
      }
      goto LAB_012d1811;
    }
  }
  else {
    local_74 = 0;
    puVar18 = puVar1;
    puVar20 = puVar26;
    puVar29 = puVar1;
  }
  uVar21 = (ulong)(uint)((int)((long)puVar20 - (long)puVar13 >> 2) * -0x33333333);
LAB_012d1811:
  *(int *)(param_4 + 8) = (int)uVar21;
  *(int *)(param_4 + 0xc) =
       (int)(((float)(int)uVar21 * (float)local_78) / (float)*(int *)(param_1 + 8));
  *(int *)(param_5 + 8) = local_74;
  *(int *)(param_5 + 0xc) = local_78 - *(int *)(param_4 + 0xc);
  *(undefined8 **)param_4 = puVar13;
  puVar20 = (undefined8 *)((long)puVar20 + (long)*(int *)(param_4 + 0xc) * 0x14);
  *(undefined8 **)param_5 = puVar20;
  if (*(int *)(param_5 + 0xc) != 0) {
    for (; puVar18 < puVar29; puVar18 = (undefined8 *)((long)puVar18 + 0x14)) {
      *puVar20 = *puVar18;
      puVar20[1] = puVar18[1];
      *(undefined4 *)(puVar20 + 2) = *(undefined4 *)(puVar18 + 2);
      puVar20 = (undefined8 *)((long)puVar20 + 0x14);
    }
  }
  return;
}

