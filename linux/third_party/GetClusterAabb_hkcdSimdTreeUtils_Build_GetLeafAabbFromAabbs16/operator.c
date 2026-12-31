// hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()(unsigned int, hkAabb*) const  Linux 0x1173ec0

/* hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::TEMPNAMEPLACEHOLDERVALUE(unsigned
   int, hkAabb*) const */

void __thiscall
hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::
operator()(GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *this,uint param_1,
          hkAabb *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined1 auVar3 [14];
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  uVar2 = *(uint *)(this + 0x7c);
  lVar12 = (long)(int)(param_1 >> ((byte)*(undefined4 *)(this + 0x78) & 0x1f));
  auVar15 = *(undefined1 (*) [16])
             (*(long *)(this + 0x60) +
             (ulong)((*(uint *)(lVar12 * 0x10 + *(long *)(this + 0x70) + 0xc) & 0xc0ffffff) *
                    *(int *)(this + 0x68)));
  auVar3._10_2_ = 0;
  auVar3._0_10_ = auVar15._0_10_;
  auVar3._12_2_ = auVar15._6_2_;
  auVar5._8_2_ = auVar15._4_2_;
  auVar5._0_8_ = auVar15._0_8_;
  auVar5._10_4_ = auVar3._10_4_;
  auVar9._6_8_ = 0;
  auVar9._0_6_ = auVar5._8_6_;
  auVar7._4_2_ = auVar15._2_2_;
  auVar7._0_4_ = auVar15._0_4_;
  auVar7._6_8_ = SUB148(auVar9 << 0x40,6);
  auVar16._0_4_ = (float)auVar15._8_2_ * *(float *)(this + 0x30) - *(float *)this;
  auVar16._4_4_ = (float)auVar15._10_2_ * *(float *)(this + 0x34) - *(float *)(this + 4);
  auVar16._8_4_ = (float)auVar15._12_2_ * *(float *)(this + 0x38) - *(float *)(this + 8);
  auVar16._12_4_ = (float)auVar15._14_2_ * *(float *)(this + 0x3c) - *(float *)(this + 0xc);
  auVar15._0_4_ = (float)(auVar15._0_4_ & 0xffff) * *(float *)(this + 0x30) - *(float *)this;
  auVar15._4_4_ = (float)auVar7._4_4_ * *(float *)(this + 0x34) - *(float *)(this + 4);
  auVar15._8_4_ = (float)auVar5._8_4_ * *(float *)(this + 0x38) - *(float *)(this + 8);
  auVar15._12_4_ = (float)(auVar3._10_4_ >> 0x10) * *(float *)(this + 0x3c) - *(float *)(this + 0xc)
  ;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar16;
  *(undefined1 (*) [16])param_2 = auVar15;
  if (1 < (int)((uVar2 & param_1) + 1)) {
    lVar11 = (lVar12 + 1) * 0x10;
    do {
      puVar1 = (uint *)(*(long *)(this + 0x70) + 0xc + lVar11);
      lVar11 = lVar11 + 0x10;
      auVar14 = *(undefined1 (*) [16])
                 (*(long *)(this + 0x60) + (ulong)((*puVar1 & 0xc0ffffff) * *(int *)(this + 0x68)));
      auVar4._10_2_ = 0;
      auVar4._0_10_ = auVar14._0_10_;
      auVar4._12_2_ = auVar14._6_2_;
      auVar6._8_2_ = auVar14._4_2_;
      auVar6._0_8_ = auVar14._0_8_;
      auVar6._10_4_ = auVar4._10_4_;
      auVar10._6_8_ = 0;
      auVar10._0_6_ = auVar6._8_6_;
      auVar8._4_2_ = auVar14._2_2_;
      auVar8._0_4_ = auVar14._0_4_;
      auVar8._6_8_ = SUB148(auVar10 << 0x40,6);
      auVar13._0_4_ = (float)auVar14._8_2_ * *(float *)(this + 0x30) - *(float *)this;
      auVar13._4_4_ = (float)auVar14._10_2_ * *(float *)(this + 0x34) - *(float *)(this + 4);
      auVar13._8_4_ = (float)auVar14._12_2_ * *(float *)(this + 0x38) - *(float *)(this + 8);
      auVar13._12_4_ = (float)auVar14._14_2_ * *(float *)(this + 0x3c) - *(float *)(this + 0xc);
      auVar14._0_4_ = (float)(auVar14._0_4_ & 0xffff) * *(float *)(this + 0x30) - *(float *)this;
      auVar14._4_4_ = (float)auVar8._4_4_ * *(float *)(this + 0x34) - *(float *)(this + 4);
      auVar14._8_4_ = (float)auVar6._8_4_ * *(float *)(this + 0x38) - *(float *)(this + 8);
      auVar14._12_4_ =
           (float)(auVar4._10_4_ >> 0x10) * *(float *)(this + 0x3c) - *(float *)(this + 0xc);
      auVar16 = maxps(auVar16,auVar13);
      auVar15 = minps(auVar15,auVar14);
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar16;
      *(undefined1 (*) [16])param_2 = auVar15;
    } while (lVar11 != (lVar12 + 2 + (ulong)((uVar2 & param_1) - 1)) * 0x10);
  }
  return;
}

