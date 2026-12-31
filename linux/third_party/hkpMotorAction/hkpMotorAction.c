// hkpMotorAction::hkpMotorAction(hkpRigidBody*, hkVector4f const&, float, float)  Linux 0x1326d90

/* hkpMotorAction::hkpMotorAction(hkpRigidBody*, hkVector4f const&, float, float) */

void __thiscall
hkpMotorAction::hkpMotorAction
          (hkpMotorAction *this,hkpRigidBody *param_1,hkVector4f *param_2,float param_3,
          float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  float fVar12;
  undefined1 in_XMM4 [16];
  undefined1 auVar10 [16];
  float fVar13;
  
  hkpUnaryAction::hkpUnaryAction((hkpUnaryAction *)this,(hkpEntity *)param_1,0);
  *(undefined ***)this = &PTR__hkpMotorAction_019d1550;
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  *(float *)(this + 0x54) = param_4;
  *(float *)(this + 0x50) = param_3;
  this[0x58] = (hkpMotorAction)0x1;
  fVar5 = fVar3 * fVar3 + fVar1 * fVar1;
  fVar6 = fVar4 * fVar4 + fVar2 * fVar2;
  fVar7 = fVar1 * fVar1 + fVar3 * fVar3;
  fVar8 = fVar2 * fVar2 + fVar4 * fVar4;
  fVar9 = fVar6 + fVar5;
  fVar5 = fVar5 + fVar6;
  fVar6 = fVar8 + fVar7;
  fVar7 = fVar7 + fVar8;
  auVar10._4_4_ = fVar5;
  auVar10._0_4_ = fVar9;
  auVar10._8_4_ = fVar6;
  auVar10._12_4_ = fVar7;
  auVar10 = rsqrtps(in_XMM4,auVar10);
  fVar8 = auVar10._0_4_;
  fVar11 = auVar10._4_4_;
  fVar12 = auVar10._8_4_;
  fVar13 = auVar10._12_4_;
  *(float *)(this + 0x40) =
       (float)(~-(uint)(fVar9 <= 0.0) &
              (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8))) *
       fVar1;
  *(float *)(this + 0x44) =
       (float)(~-(uint)(fVar5 <= 0.0) &
              (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar11 * fVar11))) *
       fVar2;
  *(float *)(this + 0x48) =
       (float)(~-(uint)(fVar6 <= 0.0) &
              (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar12 * fVar12))) *
       fVar3;
  *(float *)(this + 0x4c) =
       (float)(~-(uint)(fVar7 <= 0.0) &
              (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar13 * fVar13))) *
       fVar4;
  return;
}

