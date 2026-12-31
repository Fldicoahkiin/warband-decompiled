// hkpMultiSphereShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Windows 0x67c750

void __thiscall FUN_0067c750(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_60;
  undefined4 auStack_54 [8];
  undefined4 auStack_34 [12];
  
  for (iVar6 = FUN_0067c470(param_2,param_1 + 0x20,*(undefined4 *)(param_1 + 0x10),auStack_54 + 1);
      iVar6 != 0; iVar6 = iVar6 + -1) {
    local_8c = 0xffffffff;
    local_80 = 0xffffffff;
    local_90 = 0x3f800000;
    local_60 = 0;
    iVar7 = FUN_0067be40(param_1 + 0x20,auStack_54 + 1,auStack_34 + 1,iVar6,param_2);
    pfVar1 = *(float **)(param_3 + 8);
    fVar3 = local_98 * pfVar1[8];
    fVar5 = local_a0 * pfVar1[1];
    fVar4 = pfVar1[9] * local_98;
    local_98 = pfVar1[6] * local_9c + pfVar1[2] * local_a0 + pfVar1[10] * local_98;
    local_94 = 0;
    local_a0 = pfVar1[4] * local_9c + *pfVar1 * local_a0 + fVar3;
    local_9c = fVar4 + local_9c * pfVar1[5] + fVar5;
    (**(code **)*param_4)(param_3,&local_a0);
    uVar2 = auStack_34[iVar6];
    auStack_54[iVar7 + 1] = auStack_54[iVar6];
    auStack_34[iVar7 + 1] = uVar2;
  }
  return;
}

