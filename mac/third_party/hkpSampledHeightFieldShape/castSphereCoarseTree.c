// hkpSampledHeightFieldShape::castSphereCoarseTree(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008d1ad0

/* WARNING: Removing unreachable block (ram,0x0001008d1e18) */

void FUN_1008d1ad0(long *param_1,float *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 local_48 [8];
  float fStack_40;
  float fStack_3c;
  
  DAT_103b92910 = 1;
  auVar14._0_4_ = *param_2 * *(float *)(param_1 + 0xc);
  auVar14._4_4_ = param_2[1] * *(float *)((long)param_1 + 100);
  auVar14._8_4_ = param_2[2] * *(float *)(param_1 + 0xd);
  auVar14._12_4_ = param_2[3] * *(float *)((long)param_1 + 0x6c);
  fVar10 = param_2[4] * *(float *)(param_1 + 0xc);
  fVar11 = param_2[5] * *(float *)((long)param_1 + 100);
  fVar12 = param_2[6] * *(float *)(param_1 + 0xd);
  fVar13 = param_2[7] * *(float *)((long)param_1 + 0x6c);
  uVar3 = 0;
  iVar2 = ((uint)auVar14._0_4_ >> 0x17 & 0xff) - 0x7f;
  uVar4 = 0;
  if (-1 < iVar2) {
    uVar4 = (uint)auVar14._0_4_ & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)auVar14._0_4_ >> 0x17);
    if (iVar2 < 0x18) {
      uVar4 = uVar4 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar4 = uVar4 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar4 = uVar4 * ((((uint)auVar14._0_4_ & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)auVar14._0_4_ & 0x80000000;
  }
  iVar2 = ((uint)auVar14._8_4_ >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar2) {
    uVar3 = (uint)auVar14._8_4_ & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)auVar14._8_4_ >> 0x17);
    if (iVar2 < 0x18) {
      uVar3 = uVar3 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar3 = uVar3 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar3 = uVar3 * ((((uint)auVar14._8_4_ & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)auVar14._8_4_ & 0x80000000;
  }
  fVar5 = 0.0;
  if ((uVar4 < *(uint *)((long)param_1 + 0x34)) && (fVar5 = 0.0, uVar3 < *(uint *)(param_1 + 7))) {
    fVar5 = auVar14._0_4_ - (float)(int)uVar4;
    fVar9 = auVar14._8_4_ - (float)(int)uVar3;
    local_58 = fVar10;
    fStack_54 = fVar11;
    fStack_50 = fVar12;
    fStack_4c = fVar13;
    _local_48 = auVar14;
    cVar1 = (**(code **)(*param_1 + 0xb8))(param_1);
    if (cVar1 == '\0') {
      fVar6 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar4 + 1,uVar3);
      fVar7 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar4);
      if (fVar5 + fVar9 <= 1.0) {
        fVar8 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar4,uVar3);
        fVar5 = fVar5 * (fVar6 - fVar8) + fVar9 * (fVar7 - fVar8) + fVar8;
      }
      else {
        fVar8 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar4 + 1,uVar3 + 1);
        fVar5 = (fVar5 + -1.0) * (fVar8 - fVar7) + fVar9 * (fVar8 - fVar6) + fVar6;
      }
    }
    else {
      fVar6 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar4,uVar3);
      fVar7 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar4 + 1,uVar3 + 1);
      if (fVar5 <= fVar9) {
        fVar8 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar4,uVar3 + 1);
        fVar5 = fVar5 * (fVar7 - fVar8) + fVar9 * (fVar8 - fVar6) + fVar6;
      }
      else {
        fVar8 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar4 + 1,uVar3);
        fVar5 = fVar5 * (fVar8 - fVar6) + fVar9 * (fVar7 - fVar8) + fVar6;
      }
    }
    fVar5 = fVar5 - auVar14._4_4_;
  }
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  local_48._4_4_ = auVar14._4_4_ + fVar5 + param_2[0x11];
  local_48._0_4_ = auVar14._0_4_ + 0.0;
  fStack_40 = auVar14._8_4_ + 0.0;
  fStack_3c = auVar14._12_4_ + 0.0;
  local_58 = fVar10 + 0.0;
  fStack_54 = fVar11 + fVar5 + param_2[0x11];
  fStack_50 = fVar12 + 0.0;
  fStack_4c = fVar13 + 0.0;
  FUN_1008d1e90(param_1,local_48,&local_58,param_3,param_4);
  return;
}

