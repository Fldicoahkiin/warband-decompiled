// hkpInertiaTensorComputer::computeShapeVolumeMassProperties(hkcdShape const*, float, hkMassProperties&)  Linux 0x1321ed0

/* hkpInertiaTensorComputer::computeShapeVolumeMassProperties(hkcdShape const*, float,
   hkMassProperties&) */

void hkpInertiaTensorComputer::computeShapeVolumeMassProperties
               (hkcdShape *param_1,float param_2,hkMassProperties *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  hkSimdFloat32 local_b8 [16];
  float local_a8;
  float local_a4;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_58 = 0x3f800000;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_48 = 0x3f80000000000000;
  uStack_40 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = 0;
  uStack_30 = 0x3f800000;
  FUN_013213c0(param_1,&local_58,&local_a8);
  if ((local_a8 == 0.0) && (FUN_013213c0(param_1,&local_58,&local_a8), local_a8 == 0.0)) {
    return;
  }
  auVar2._4_4_ = param_2;
  auVar2._0_4_ = param_2;
  auVar2._8_4_ = param_2;
  auVar2._12_4_ = param_2;
  auVar1._4_4_ = local_a8;
  auVar1._0_4_ = local_a8;
  auVar1._8_4_ = local_a8;
  auVar1._12_4_ = local_a8;
  local_b8 = (hkSimdFloat32  [16])divps(auVar2,auVar1);
  fVar3 = local_a4 * local_b8._0_4_;
  hkMatrix3f::mul((hkMatrix3f *)&local_88,local_b8);
  *(float *)param_3 = local_a8;
  *(float *)(param_3 + 4) = fVar3;
  *(undefined8 *)(param_3 + 0x10) = local_98;
  *(undefined8 *)(param_3 + 0x18) = uStack_90;
  *(undefined8 *)(param_3 + 0x20) = local_88;
  *(undefined8 *)(param_3 + 0x28) = uStack_80;
  *(undefined8 *)(param_3 + 0x30) = local_78;
  *(undefined8 *)(param_3 + 0x38) = uStack_70;
  *(undefined8 *)(param_3 + 0x40) = local_68;
  *(undefined8 *)(param_3 + 0x48) = uStack_60;
  return;
}

