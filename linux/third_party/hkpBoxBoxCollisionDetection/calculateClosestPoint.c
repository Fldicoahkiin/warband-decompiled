// hkpBoxBoxCollisionDetection::calculateClosestPoint(hkContactPoint&) const  Linux 0x11ea9b0

/* hkpBoxBoxCollisionDetection::calculateClosestPoint(hkContactPoint&) const */

undefined8 __thiscall
hkpBoxBoxCollisionDetection::calculateClosestPoint
          (hkpBoxBoxCollisionDetection *this,hkContactPoint *param_1)

{
  float *pfVar1;
  int iVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  hkpFeatureContactPoint local_c8 [2];
  undefined2 local_c6;
  hkpBoxBoxManifold local_b8 [64];
  float local_78;
  float fStack_74;
  float fStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  float fStack_2c;
  int local_28;
  
  hkpBoxBoxManifold::hkpBoxBoxManifold(local_b8);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  fVar4 = *(float *)(this + 0x70);
  fVar5 = *(float *)(this + 0x74);
  fVar6 = *(float *)(this + 0x78);
  local_c6 = 0;
  *(float *)(this + 0xe0) = fVar4;
  *(float *)(this + 0xe4) = fVar5;
  *(float *)(this + 0xe8) = fVar6;
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0x7c);
  *(float *)(this + 0xf0) =
       fVar4 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar5 +
       *(float *)(this + 0x48) * fVar6;
  *(float *)(this + 0xf4) =
       fVar4 * *(float *)(this + 0x50) + *(float *)(this + 0x54) * fVar5 +
       *(float *)(this + 0x58) * fVar6;
  *(float *)(this + 0xf8) =
       fVar4 * *(float *)(this + 0x60) + *(float *)(this + 100) * fVar5 +
       *(float *)(this + 0x68) * fVar6;
  *(float *)(this + 0xfc) =
       fVar4 * *(float *)(this + 100) + *(float *)(this + 0x6c) * fVar5 +
       *(float *)(this + 0x6c) * fVar6;
  iVar2 = checkIntersection(this,(hkVector4f *)(this + 0xa0));
  if ((iVar2 != 0) ||
     (iVar2 = findClosestPoint(this,local_b8,local_c8,(hkpFeaturePointCache *)&local_78), iVar2 != 2
     )) {
    return 0;
  }
  if (local_28 < 3) {
    pfVar1 = *(float **)(this + 0x30);
    fVar4 = local_68 * *pfVar1 + fStack_64 * pfVar1[4] + fStack_60 * pfVar1[8] + pfVar1[0xc];
    fVar5 = local_68 * pfVar1[1] + fStack_64 * pfVar1[5] + fStack_60 * pfVar1[9] + pfVar1[0xd];
    fVar6 = local_68 * pfVar1[2] + fStack_64 * pfVar1[6] + fStack_60 * pfVar1[10] + pfVar1[0xe];
    fVar7 = local_68 * pfVar1[3] + fStack_64 * pfVar1[7] + fStack_60 * pfVar1[0xb] + pfVar1[0xf];
    puVar3 = (uint *)((ulong)(byte)local_c8[0] * 0x10 + *(long *)(this + 0x28));
    fVar8 = (float)(-(uint)((int)local_48 == 0) & 0x80000000 ^ *puVar3);
    fVar9 = (float)(-(uint)(local_48._4_4_ == 0) & 0x80000000 ^ puVar3[1]);
    fVar10 = (float)(-(uint)((int)uStack_40 == 0) & 0x80000000 ^ puVar3[2]);
  }
  else if (local_28 < 7) {
    pfVar1 = *(float **)(this + 0x28);
    fVar4 = local_78 * *pfVar1 + fStack_74 * pfVar1[4] + fStack_70 * pfVar1[8] + pfVar1[0xc];
    fVar5 = local_78 * pfVar1[1] + fStack_74 * pfVar1[5] + fStack_70 * pfVar1[9] + pfVar1[0xd];
    fVar6 = local_78 * pfVar1[2] + fStack_74 * pfVar1[6] + fStack_70 * pfVar1[10] + pfVar1[0xe];
    fVar7 = local_78 * pfVar1[3] + fStack_74 * pfVar1[7] + fStack_70 * pfVar1[0xb] + pfVar1[0xf];
    puVar3 = (uint *)((long)(int)((byte)local_c8[0] - 4) * 0x10 + *(long *)(this + 0x30));
    fVar8 = (float)(-(uint)((int)local_48 == 0) & 0x80000000 ^ *puVar3);
    fVar9 = (float)(-(uint)(local_48._4_4_ == 0) & 0x80000000 ^ puVar3[1]);
    fVar10 = (float)(-(uint)((int)uStack_40 == 0) & 0x80000000 ^ puVar3[2]);
  }
  else {
    pfVar1 = *(float **)(this + 0x28);
    fVar4 = local_78 * *pfVar1 + fStack_74 * pfVar1[4] + fStack_70 * pfVar1[8] + pfVar1[0xc];
    fVar5 = local_78 * pfVar1[1] + fStack_74 * pfVar1[5] + fStack_70 * pfVar1[9] + pfVar1[0xd];
    fVar6 = local_78 * pfVar1[2] + fStack_74 * pfVar1[6] + fStack_70 * pfVar1[10] + pfVar1[0xe];
    fVar7 = local_78 * pfVar1[3] + fStack_74 * pfVar1[7] + fStack_70 * pfVar1[0xb] + pfVar1[0xf];
    fVar8 = (float)local_58 * *pfVar1 + local_58._4_4_ * pfVar1[4] + (float)uStack_50 * pfVar1[8];
    fVar9 = (float)local_58 * pfVar1[1] + local_58._4_4_ * pfVar1[5] + (float)uStack_50 * pfVar1[9];
    fVar10 = (float)local_58 * pfVar1[2] + local_58._4_4_ * pfVar1[6] +
             (float)uStack_50 * pfVar1[10];
  }
  if (2 < (byte)local_c8[0]) {
    fVar4 = fVar4 - fStack_2c * fVar8;
    fVar5 = fVar5 - fStack_2c * fVar9;
    fVar6 = fVar6 - fStack_2c * fVar10;
    fVar7 = fVar7 - fStack_2c * fStack_2c;
  }
  *(float *)param_1 = fVar4;
  *(float *)(param_1 + 4) = fVar5;
  *(float *)(param_1 + 8) = fVar6;
  *(float *)(param_1 + 0xc) = fVar7;
  *(float *)(param_1 + 0x10) = fVar8;
  *(float *)(param_1 + 0x14) = fVar9;
  *(float *)(param_1 + 0x18) = fVar10;
  *(float *)(param_1 + 0x1c) = fStack_2c;
  return 1;
}

