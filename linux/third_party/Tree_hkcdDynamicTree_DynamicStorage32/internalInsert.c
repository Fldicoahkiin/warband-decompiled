// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert(unsigned int, unsigned int, hkAabb const&)  Linux 0x1308480

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert(unsigned int, unsigned
   int, hkAabb const&) */

undefined8 __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,uint param_1,uint param_2,hkAabb *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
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
    *(uint *)(this + 0x1c) = param_1;
    *(undefined4 *)((ulong)param_1 * 0x30 + *(long *)this + 0x20) = 0;
  }
  else {
    uVar5 = *(uint *)(this + 0x10);
    if (uVar5 == 0) {
      iVar3 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
              reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                            *)this,1);
      if (iVar3 != 0) {
        return 1;
      }
      uVar5 = *(uint *)(this + 0x10);
    }
    lVar6 = *(long *)this;
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(lVar6 + (long)(int)uVar5 * 0x30);
    pauVar7 = (undefined1 (*) [16])((ulong)uVar5 * 0x30 + lVar6);
    pauVar4 = (undefined1 (*) [16])((ulong)param_2 * 0x30 + lVar6);
    uVar1 = *(uint *)(pauVar4[2] + 4);
    if (uVar1 != 0) {
      auVar9 = *(undefined1 (*) [16])param_3;
      fVar19 = auVar9._0_4_ + *(float *)(param_3 + 0x10);
      fVar20 = auVar9._4_4_ + *(float *)(param_3 + 0x14);
      fVar21 = auVar9._8_4_ + *(float *)(param_3 + 0x18);
      fVar16 = *(float *)(param_3 + 0x10) - auVar9._0_4_;
      fVar17 = *(float *)(param_3 + 0x14) - auVar9._4_4_;
      fVar18 = *(float *)(param_3 + 0x18) - auVar9._8_4_;
      while( true ) {
        auVar9 = minps(auVar9,*pauVar4);
        uVar2 = *(uint *)(pauVar4[2] + 8);
        local_28[0] = (float *)((ulong)uVar1 * 0x30 + lVar6);
        *pauVar4 = auVar9;
        auVar9 = maxps(pauVar4[1],*(undefined1 (*) [16])(param_3 + 0x10));
        local_28[1] = (float *)((ulong)uVar2 * 0x30 + lVar6);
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
        if (*(int *)(pauVar4[2] + 4) == 0) break;
        uVar1 = *(uint *)(pauVar4[2] + 4);
        lVar6 = *(long *)this;
        auVar9 = *(undefined1 (*) [16])param_3;
      }
    }
    if (*(uint *)pauVar4[2] == 0) {
      *(uint *)(this + 0x1c) = uVar5;
    }
    else {
      lVar6 = *(long *)this + (ulong)*(uint *)pauVar4[2] * 0x30;
      *(uint *)(lVar6 + 4 +
               ((ulong)(*(int *)(lVar6 + 0x28) ==
                       (int)((long)pauVar4 - *(long *)this >> 4) * -0x55555555) + 8) * 4) = uVar5;
    }
    *(undefined4 *)pauVar7[2] = *(undefined4 *)pauVar4[2];
    lVar6 = *(long *)this;
    *(uint *)(pauVar7[2] + 8) = param_1;
    *(int *)(pauVar7[2] + 4) = (int)((long)pauVar4 - lVar6 >> 4) * -0x55555555;
    *(uint *)pauVar4[2] = uVar5;
    *(uint *)((ulong)param_1 * 0x30 + *(long *)this + 0x20) = uVar5;
    auVar9 = pauVar4[1];
    auVar13 = minps(*pauVar4,*(undefined1 (*) [16])param_3);
    *pauVar7 = auVar13;
    auVar9 = maxps(auVar9,*(undefined1 (*) [16])(param_3 + 0x10));
    pauVar7[1] = auVar9;
  }
  return 0;
}

