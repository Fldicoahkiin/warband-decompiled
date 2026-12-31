// hkpInertiaTensorComputer::clipInertia(float, hkpRigidBodyCinfo&)  Linux 0x13211f0

/* hkpInertiaTensorComputer::clipInertia(float, hkpRigidBodyCinfo&) */

void hkpInertiaTensorComputer::clipInertia(float param_1,hkpRigidBodyCinfo *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auVar4 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  auVar4._4_4_ = *(undefined4 *)(param_2 + 100);
  auVar4._0_4_ = *(undefined4 *)(param_2 + 0x50);
  auVar4._8_4_ = 0;
  auVar4._12_4_ = *(undefined4 *)(param_2 + 0x5c);
  auVar4 = ZEXT416(*(uint *)(param_2 + 0x78)) << 0x40 | auVar4;
  uVar3 = auVar4._0_4_;
  uVar5 = auVar4._4_4_;
  uVar6 = auVar4._8_4_;
  auVar2._4_4_ = uVar3;
  auVar2._0_4_ = uVar3;
  auVar2._8_4_ = uVar3;
  auVar2._12_4_ = uVar3;
  auVar7._4_4_ = uVar5;
  auVar7._0_4_ = uVar5;
  auVar7._8_4_ = uVar5;
  auVar7._12_4_ = uVar5;
  auVar8 = maxps(auVar7,auVar2);
  auVar1._4_4_ = uVar6;
  auVar1._0_4_ = uVar6;
  auVar1._8_4_ = uVar6;
  auVar1._12_4_ = uVar6;
  auVar2 = maxps(auVar1,auVar8);
  auVar8._4_4_ = param_1;
  auVar8._0_4_ = param_1;
  auVar8._8_4_ = param_1;
  auVar8._12_4_ = param_1;
  auVar8 = divps(auVar2,auVar8);
  auVar8 = maxps(auVar8,auVar4);
  *(int *)(param_2 + 0x50) = auVar8._0_4_;
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(int *)(param_2 + 100) = auVar8._4_4_;
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(int *)(param_2 + 0x78) = auVar8._8_4_;
  *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  return;
}

