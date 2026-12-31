// hkpTriSampledHeightFieldBvTreeShape::queryAabbImpl(hkAabb const&, unsigned int*, int) const  Linux 0x1220e70

/* hkpTriSampledHeightFieldBvTreeShape::queryAabbImpl(hkAabb const&, unsigned int*, int) const */

int __thiscall
hkpTriSampledHeightFieldBvTreeShape::queryAabbImpl
          (hkpTriSampledHeightFieldBvTreeShape *this,hkAabb *param_1,uint *param_2,int param_3)

{
  float fVar1;
  undefined1 auVar2 [16];
  hkpTriSampledHeightFieldCollection *this_00;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  long *plVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint local_98 [4];
  uint local_88 [4];
  uint local_78 [4];
  uint local_68 [4];
  hkAabb local_58 [4];
  float fStack_54;
  undefined1 local_48 [24];
  
  this_00 = *(hkpTriSampledHeightFieldCollection **)(this + 0x28);
  auVar2 = *(undefined1 (*) [16])param_1;
  auVar19._0_4_ = auVar2._0_4_ - *(float *)(this_00 + 0x50);
  auVar19._4_4_ = auVar2._4_4_ - *(float *)(this_00 + 0x54);
  auVar19._8_4_ = auVar2._8_4_ - *(float *)(this_00 + 0x58);
  auVar19._12_4_ = auVar2._12_4_ - *(float *)(this_00 + 0x5c);
  _local_58 = minps(auVar19,auVar2);
  auVar2 = *(undefined1 (*) [16])(param_1 + 0x10);
  auVar20._0_4_ = auVar2._0_4_ - *(float *)(this_00 + 0x50);
  auVar20._4_4_ = auVar2._4_4_ - *(float *)(this_00 + 0x54);
  auVar20._8_4_ = auVar2._8_4_ - *(float *)(this_00 + 0x58);
  auVar20._12_4_ = auVar2._12_4_ - *(float *)(this_00 + 0x5c);
  local_48._0_16_ = maxps(auVar20,auVar2);
  cVar8 = getExtentsForQueryAabb(local_58,this_00,local_98,local_88,local_78,local_68);
  if (cVar8 != '\0') {
    plVar10 = (long *)hkpTriSampledHeightFieldCollection::getHeightFieldShape(this_00);
    if (this[0x34] == (hkpTriSampledHeightFieldBvTreeShape)0x0) {
      if (local_88[0] < local_98[0]) {
        return 0;
      }
      iVar12 = 0;
      do {
        if (local_78[0] <= local_68[0]) {
          uVar15 = local_78[0];
          iVar9 = iVar12;
          do {
            iVar12 = iVar9;
            if (iVar9 < param_3) {
              uVar11 = uVar15 * 0x10000 + local_98[0] * 2;
              param_2[iVar9] = uVar11;
              iVar12 = iVar9 + 1;
              if (iVar12 < param_3) {
                lVar13 = (long)iVar12;
                iVar12 = iVar9 + 2;
                param_2[lVar13] = uVar11 | 1;
              }
            }
            uVar15 = uVar15 + 1;
            iVar9 = iVar12;
          } while (uVar15 <= local_68[0]);
        }
        local_98[0] = local_98[0] + 1;
      } while (local_98[0] <= local_88[0]);
      return iVar12;
    }
    fVar6 = fStack_54;
    uVar7 = local_48._4_4_;
    fVar1 = *(float *)((long)plVar10 + 0x54);
    uVar15 = local_88[0];
    uVar11 = local_68[0];
    if (local_88[0] < local_98[0]) {
      iVar12 = 0;
      bVar4 = true;
      bVar3 = true;
    }
    else {
      iVar12 = 0;
      bVar4 = true;
      bVar3 = true;
      uVar17 = local_68[0];
      uVar16 = local_98[0];
      do {
        bVar5 = (bool)(bVar4 | bVar3);
        uVar14 = local_78[0];
        if (local_78[0] <= uVar17) {
          do {
            while( true ) {
              if (iVar12 < param_3) {
                uVar15 = uVar14 * 0x10000 + uVar16 * 2;
                param_2[iVar12] = uVar15;
                iVar9 = iVar12 + 1;
                if (iVar9 < param_3) {
                  param_2[iVar9] = uVar15 | 1;
                  iVar12 = iVar12 + 2;
                }
                else {
                  iVar12 = iVar9;
                }
              }
              if ((bVar4) || (bVar3)) break;
              bVar5 = false;
LAB_01220f7a:
              bVar4 = false;
              uVar14 = uVar14 + 1;
              if (uVar17 < uVar14) goto LAB_01221020;
            }
            fVar18 = (float)(**(code **)(*plVar10 + 0xb0))(plVar10,uVar16,uVar14);
            bVar3 = (bool)(bVar3 & fVar18 * fVar1 <= fVar6);
            uVar17 = local_68[0];
            if (fVar18 * fVar1 < (float)uVar7) {
              bVar5 = bVar3;
              goto LAB_01220f7a;
            }
            uVar14 = uVar14 + 1;
            bVar5 = (bool)(bVar3 | bVar4);
          } while (uVar14 <= local_68[0]);
LAB_01221020:
          uVar15 = local_88[0];
          uVar11 = uVar17;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 <= uVar15);
      if (!bVar5) {
        return iVar12;
      }
    }
    uVar17 = local_98[0];
    if (local_98[0] <= uVar15 + 1) {
      do {
        fVar18 = (float)(**(code **)(*plVar10 + 0xb0))(plVar10,uVar17,uVar11 + 1);
        bVar3 = (bool)(bVar3 & fVar18 * fVar1 <= fVar6);
        uVar17 = uVar17 + 1;
        bVar4 = (bool)(bVar4 & (float)uVar7 <= fVar18 * fVar1);
        uVar15 = local_88[0];
        uVar11 = local_68[0];
      } while (uVar17 <= local_88[0] + 1);
    }
    uVar17 = local_78[0];
    if (local_78[0] <= uVar11 + 1) {
      while( true ) {
        fVar18 = (float)(**(code **)(*plVar10 + 0xb0))(plVar10,uVar15 + 1,uVar17);
        bVar3 = (bool)(bVar3 & fVar18 * fVar1 <= fVar6);
        uVar17 = uVar17 + 1;
        bVar4 = (bool)(bVar4 & (float)uVar7 <= fVar18 * fVar1);
        if (local_68[0] + 1 < uVar17) break;
        uVar15 = local_88[0];
      }
    }
    if ((!bVar4) && (!bVar3)) {
      return iVar12;
    }
  }
  return 0;
}

