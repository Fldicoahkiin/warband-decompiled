// hkpRigidBody::createDynamicRigidMotion(hkpMotion::MotionType, hkVector4f const&, hkQuaternionf const&, float, hkMatrix3f const&, hkVector4f const&, float, float, hkpMaxSizeMotion*)  Linux 0x125daf0

/* hkpRigidBody::createDynamicRigidMotion(hkpMotion::MotionType, hkVector4f const&, hkQuaternionf
   const&, float, hkMatrix3f const&, hkVector4f const&, float, float, hkpMaxSizeMotion*) */

void hkpRigidBody::createDynamicRigidMotion
               (undefined4 param_1,float param_2,float param_3,int param_4,hkVector4f *param_5,
               hkQuaternionf *param_6,undefined4 *param_7,undefined8 param_8,
               hkpFixedRigidMotion *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float local_2c [3];
  
  switch(param_4) {
  default:
    hkpFixedRigidMotion::hkpFixedRigidMotion(param_9,param_5,param_6);
    break;
  case 1:
    uVar1 = param_7[5];
    uVar2 = *param_7;
    uVar3 = param_7[10];
    auVar4._4_4_ = uVar1;
    auVar4._0_4_ = uVar1;
    auVar4._8_4_ = uVar1;
    auVar4._12_4_ = uVar1;
    auVar6._4_4_ = uVar2;
    auVar6._0_4_ = uVar2;
    auVar6._8_4_ = uVar2;
    auVar6._12_4_ = uVar2;
    auVar4 = maxps(auVar4,auVar6);
    auVar7._4_4_ = uVar3;
    auVar7._0_4_ = uVar3;
    auVar7._8_4_ = uVar3;
    auVar7._12_4_ = uVar3;
    auVar5._4_4_ = uVar1;
    auVar5._0_4_ = uVar1;
    auVar5._8_4_ = uVar1;
    auVar5._12_4_ = uVar1;
    auVar6 = minps(auVar6,auVar5);
    auVar5 = maxps(auVar4,auVar7);
    auVar7 = minps(auVar6,auVar7);
    if (auVar5._0_4_ * 0.8 < auVar7._0_4_) goto switchD_0125dc08_caseD_2;
  case 3:
    hkpBoxMotion::hkpBoxMotion((hkpBoxMotion *)param_9,param_5,param_6);
    break;
  case 2:
switchD_0125dc08_caseD_2:
    hkpMotion::hkpMotion((hkpMotion *)param_9,param_5,param_6,false);
    param_9[0xc] = (hkpFixedRigidMotion)0x2;
    *(undefined ***)param_9 = &PTR__hkpSphereMotion_019ca670;
    break;
  case 4:
    hkpKeyframedRigidMotion::hkpKeyframedRigidMotion
              ((hkpKeyframedRigidMotion *)param_9,param_5,param_6);
    param_3 = 1e+06;
    param_2 = 1e+06;
    break;
  case 6:
    hkpThinBoxMotion::hkpThinBoxMotion((hkpThinBoxMotion *)param_9,param_5,param_6);
    break;
  case 7:
    hkpMotion::hkpMotion((hkpMotion *)param_9,param_5,param_6,false);
    param_9[0xc] = (hkpFixedRigidMotion)0x7;
    *(undefined ***)param_9 = &PTR__hkpCharacterMotion_019cc550;
  }
  if (param_4 != 4) {
    (**(code **)(*(long *)param_9 + 0x58))(param_9,param_7);
    (**(code **)(*(long *)param_9 + 0x78))(param_9,param_8);
    (**(code **)(*(long *)param_9 + 0x28))(param_1,param_9);
  }
  local_2c[0] = param_2;
  hkUFloat8::operator=((hkUFloat8 *)(param_9 + 0xca),local_2c);
  local_2c[0] = param_3;
  hkUFloat8::operator=((hkUFloat8 *)(param_9 + 0xcb),local_2c);
  *(undefined2 *)(param_9 + 0x130) = 0;
  return;
}

