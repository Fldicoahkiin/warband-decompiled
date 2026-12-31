// hkcdDynamicAabbTree::tryInsert(hkAabb const&, unsigned int, hkResult&)  Linux 0x1175680

/* hkcdDynamicAabbTree::tryInsert(hkAabb const&, unsigned int, hkResult&) */

uint __thiscall
hkcdDynamicAabbTree::tryInsert
          (hkcdDynamicAabbTree *this,hkAabb *param_1,uint param_2,hkResult *param_3)

{
  uint uVar1;
  uint uVar2;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *this_00;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float *local_38 [3];
  
  this_00 = *(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> **)
             (this + 0x10);
  if (this_00 ==
      (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *)0x0) {
    *(undefined4 *)param_3 = 1;
    return 0;
  }
  uVar9 = *(uint *)(this_00 + 0x10);
  if (uVar9 == 0) {
    iVar5 = hkcdDynamicTree::
            DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
            reserveNodes(this_00,1);
    if (iVar5 == 0) {
      uVar9 = *(uint *)(this_00 + 0x10);
      goto LAB_011756af;
    }
LAB_01175750:
    *(undefined4 *)param_3 = 1;
    uVar9 = 0xffffffff;
  }
  else {
LAB_011756af:
    *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)((long)(int)uVar9 * 0x30 + *(long *)this_00);
    *(undefined4 *)param_3 = 0;
    lVar12 = (ulong)uVar9 * 0x30;
    puVar6 = (undefined8 *)(*(long *)this_00 + lVar12);
    *(undefined4 *)((long)puVar6 + 0x24) = 0;
    *(uint *)(puVar6 + 5) = param_2;
    uVar3 = *(undefined8 *)(param_1 + 8);
    *puVar6 = *(undefined8 *)param_1;
    puVar6[1] = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    puVar6[2] = *(undefined8 *)(param_1 + 0x10);
    puVar6[3] = uVar3;
    uVar1 = *(uint *)(this_00 + 0x1c);
    lVar8 = *(long *)this_00;
    pauVar11 = (undefined1 (*) [16])(lVar8 + lVar12);
    auVar15 = *pauVar11;
    pauVar7 = pauVar11 + 1;
    fVar22 = *(float *)*pauVar7;
    fVar23 = *(float *)(pauVar11[1] + 4);
    fVar24 = *(float *)(pauVar11[1] + 8);
    auVar4 = *pauVar7;
    auVar21 = *pauVar7;
    if (uVar1 == 0) {
      *(uint *)(this_00 + 0x1c) = uVar9;
      *(undefined4 *)pauVar11[2] = 0;
    }
    else {
      uVar10 = *(uint *)(this_00 + 0x10);
      if (uVar10 == 0) {
        iVar5 = hkcdDynamicTree::
                DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
                reserveNodes(this_00,1);
        if (iVar5 != 0) goto LAB_01175750;
        uVar10 = *(uint *)(this_00 + 0x10);
        lVar8 = *(long *)this_00;
      }
      *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(lVar8 + (long)(int)uVar10 * 0x30);
      pauVar11 = (undefined1 (*) [16])((ulong)uVar10 * 0x30 + lVar8);
      pauVar7 = (undefined1 (*) [16])((ulong)uVar1 * 0x30 + lVar8);
      uVar1 = *(uint *)(pauVar7[2] + 4);
      if (uVar1 != 0) {
        fVar25 = auVar15._0_4_ + fVar22;
        fVar26 = auVar15._4_4_ + fVar23;
        fVar27 = auVar15._8_4_ + fVar24;
        fVar22 = fVar22 - auVar15._0_4_;
        fVar23 = fVar23 - auVar15._4_4_;
        fVar24 = fVar24 - auVar15._8_4_;
        while( true ) {
          uVar2 = *(uint *)(pauVar7[2] + 8);
          auVar14 = minps(*pauVar7,auVar15);
          local_38[0] = (float *)((ulong)uVar1 * 0x30 + lVar8);
          *pauVar7 = auVar14;
          auVar14 = maxps(pauVar7[1],auVar21);
          local_38[1] = (float *)(lVar8 + (ulong)uVar2 * 0x30);
          pauVar7[1] = auVar14;
          fVar18 = (*local_38[1] + local_38[1][4]) - fVar25;
          fVar19 = (local_38[1][1] + local_38[1][5]) - fVar26;
          fVar20 = (local_38[1][2] + local_38[1][6]) - fVar27;
          fVar13 = (*local_38[0] + local_38[0][4]) - fVar25;
          fVar16 = (local_38[0][1] + local_38[0][5]) - fVar26;
          fVar17 = (local_38[0][2] + local_38[0][6]) - fVar27;
          pauVar7 = (undefined1 (*) [16])
                    local_38[(fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18) *
                             ((local_38[1][6] - local_38[1][2]) + fVar24 +
                             (local_38[1][5] - local_38[1][1]) + fVar23 +
                             (local_38[1][4] - *local_38[1]) + fVar22) <
                             (fVar17 * fVar17 + fVar16 * fVar16 + fVar13 * fVar13) *
                             ((local_38[0][6] - local_38[0][2]) + fVar24 +
                             (local_38[0][5] - local_38[0][1]) + fVar23 +
                             (local_38[0][4] - *local_38[0]) + fVar22)];
          if (*(int *)(pauVar7[2] + 4) == 0) break;
          uVar1 = *(uint *)(pauVar7[2] + 4);
          lVar8 = *(long *)this_00;
        }
      }
      if (*(uint *)pauVar7[2] == 0) {
        *(uint *)(this_00 + 0x1c) = uVar10;
      }
      else {
        lVar8 = *(long *)this_00 + (ulong)*(uint *)pauVar7[2] * 0x30;
        *(uint *)(lVar8 + 4 +
                 ((ulong)(*(int *)(lVar8 + 0x28) ==
                         (int)((long)pauVar7 - *(long *)this_00 >> 4) * -0x55555555) + 8) * 4) =
             uVar10;
      }
      *(undefined4 *)pauVar11[2] = *(undefined4 *)pauVar7[2];
      lVar8 = *(long *)this_00;
      *(uint *)(pauVar11[2] + 8) = uVar9;
      *(int *)(pauVar11[2] + 4) = (int)((long)pauVar7 - lVar8 >> 4) * -0x55555555;
      *(uint *)pauVar7[2] = uVar10;
      *(uint *)(*(long *)this_00 + 0x20 + lVar12) = uVar10;
      auVar21 = minps(auVar15,*pauVar7);
      auVar15 = maxps(pauVar7[1],auVar4);
      *pauVar11 = auVar21;
      pauVar11[1] = auVar15;
    }
    *(int *)(this_00 + 0x14) = *(int *)(this_00 + 0x14) + 1;
  }
  return uVar9;
}

