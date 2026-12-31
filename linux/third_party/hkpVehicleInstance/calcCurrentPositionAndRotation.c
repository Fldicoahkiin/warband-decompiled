// hkpVehicleInstance::calcCurrentPositionAndRotation(hkpRigidBody const*, hkpVehicleSuspension const*, int, hkVector4f&, hkQuaternionf&)  Linux 0x1339750

/* hkpVehicleInstance::calcCurrentPositionAndRotation(hkpRigidBody const*, hkpVehicleSuspension
   const*, int, hkVector4f&, hkQuaternionf&) */

void __thiscall
hkpVehicleInstance::calcCurrentPositionAndRotation
          (hkpVehicleInstance *this,hkpRigidBody *param_1,hkpVehicleSuspension *param_2,int param_3,
          hkVector4f *param_4,hkQuaternionf *param_5)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  hkVector4f local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar1 = *(long *)(this + 0x38);
  lVar3 = (long)param_3 * 0xe0 + *(long *)(this + 0x98);
  local_68 = *(undefined8 *)(lVar1 + 0x40);
  uStack_60 = *(undefined8 *)(lVar1 + 0x48);
  local_58 = *(undefined8 *)(lVar1 + 0x30);
  uStack_50 = *(undefined8 *)(lVar1 + 0x38);
  local_48 = *(undefined8 *)(lVar1 + 0x50);
  uStack_40 = *(undefined8 *)(lVar1 + 0x58);
  hkQuaternionf::set((hkQuaternionf *)&local_88,(hkRotationf *)&local_68);
  fVar5 = *(float *)(lVar3 + 200);
  hkVector4f::setRotatedInverseDir(local_78,(hkQuaternionf *)&local_88,(hkVector4f *)(lVar3 + 0x90))
  ;
  hkQuaternionf::setAxisAngle((hkQuaternionf *)&local_68,local_78,-fVar5);
  fVar5 = *(float *)(param_1 + 0x1e0);
  fVar8 = *(float *)(param_1 + 0x1e4);
  fVar11 = *(float *)(param_1 + 0x1e8);
  fVar14 = *(float *)(param_1 + 0x1ec);
  fVar6 = *(float *)(lVar3 + 0xb0);
  fVar9 = *(float *)(lVar3 + 0xb4);
  fVar12 = *(float *)(lVar3 + 0xb8);
  fVar13 = *(float *)(lVar3 + 0xbc);
  fVar4 = (fVar12 * fVar8 - fVar11 * fVar9) + fVar14 * fVar6 + fVar13 * fVar5;
  fVar7 = (fVar6 * fVar11 - fVar5 * fVar12) + fVar14 * fVar9 + fVar13 * fVar8;
  fVar10 = (fVar9 * fVar5 - fVar8 * fVar6) + fVar14 * fVar12 + fVar13 * fVar11;
  fVar14 = fVar13 * fVar14 - (fVar12 * fVar11 + fVar9 * fVar8 + fVar6 * fVar5);
  fVar5 = (fStack_80 * fVar7 - fVar10 * fStack_84) + fVar14 * local_88 + fStack_7c * fVar4;
  fVar8 = (local_88 * fVar10 - fVar4 * fStack_80) + fVar14 * fStack_84 + fStack_7c * fVar7;
  fVar11 = (fStack_84 * fVar4 - fVar7 * local_88) + fVar14 * fStack_80 + fStack_7c * fVar10;
  fVar14 = fStack_7c * fVar14 - (fStack_80 * fVar10 + fStack_84 * fVar7 + local_88 * fVar4);
  *(float *)param_5 =
       ((float)uStack_60 * fVar8 - fVar11 * local_68._4_4_) + fVar14 * (float)local_68 +
       uStack_60._4_4_ * fVar5;
  *(float *)(param_5 + 4) =
       ((float)local_68 * fVar11 - fVar5 * (float)uStack_60) + fVar14 * local_68._4_4_ +
       uStack_60._4_4_ * fVar8;
  *(float *)(param_5 + 8) =
       (local_68._4_4_ * fVar5 - fVar8 * (float)local_68) + fVar14 * (float)uStack_60 +
       uStack_60._4_4_ * fVar11;
  *(float *)(param_5 + 0xc) =
       uStack_60._4_4_ * fVar14 -
       ((float)uStack_60 * fVar11 + local_68._4_4_ * fVar8 + (float)local_68 * fVar5);
  pfVar2 = (float *)((long)param_3 * 0x30 + *(long *)(param_2 + 0x10));
  fVar5 = 0.0;
  if (0.0 <= *(float *)(lVar3 + 0x70)) {
    fVar5 = *(float *)(lVar3 + 0x70);
  }
  fVar8 = *pfVar2;
  fVar11 = pfVar2[1];
  fVar14 = pfVar2[2];
  fVar6 = fVar8 * *(float *)(param_1 + 0x170) + fVar11 * *(float *)(param_1 + 0x180) +
          fVar14 * *(float *)(param_1 + 400) + *(float *)(param_1 + 0x1a0);
  fVar9 = fVar8 * *(float *)(param_1 + 0x174) + fVar11 * *(float *)(param_1 + 0x184) +
          fVar14 * *(float *)(param_1 + 0x194) + *(float *)(param_1 + 0x1a4);
  fVar12 = fVar8 * *(float *)(param_1 + 0x178) + fVar11 * *(float *)(param_1 + 0x188) +
           fVar14 * *(float *)(param_1 + 0x198) + *(float *)(param_1 + 0x1a8);
  fVar13 = fVar8 * *(float *)(param_1 + 0x17c) + fVar11 * *(float *)(param_1 + 0x18c) +
           fVar14 * *(float *)(param_1 + 0x19c) + *(float *)(param_1 + 0x1ac);
  *(float *)param_4 = fVar6;
  *(float *)(param_4 + 4) = fVar9;
  *(float *)(param_4 + 8) = fVar12;
  *(float *)(param_4 + 0xc) = fVar13;
  fVar8 = *(float *)(lVar3 + 0x84);
  fVar11 = *(float *)(lVar3 + 0x88);
  fVar14 = *(float *)(lVar3 + 0x8c);
  *(float *)param_4 = fVar5 * *(float *)(lVar3 + 0x80) + fVar6;
  *(float *)(param_4 + 4) = fVar5 * fVar8 + fVar9;
  *(float *)(param_4 + 8) = fVar5 * fVar11 + fVar12;
  *(float *)(param_4 + 0xc) = fVar5 * fVar14 + fVar13;
  return;
}

