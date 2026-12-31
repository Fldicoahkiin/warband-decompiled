// hkpMultiSphereShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x12372e0

/* hkpMultiSphereShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpMultiSphereShape::castRay
          (hkpMultiSphereShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  hkpMultiSphereShape *phVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float local_58 [8];
  int local_38 [8];
  
  iVar2 = FUN_012370e0(param_1,this + 0x20,*(undefined4 *)(this + 0x18),local_58,local_38);
  fVar6 = *(float *)(param_2 + 0x10);
  if (0 < iVar2) {
    uVar3 = 0;
    uVar5 = 0xffffffff;
    do {
      fVar7 = local_58[uVar3];
      bVar1 = fVar7 < fVar6;
      if (fVar7 <= fVar6) {
        fVar6 = fVar7;
      }
      if (bVar1) {
        uVar5 = uVar3 & 0xffffffff;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar2);
    if ((int)uVar5 != -1) {
      iVar2 = local_38[(int)uVar5];
      *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
      *(float *)(param_2 + 0x10) = fVar6;
      phVar4 = this + ((long)iVar2 + 2) * 0x10;
      auVar11._0_4_ = *(float *)param_1 - *(float *)phVar4;
      auVar11._4_4_ = *(float *)(param_1 + 4) - *(float *)(phVar4 + 4);
      auVar11._8_4_ = *(float *)(param_1 + 8) - *(float *)(phVar4 + 8);
      auVar11._12_4_ = *(float *)(param_1 + 0xc) - *(float *)(phVar4 + 0xc);
      fVar7 = fVar6 * ((*(float *)(param_1 + 0x10) - *(float *)phVar4) - auVar11._0_4_) +
              auVar11._0_4_;
      fVar8 = fVar6 * ((*(float *)(param_1 + 0x14) - *(float *)(phVar4 + 4)) - auVar11._4_4_) +
              auVar11._4_4_;
      fVar9 = fVar6 * ((*(float *)(param_1 + 0x18) - *(float *)(phVar4 + 8)) - auVar11._8_4_) +
              auVar11._8_4_;
      fVar10 = fVar6 * ((*(float *)(param_1 + 0x1c) - *(float *)(phVar4 + 0xc)) - auVar11._12_4_) +
               auVar11._12_4_;
      *(float *)param_2 = fVar7;
      *(float *)(param_2 + 4) = fVar8;
      *(float *)(param_2 + 8) = fVar9;
      *(float *)(param_2 + 0xc) = fVar10;
      fVar6 = *(float *)(phVar4 + 0xc);
      *(int *)(param_2 + 0x14) = iVar2;
      auVar12._4_4_ = fVar6;
      auVar12._0_4_ = fVar6;
      auVar12._8_4_ = fVar6;
      auVar12._12_4_ = fVar6;
      auVar12 = rcpps(auVar11,auVar12);
      *(float *)param_2 = ((float)0x40000000 - fVar6 * auVar12._0_4_) * auVar12._0_4_ * fVar7;
      *(float *)(param_2 + 4) = ((float)0x40000000 - fVar6 * auVar12._4_4_) * auVar12._4_4_ * fVar8;
      *(float *)(param_2 + 8) = ((float)0x40000000 - fVar6 * auVar12._8_4_) * auVar12._8_4_ * fVar9;
      *(float *)(param_2 + 0xc) =
           ((float)0x40000000 - fVar6 * auVar12._12_4_) * auVar12._12_4_ * fVar10;
      return 1;
    }
  }
  return 0;
}

