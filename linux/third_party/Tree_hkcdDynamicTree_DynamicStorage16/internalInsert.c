// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert(unsigned short, unsigned short, hkAabb const&)  Linux 0x12f9460

/* WARNING: Removing unreachable block (ram,0x012f966d) */
/* WARNING: Removing unreachable block (ram,0x012f955e) */
/* WARNING: Removing unreachable block (ram,0x012f951d) */
/* WARNING: Removing unreachable block (ram,0x012f957c) */
/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert(unsigned short, unsigned
   short, hkAabb const&) */

undefined8 __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,ushort param_1,ushort param_2,
          hkAabb *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  long lVar6;
  float fVar7;
  float fVar10;
  float fVar11;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar12;
  float fVar16;
  float fVar17;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float *local_38 [3];
  
  if (param_2 == 0) {
    *(ushort *)(this + 0x1c) = param_1;
    *(undefined4 *)((ulong)param_1 * 0x20 + *(long *)this + 0xc) = 0x3f000000;
  }
  else {
    uVar1 = *(ushort *)(this + 0x10);
    if (uVar1 == 0) {
      iVar3 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::
              reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>
                            *)this,1);
      if (iVar3 != 0) {
        return 1;
      }
      uVar1 = *(ushort *)(this + 0x10);
    }
    lVar6 = *(long *)this;
    pauVar5 = (undefined1 (*) [16])((ulong)uVar1 * 0x20 + lVar6);
    *(undefined2 *)(this + 0x10) = *(undefined2 *)*pauVar5;
    pauVar4 = (undefined1 (*) [16])((ulong)param_2 * 0x20 + lVar6);
    uVar2 = *(ushort *)(pauVar4[1] + 0xc);
    if (uVar2 != 0) {
      fVar7 = *(float *)(param_3 + 0x10);
      fVar10 = *(float *)(param_3 + 0x14);
      fVar11 = *(float *)(param_3 + 0x18);
      uVar20 = *(undefined4 *)(param_3 + 0x1c);
      auVar8 = *(undefined1 (*) [16])param_3;
      fVar21 = fVar7 - auVar8._0_4_;
      fVar22 = fVar10 - auVar8._4_4_;
      fVar23 = fVar11 - auVar8._8_4_;
      fVar24 = auVar8._0_4_ + fVar7;
      fVar25 = auVar8._4_4_ + fVar10;
      fVar26 = auVar8._8_4_ + fVar11;
      while( true ) {
        auVar9 = pauVar4[1];
        local_38[0] = (float *)((ulong)uVar2 * 0x20 + lVar6);
        auVar14._0_8_ = auVar9._0_8_ << 0x20;
        auVar14._8_8_ = auVar9._8_8_ << 0x20 | auVar9._0_8_ >> 0x20;
        auVar18 = minps(auVar8,*pauVar4);
        auVar8._4_4_ = fVar10;
        auVar8._0_4_ = fVar7;
        auVar8._8_4_ = fVar11;
        auVar8._12_4_ = uVar20;
        auVar8 = maxps(auVar14 >> 0x20,auVar8);
        local_38[1] = (float *)((ulong)*(ushort *)(pauVar4[1] + 0xe) * 0x20 + lVar6);
        auVar19._0_12_ = auVar18._0_12_;
        auVar19._12_4_ = SUB164(*pauVar4,0xc);
        *pauVar4 = auVar19;
        auVar18._0_12_ = auVar8._0_12_;
        auVar18._12_4_ = auVar9._12_4_;
        pauVar4[1] = auVar18;
        fVar12 = (*local_38[1] + local_38[1][4]) - fVar24;
        fVar16 = (local_38[1][1] + local_38[1][5]) - fVar25;
        fVar17 = (local_38[1][2] + local_38[1][6]) - fVar26;
        fVar7 = (*local_38[0] + local_38[0][4]) - fVar24;
        fVar10 = (local_38[0][1] + local_38[0][5]) - fVar25;
        fVar11 = (local_38[0][2] + local_38[0][6]) - fVar26;
        pauVar4 = (undefined1 (*) [16])
                  local_38[(fVar17 * fVar17 + fVar16 * fVar16 + fVar12 * fVar12) *
                           ((local_38[1][6] - local_38[1][2]) + fVar23 +
                           (local_38[1][5] - local_38[1][1]) + fVar22 +
                           (local_38[1][4] - *local_38[1]) + fVar21) <
                           (fVar11 * fVar11 + fVar10 * fVar10 + fVar7 * fVar7) *
                           ((local_38[0][6] - local_38[0][2]) + fVar23 +
                           (local_38[0][5] - local_38[0][1]) + fVar22 +
                           (local_38[0][4] - *local_38[0]) + fVar21)];
        uVar2 = *(ushort *)(pauVar4[1] + 0xc);
        if (uVar2 == 0) break;
        lVar6 = *(long *)this;
        auVar8 = *(undefined1 (*) [16])param_3;
        fVar7 = *(float *)(param_3 + 0x10);
        fVar10 = *(float *)(param_3 + 0x14);
        fVar11 = *(float *)(param_3 + 0x18);
        uVar20 = *(undefined4 *)(param_3 + 0x1c);
      }
    }
    if ((short)*(uint *)(*pauVar4 + 0xc) == 0) {
      *(ushort *)(this + 0x1c) = uVar1;
    }
    else {
      lVar6 = *(long *)this + (ulong)(*(uint *)(*pauVar4 + 0xc) & 0xffff) * 0x20;
      *(ushort *)
       (lVar6 + 0x1c +
       (ulong)(*(short *)(lVar6 + 0x1e) == (short)((long)pauVar4 - *(long *)this >> 5)) * 2) = uVar1
      ;
    }
    *(uint *)(*pauVar5 + 0xc) = *(ushort *)(*pauVar4 + 0xc) | 0x3f000000;
    lVar6 = *(long *)this;
    *(ushort *)(pauVar5[1] + 0xe) = param_1;
    *(short *)(pauVar5[1] + 0xc) = (short)((long)pauVar4 - lVar6 >> 5);
    *(uint *)(*pauVar4 + 0xc) = uVar1 | 0x3f000000;
    *(uint *)((ulong)param_1 * 0x20 + *(long *)this + 0xc) = uVar1 | 0x3f000000;
    auVar13._0_8_ = *(ulong *)pauVar4[1] << 0x20;
    auVar13._8_8_ = *(long *)(pauVar4[1] + 8) << 0x20 | *(ulong *)pauVar4[1] >> 0x20;
    auVar8 = minps(*pauVar4,*(undefined1 (*) [16])param_3);
    auVar14 = maxps(auVar13 >> 0x20,*(undefined1 (*) [16])(param_3 + 0x10));
    auVar9._0_12_ = auVar8._0_12_;
    auVar9._12_4_ = *(undefined4 *)(*pauVar5 + 0xc);
    *pauVar5 = auVar9;
    auVar15._0_12_ = auVar14._0_12_;
    auVar15._12_4_ = *(undefined4 *)(pauVar5[1] + 0xc);
    pauVar5[1] = auVar15;
  }
  return 0;
}

