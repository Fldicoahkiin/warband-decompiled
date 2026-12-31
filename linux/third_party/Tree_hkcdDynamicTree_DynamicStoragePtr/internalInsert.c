// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::internalInsert(unsigned long, unsigned long, hkAabb const&)  Linux 0x12a89d0

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::internalInsert(unsigned long, unsigned
   long, hkAabb const&) */

undefined8 __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::internalInsert
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,ulong param_1,ulong param_2,
          hkAabb *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 (*pauVar4) [16];
  long lVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
  float fVar12;
  float fVar14;
  float fVar15;
  undefined1 auVar13 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float *local_28 [3];
  
  if (param_2 == 0) {
    *(ulong *)(this + 0x20) = param_1;
    *(undefined8 *)(param_1 * 0x40 + *(long *)this + 0x20) = 0;
  }
  else {
    lVar5 = *(long *)(this + 0x10);
    if (lVar5 == 0) {
      iVar2 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
              reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                            *)this,1);
      if (iVar2 != 0) {
        return 1;
      }
      lVar5 = *(long *)(this + 0x10);
    }
    lVar3 = *(long *)this;
    pauVar4 = (undefined1 (*) [16])(param_2 * 0x40 + lVar3);
    pauVar7 = (undefined1 (*) [16])(lVar5 * 0x40 + lVar3);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(lVar3 + (long)(int)lVar5 * 0x40);
    lVar6 = *(long *)(pauVar4[2] + 8);
    if ((int)lVar6 != 0) {
      auVar9 = *(undefined1 (*) [16])param_3;
      fVar19 = auVar9._0_4_ + *(float *)(param_3 + 0x10);
      fVar20 = auVar9._4_4_ + *(float *)(param_3 + 0x14);
      fVar21 = auVar9._8_4_ + *(float *)(param_3 + 0x18);
      fVar16 = *(float *)(param_3 + 0x10) - auVar9._0_4_;
      fVar17 = *(float *)(param_3 + 0x14) - auVar9._4_4_;
      fVar18 = *(float *)(param_3 + 0x18) - auVar9._8_4_;
      while( true ) {
        auVar9 = minps(auVar9,*pauVar4);
        lVar1 = *(long *)pauVar4[3];
        local_28[0] = (float *)(lVar6 * 0x40 + lVar3);
        *pauVar4 = auVar9;
        auVar9 = maxps(pauVar4[1],*(undefined1 (*) [16])(param_3 + 0x10));
        local_28[1] = (float *)(lVar1 * 0x40 + lVar3);
        pauVar4[1] = auVar9;
        fVar12 = (*local_28[1] + local_28[1][4]) - fVar19;
        fVar14 = (local_28[1][1] + local_28[1][5]) - fVar20;
        fVar15 = (local_28[1][2] + local_28[1][6]) - fVar21;
        fVar8 = (*local_28[0] + local_28[0][4]) - fVar19;
        fVar10 = (local_28[0][1] + local_28[0][5]) - fVar20;
        fVar11 = (local_28[0][2] + local_28[0][6]) - fVar21;
        pauVar4 = (undefined1 (*) [16])
                  local_28[(fVar15 * fVar15 + fVar14 * fVar14 + fVar12 * fVar12) *
                           ((local_28[1][6] - local_28[1][2]) + fVar18 +
                           (local_28[1][5] - local_28[1][1]) + fVar17 +
                           (local_28[1][4] - *local_28[1]) + fVar16) <
                           (fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8) *
                           ((local_28[0][6] - local_28[0][2]) + fVar18 +
                           (local_28[0][5] - local_28[0][1]) + fVar17 +
                           (local_28[0][4] - *local_28[0]) + fVar16)];
        lVar6 = *(long *)(pauVar4[2] + 8);
        if ((int)lVar6 == 0) break;
        lVar3 = *(long *)this;
        auVar9 = *(undefined1 (*) [16])param_3;
      }
    }
    if (*(long *)pauVar4[2] == 0) {
      *(long *)(this + 0x20) = lVar5;
    }
    else {
      lVar3 = *(long *)pauVar4[2] * 0x40 + *(long *)this;
      *(long *)(lVar3 + 8 +
               ((ulong)((long)pauVar4 - *(long *)this >> 6 == *(long *)(lVar3 + 0x30)) + 4) * 8) =
           lVar5;
    }
    *(undefined8 *)pauVar7[2] = *(undefined8 *)pauVar4[2];
    lVar3 = *(long *)this;
    *(ulong *)pauVar7[3] = param_1;
    *(long *)(pauVar7[2] + 8) = (long)pauVar4 - lVar3 >> 6;
    *(long *)pauVar4[2] = lVar5;
    *(long *)(param_1 * 0x40 + *(long *)this + 0x20) = lVar5;
    auVar9 = pauVar4[1];
    auVar13 = minps(*pauVar4,*(undefined1 (*) [16])param_3);
    *pauVar7 = auVar13;
    auVar9 = maxps(auVar9,*(undefined1 (*) [16])(param_3 + 0x10));
    pauVar7[1] = auVar9;
  }
  return 0;
}

