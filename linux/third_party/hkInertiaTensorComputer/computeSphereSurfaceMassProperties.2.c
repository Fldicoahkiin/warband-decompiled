// hkInertiaTensorComputer::computeSphereSurfaceMassProperties(float, float, float, hkMassProperties&)  Linux 0x13ab240

/* hkInertiaTensorComputer::computeSphereSurfaceMassProperties(float, float, float,
   hkMassProperties&) */

undefined8
hkInertiaTensorComputer::computeSphereSurfaceMassProperties
          (float param_1,float param_2,float param_3,hkMassProperties *param_4)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 local_c8 [8];
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float local_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_c8._4_4_ = param_2;
  local_c8._0_4_ = param_2;
  fStack_c0 = param_2;
  fStack_bc = param_2;
  if (((param_2 <= 0.0) || (param_1 <= param_3)) || (param_3 <= 0.0)) {
    uVar2 = 1;
  }
  else {
    fVar5 = param_1 - param_3;
    fVar6 = param_1 - param_3;
    fVar7 = param_1 - param_3;
    fVar8 = param_1 - param_3;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    fVar3 = param_1 * (float)0x40860a92 * param_1 * param_1;
    fVar4 = fVar5 * (float)0x40860a92 * fVar5 * fVar5;
    uVar2 = computeSphereVolumeMassProperties(param_1,fVar3,(hkMassProperties *)&local_b8);
    if ((int)uVar2 != 1) {
      uVar2 = computeSphereVolumeMassProperties(fVar5,fVar4,(hkMassProperties *)&local_68);
      if ((int)uVar2 != 1) {
        *(undefined8 *)(param_4 + 0x10) = 0;
        *(undefined8 *)(param_4 + 0x18) = 0;
        *(undefined8 *)(param_4 + 0x20) = local_98;
        *(undefined8 *)(param_4 + 0x28) = uStack_90;
        *(undefined8 *)(param_4 + 0x30) = local_88;
        *(undefined8 *)(param_4 + 0x38) = uStack_80;
        *(undefined8 *)(param_4 + 0x40) = local_78;
        *(undefined8 *)(param_4 + 0x48) = uStack_70;
        hkMatrix3f::sub((hkMatrix3f *)(param_4 + 0x20),(hkMatrix3f *)&local_48);
        fVar5 = local_b4 - local_64;
        *(float *)(param_4 + 4) = fVar5;
        *(float *)param_4 = local_b8 - local_68;
        auVar1._4_4_ = param_1 * (float)0x40860a92 * param_1 * param_1 -
                       fVar6 * (float)0x40860a92 * fVar6 * fVar6;
        auVar1._0_4_ = fVar3 - fVar4;
        auVar1._8_4_ = param_1 * (float)0x40860a92 * param_1 * param_1 -
                       fVar7 * (float)0x40860a92 * fVar7 * fVar7;
        auVar1._12_4_ =
             param_1 * (float)0x40860a92 * param_1 * param_1 -
             fVar8 * (float)0x40860a92 * fVar8 * fVar8;
        _local_c8 = divps(_local_c8,auVar1);
        fVar3 = local_c8._0_4_;
        hkMatrix3f::mul((hkMatrix3f *)(param_4 + 0x20),(hkSimdFloat32 *)local_c8);
        uVar2 = 0;
        *(float *)(param_4 + 4) = fVar5 * fVar3;
      }
    }
  }
  return uVar2;
}

