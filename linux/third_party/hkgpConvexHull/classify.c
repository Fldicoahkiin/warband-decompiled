// hkgpConvexHull::classify(hkVector4f const&, float, float*) const  Linux 0x13bb560

/* hkgpConvexHull::classify(hkVector4f const&, float, float*) const */

undefined1 __thiscall
hkgpConvexHull::classify(hkgpConvexHull *this,hkVector4f *param_1,float param_2,float *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long *plVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  plVar3 = *(long **)(*(long *)(this + 0x10) + 0x30);
  if (plVar3 == (long *)0x0) {
    auVar12 = ZEXT816(0);
    iVar4 = 0;
    auVar11 = ZEXT816(0);
  }
  else {
    auVar11 = ZEXT816(0);
    iVar4 = 0;
    auVar12 = ZEXT416(0);
    iVar5 = 0;
LAB_013bb59f:
    do {
      fVar7 = *(float *)((long)plVar3 + 0x14) * *(float *)(param_1 + 4);
      fVar8 = *(float *)(plVar3 + 3) * *(float *)(param_1 + 8) +
              *(float *)(plVar3 + 2) * *(float *)param_1;
      fVar9 = *(float *)(param_1 + 0xc) + fVar7;
      fVar10 = *(float *)(plVar3 + 2) * *(float *)param_1 +
               *(float *)(plVar3 + 3) * *(float *)(param_1 + 8);
      fVar7 = fVar7 + *(float *)(param_1 + 0xc);
      fVar6 = fVar9 + fVar8;
      fVar8 = fVar8 + fVar9;
      fVar9 = fVar7 + fVar10;
      fVar10 = fVar10 + fVar7;
      if (plVar3[1] == 0) {
        auVar11._4_4_ = fVar8;
        auVar11._0_4_ = fVar6;
        auVar11._8_4_ = fVar9;
        auVar11._12_4_ = fVar10;
        auVar12._4_4_ = fVar8;
        auVar12._0_4_ = fVar6;
        auVar12._8_4_ = fVar9;
        auVar12._12_4_ = fVar10;
      }
      else {
        auVar1._4_4_ = fVar8;
        auVar1._0_4_ = fVar6;
        auVar1._8_4_ = fVar9;
        auVar1._12_4_ = fVar10;
        auVar12 = minps(auVar12,auVar1);
        auVar2._4_4_ = fVar8;
        auVar2._0_4_ = fVar6;
        auVar2._8_4_ = fVar9;
        auVar2._12_4_ = fVar10;
        auVar11 = maxps(auVar11,auVar2);
      }
      if (ABS(fVar6) < param_2) {
        *(undefined4 *)((long)plVar3 + 0x2c) = 0;
      }
      else {
        *(float *)((long)plVar3 + 0x2c) = fVar6;
        if (0.0 < fVar6) {
          plVar3 = (long *)*plVar3;
          iVar4 = iVar4 + 1;
          if (plVar3 == (long *)0x0) break;
          goto LAB_013bb59f;
        }
        iVar5 = iVar5 + 1;
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
    if (iVar4 == 0) {
      if (0 < iVar5) {
        *param_3 = auVar12._0_4_;
        param_3[1] = auVar11._0_4_;
        return 2;
      }
    }
    else if (iVar5 != 0) {
      *param_3 = auVar12._0_4_;
      param_3[1] = auVar11._0_4_;
      return 3;
    }
  }
  *param_3 = auVar12._0_4_;
  param_3[1] = auVar11._0_4_;
  return iVar4 != 0;
}

