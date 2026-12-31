// hkpPointToPathConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkpParametricCurve*, hkTransformf const&)  Linux 0x1246510

/* hkpPointToPathConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&,
   hkVector4f const&, hkpParametricCurve*, hkTransformf const&) */

void __thiscall
hkpPointToPathConstraintData::setInWorldSpace
          (hkpPointToPathConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkpParametricCurve *param_4,hkTransformf *param_5)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  bool bVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  hkTransformf local_e8 [64];
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if ((param_4 != (hkpParametricCurve *)0x0) && (*(short *)(param_4 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_4 + 8);
      LOCK();
      bVar4 = uVar1 == *(uint *)(param_4 + 8);
      if (bVar4) {
        *(uint *)(param_4 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
  }
  plVar2 = *(long **)(this + 0x40);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar4) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(hkpParametricCurve **)(this + 0x40) = param_4;
  uVar3 = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)param_5;
  *(undefined8 *)(this + 0x98) = uVar3;
  uVar3 = *(undefined8 *)(param_5 + 0x18);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_5 + 0x10);
  *(undefined8 *)(this + 0xa8) = uVar3;
  uVar3 = *(undefined8 *)(param_5 + 0x28);
  *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_5 + 0x20);
  *(undefined8 *)(this + 0xb8) = uVar3;
  uVar3 = *(undefined8 *)(param_5 + 0x38);
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_5 + 0x30);
  *(undefined8 *)(this + 200) = uVar3;
  hkTransformf::setMul((hkTransformf *)&local_a8,param_2,param_5);
  fVar5 = *(float *)param_3 - local_78;
  fVar7 = *(float *)(param_3 + 4) - fStack_74;
  fVar8 = *(float *)(param_3 + 8) - fStack_70;
  local_118 = fVar5 * local_a8 + fStack_a4 * fVar7 + fStack_a0 * fVar8;
  fStack_114 = fVar5 * local_98 + fStack_94 * fVar7 + fStack_90 * fVar8;
  fStack_110 = fVar5 * local_88 + fStack_84 * fVar7 + fStack_80 * fVar8;
  fStack_10c = fVar5 * fStack_84 + fStack_7c * fVar7 + fStack_7c * fVar8;
  uVar6 = (**(code **)(**(long **)(this + 0x40) + 0x30))(0,*(long **)(this + 0x40),&local_118);
  (**(code **)(**(long **)(this + 0x40) + 0x38))(*(long **)(this + 0x40),&local_108);
  (**(code **)(**(long **)(this + 0x40) + 0x58))(uVar6,*(long **)(this + 0x40),&local_f8);
  local_58 = local_f8;
  fStack_54 = fStack_f4;
  fStack_50 = fStack_f0;
  fStack_4c = fStack_ec;
  local_68 = local_108;
  fStack_64 = fStack_104;
  fStack_60 = fStack_100;
  fStack_5c = fStack_fc;
  fStack_40 = fStack_f4 * local_108 - fStack_104 * local_f8;
  local_48 = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
  fStack_44 = local_f8 * fStack_100 - local_108 * fStack_f0;
  fStack_3c = fStack_ec * fStack_fc - fStack_fc * fStack_ec;
  local_38 = CONCAT44(fStack_114,local_118);
  uStack_30 = CONCAT44(fStack_10c,fStack_110);
  hkTransformf::setMul(local_e8,param_5,(hkTransformf *)&local_68);
  hkTransformf::setMul((hkTransformf *)&local_68,param_2,local_e8);
  hkTransformf::setMulInverseMul((hkTransformf *)&local_a8,param_1,(hkTransformf *)&local_68);
  *(ulong *)(this + 0x50) = CONCAT44(fStack_a4,local_a8);
  *(ulong *)(this + 0x58) = CONCAT44(uStack_9c,fStack_a0);
  *(ulong *)(this + 0x60) = CONCAT44(fStack_94,local_98);
  *(ulong *)(this + 0x68) = CONCAT44(uStack_8c,fStack_90);
  *(ulong *)(this + 0x70) = CONCAT44(fStack_84,local_88);
  *(ulong *)(this + 0x78) = CONCAT44(fStack_7c,fStack_80);
  *(ulong *)(this + 0x80) = CONCAT44(fStack_74,local_78);
  *(ulong *)(this + 0x88) = CONCAT44(uStack_6c,fStack_70);
  return;
}

