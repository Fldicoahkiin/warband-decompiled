// hkcdDynamicAabbTree::update(unsigned int, hkAabb const&)  Linux 0x1175eb0

/* hkcdDynamicAabbTree::update(unsigned int, hkAabb const&) */

void __thiscall hkcdDynamicAabbTree::update(hkcdDynamicAabbTree *this,uint param_1,hkAabb *param_2)

{
  uint uVar1;
  uint uVar2;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *this_00;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  long lVar7;
  float *pfVar6;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  long lVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  float fVar14;
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar19;
  float fVar21;
  float fVar22;
  undefined1 auVar20 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float *local_38 [3];
  
  lVar13 = (ulong)param_1 * 0x30;
  this_00 = *(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> **)
             (this + 0x10);
  lVar7 = *(long *)this_00;
  uVar1 = *(uint *)(this_00 + 0x1c);
  pfVar6 = (float *)(lVar7 + lVar13);
  fVar24 = *pfVar6;
  fVar25 = pfVar6[1];
  fVar26 = pfVar6[2];
  fVar27 = pfVar6[3];
  fVar28 = pfVar6[4];
  fVar29 = pfVar6[5];
  fVar14 = pfVar6[6];
  fVar17 = pfVar6[7];
  if (param_1 == uVar1) {
    *(undefined4 *)(this_00 + 0x1c) = 0;
  }
  else {
    lVar10 = (ulong)(uint)pfVar6[8] * 0x30 + lVar7;
    lVar11 = (ulong)*(uint *)(lVar10 + 4 + ((ulong)(param_1 != *(uint *)(lVar10 + 0x28)) + 8) * 4) *
             0x30 + lVar7;
    if (*(int *)(lVar10 + 0x20) == 0) {
      *(undefined4 *)(lVar7 + (long)(int)uVar1 * 0x30) = *(undefined4 *)(this_00 + 0x10);
      *(uint *)(this_00 + 0x10) = uVar1;
      *(int *)(this_00 + 0x1c) = (int)(lVar11 - *(long *)this_00 >> 4) * -0x55555555;
      *(undefined4 *)(lVar11 + 0x20) = 0;
LAB_01175f53:
      lVar7 = *(long *)this_00;
    }
    else {
      *(int *)(lVar11 + 0x20) = *(int *)(lVar10 + 0x20);
      lVar7 = *(long *)this_00 + (ulong)*(uint *)(lVar10 + 0x20) * 0x30;
      *(int *)(lVar7 + 4 + ((ulong)(pfVar6[8] == *(float *)(lVar7 + 0x28)) + 8) * 4) =
           (int)(lVar11 - *(long *)this_00 >> 4) * -0x55555555;
      fVar18 = pfVar6[8];
      *(undefined4 *)((long)(int)fVar18 * 0x30 + *(long *)this_00) = *(undefined4 *)(this_00 + 0x10)
      ;
      *(float *)(this_00 + 0x10) = fVar18;
      lVar7 = *(long *)this_00;
      lVar10 = (ulong)*(uint *)(lVar11 + 0x20) * 0x30 + lVar7;
      do {
        uVar1 = *(uint *)(lVar10 + 0x20);
        pauVar9 = (undefined1 (*) [16])
                  ((ulong)(uint)((int)(lVar10 - lVar7 >> 4) * -0x55555555) * 0x30 + lVar7);
        pauVar8 = (undefined1 (*) [16])(lVar7 + (ulong)*(uint *)(pauVar9[2] + 4) * 0x30);
        pauVar12 = (undefined1 (*) [16])(lVar7 + (ulong)*(uint *)(pauVar9[2] + 8) * 0x30);
        auVar23 = minps(*pauVar8,*pauVar12);
        auVar16 = maxps(pauVar8[1],pauVar12[1]);
        *pauVar9 = auVar23;
        pauVar9[1] = auVar16;
        auVar20._0_4_ = -(uint)(fVar28 <= auVar16._0_4_ && auVar23._0_4_ <= fVar24);
        auVar20._4_4_ = -(uint)(fVar29 <= auVar16._4_4_ && auVar23._4_4_ <= fVar25);
        auVar20._8_4_ = -(uint)(fVar14 <= auVar16._8_4_ && auVar23._8_4_ <= fVar26);
        auVar20._12_4_ = -(uint)(fVar17 <= auVar16._12_4_ && auVar23._12_4_ <= fVar27);
        uVar4 = movmskps((int)pauVar12,auVar20);
        if ((uVar4 & 7) == 7) goto LAB_01175f53;
        lVar7 = *(long *)this_00;
      } while ((uVar1 != 0) && (lVar10 = (ulong)uVar1 * 0x30 + lVar7, lVar10 != 0));
    }
    pfVar6 = (float *)(lVar7 + lVar13);
  }
  uVar3 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)pfVar6 = *(undefined8 *)param_2;
  *(undefined8 *)(pfVar6 + 2) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(pfVar6 + 4) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(pfVar6 + 6) = uVar3;
  uVar1 = *(uint *)(this_00 + 0x1c);
  lVar7 = *(long *)this_00;
  pauVar12 = (undefined1 (*) [16])(lVar7 + lVar13);
  auVar16 = *pauVar12;
  pauVar8 = pauVar12 + 1;
  fVar24 = *(float *)*pauVar8;
  fVar25 = *(float *)(pauVar12[1] + 4);
  fVar26 = *(float *)(pauVar12[1] + 8);
  auVar20 = *pauVar8;
  auVar23 = *pauVar8;
  if (uVar1 == 0) {
    *(uint *)(this_00 + 0x1c) = param_1;
    *(undefined4 *)pauVar12[2] = 0;
    return;
  }
  uVar4 = *(uint *)(this_00 + 0x10);
  if (uVar4 == 0) {
    iVar5 = hkcdDynamicTree::
            DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
            reserveNodes(this_00,1);
    if (iVar5 != 0) {
      return;
    }
    uVar4 = *(uint *)(this_00 + 0x10);
    lVar7 = *(long *)this_00;
  }
  *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(lVar7 + (long)(int)uVar4 * 0x30);
  pauVar12 = (undefined1 (*) [16])((ulong)uVar4 * 0x30 + lVar7);
  pauVar8 = (undefined1 (*) [16])((ulong)uVar1 * 0x30 + lVar7);
  uVar1 = *(uint *)(pauVar8[2] + 4);
  if (uVar1 != 0) {
    fVar27 = auVar16._0_4_ + fVar24;
    fVar28 = auVar16._4_4_ + fVar25;
    fVar29 = auVar16._8_4_ + fVar26;
    fVar24 = fVar24 - auVar16._0_4_;
    fVar25 = fVar25 - auVar16._4_4_;
    fVar26 = fVar26 - auVar16._8_4_;
    while( true ) {
      uVar2 = *(uint *)(pauVar8[2] + 8);
      auVar15 = minps(*pauVar8,auVar16);
      local_38[0] = (float *)((ulong)uVar1 * 0x30 + lVar7);
      *pauVar8 = auVar15;
      auVar15 = maxps(pauVar8[1],auVar23);
      local_38[1] = (float *)(lVar7 + (ulong)uVar2 * 0x30);
      pauVar8[1] = auVar15;
      fVar19 = (*local_38[1] + local_38[1][4]) - fVar27;
      fVar21 = (local_38[1][1] + local_38[1][5]) - fVar28;
      fVar22 = (local_38[1][2] + local_38[1][6]) - fVar29;
      fVar14 = (*local_38[0] + local_38[0][4]) - fVar27;
      fVar17 = (local_38[0][1] + local_38[0][5]) - fVar28;
      fVar18 = (local_38[0][2] + local_38[0][6]) - fVar29;
      pauVar8 = (undefined1 (*) [16])
                local_38[(fVar22 * fVar22 + fVar21 * fVar21 + fVar19 * fVar19) *
                         ((local_38[1][6] - local_38[1][2]) + fVar26 +
                         (local_38[1][5] - local_38[1][1]) + fVar25 +
                         (local_38[1][4] - *local_38[1]) + fVar24) <
                         (fVar18 * fVar18 + fVar17 * fVar17 + fVar14 * fVar14) *
                         ((local_38[0][6] - local_38[0][2]) + fVar26 +
                         (local_38[0][5] - local_38[0][1]) + fVar25 +
                         (local_38[0][4] - *local_38[0]) + fVar24)];
      if (*(int *)(pauVar8[2] + 4) == 0) break;
      uVar1 = *(uint *)(pauVar8[2] + 4);
      lVar7 = *(long *)this_00;
    }
  }
  if (*(uint *)pauVar8[2] == 0) {
    *(uint *)(this_00 + 0x1c) = uVar4;
  }
  else {
    lVar7 = *(long *)this_00 + (ulong)*(uint *)pauVar8[2] * 0x30;
    *(uint *)(lVar7 + 4 +
             ((ulong)(*(int *)(lVar7 + 0x28) ==
                     (int)((long)pauVar8 - *(long *)this_00 >> 4) * -0x55555555) + 8) * 4) = uVar4;
  }
  *(undefined4 *)pauVar12[2] = *(undefined4 *)pauVar8[2];
  lVar7 = *(long *)this_00;
  *(uint *)(pauVar12[2] + 8) = param_1;
  *(int *)(pauVar12[2] + 4) = (int)((long)pauVar8 - lVar7 >> 4) * -0x55555555;
  *(uint *)pauVar8[2] = uVar4;
  *(uint *)(*(long *)this_00 + 0x20 + lVar13) = uVar4;
  auVar23 = minps(auVar16,*pauVar8);
  auVar16 = maxps(pauVar8[1],auVar20);
  *pauVar12 = auVar23;
  pauVar12[1] = auVar16;
  return;
}

