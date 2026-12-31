// hkcdGskBase::findClosestTriangleBackup(hkVector4f const&, hkVector4f const*, hkVector4f const&, hkSimdFloat32 const&)  Linux 0x13eb5f0

/* hkcdGskBase::findClosestTriangleBackup(hkVector4f const&, hkVector4f const*, hkVector4f const&,
   hkSimdFloat32 const&) */

ulong hkcdGskBase::findClosestTriangleBackup
                (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkSimdFloat32 *param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 in_EAX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  auVar1._4_4_ = -(uint)(0.0 <= *(float *)(param_3 + 4));
  auVar1._0_4_ = -(uint)(0.0 <= *(float *)param_3);
  auVar1._8_4_ = -(uint)(0.0 <= *(float *)(param_3 + 8));
  auVar1._12_4_ = -(uint)(0.0 <= *(float *)(param_3 + 0xc));
  uVar5 = movmskps(in_EAX,auVar1);
  uVar7 = uVar5;
  if ((uVar5 & 1) == 0) {
LAB_013eb6b2:
    uVar5 = uVar7;
    uVar6 = uVar7;
    if ((uVar7 & 2) != 0) {
      if ((uVar7 & 4) == 0) goto LAB_013eb810;
      fVar2 = *(float *)param_2;
      fVar3 = *(float *)(param_2 + 4);
      fVar4 = *(float *)(param_2 + 8);
      if (((*(float *)(param_1 + 8) - fVar4) * (*(float *)(param_2 + 0x18) - fVar4) +
          (*(float *)(param_1 + 4) - fVar3) * (*(float *)(param_2 + 0x14) - fVar3) +
          (*(float *)param_1 - fVar2) * (*(float *)(param_2 + 0x10) - fVar2)) *
          ((*(float *)(param_2 + 0x28) - fVar4) * (*(float *)(param_2 + 0x38) - fVar4) +
          (*(float *)(param_2 + 0x24) - fVar3) * (*(float *)(param_2 + 0x34) - fVar3) +
          (*(float *)(param_2 + 0x20) - fVar2) * (*(float *)(param_2 + 0x30) - fVar2)) <
          ((*(float *)(param_1 + 8) - fVar4) * (*(float *)(param_2 + 0x28) - fVar4) +
          (*(float *)(param_1 + 4) - fVar3) * (*(float *)(param_2 + 0x24) - fVar3) +
          (*(float *)param_1 - fVar2) * (*(float *)(param_2 + 0x20) - fVar2)) *
          ((*(float *)(param_2 + 0x18) - fVar4) * (*(float *)(param_2 + 0x38) - fVar4) +
          (*(float *)(param_2 + 0x14) - fVar3) * (*(float *)(param_2 + 0x34) - fVar3) +
          (*(float *)(param_2 + 0x10) - fVar2) * (*(float *)(param_2 + 0x30) - fVar2))) {
        uVar6 = uVar7 & 0xfffffffb;
        uVar5 = uVar6;
      }
      else {
        uVar5 = uVar7 & 0xfffffffd;
      }
    }
  }
  else {
    uVar6 = uVar5;
    if ((uVar5 & 2) != 0) {
      fVar2 = *(float *)(param_2 + 0x20);
      fVar3 = *(float *)(param_2 + 0x24);
      fVar4 = *(float *)(param_2 + 0x28);
      uVar7 = uVar5 & 0xfffffffd;
      if (((*(float *)(param_1 + 8) - fVar4) * (*(float *)(param_2 + 0x18) - fVar4) +
          (*(float *)(param_1 + 4) - fVar3) * (*(float *)(param_2 + 0x14) - fVar3) +
          (*(float *)param_1 - fVar2) * (*(float *)(param_2 + 0x10) - fVar2)) *
          ((*(float *)(param_2 + 8) - fVar4) * (*(float *)(param_2 + 0x38) - fVar4) +
          (*(float *)(param_2 + 4) - fVar3) * (*(float *)(param_2 + 0x34) - fVar3) +
          (*(float *)param_2 - fVar2) * (*(float *)(param_2 + 0x30) - fVar2)) <=
          ((*(float *)(param_1 + 8) - fVar4) * (*(float *)(param_2 + 8) - fVar4) +
          (*(float *)(param_1 + 4) - fVar3) * (*(float *)(param_2 + 4) - fVar3) +
          (*(float *)param_1 - fVar2) * (*(float *)param_2 - fVar2)) *
          ((*(float *)(param_2 + 0x18) - fVar4) * (*(float *)(param_2 + 0x38) - fVar4) +
          (*(float *)(param_2 + 0x14) - fVar3) * (*(float *)(param_2 + 0x34) - fVar3) +
          (*(float *)(param_2 + 0x10) - fVar2) * (*(float *)(param_2 + 0x30) - fVar2))) {
        uVar7 = uVar5 & 0xfffffffe;
      }
      goto LAB_013eb6b2;
    }
  }
  uVar7 = uVar5;
  if (((uVar6 & 4) != 0) && ((uVar7 & 1) != 0)) {
    fVar2 = *(float *)(param_2 + 0x10);
    fVar3 = *(float *)(param_2 + 0x14);
    fVar4 = *(float *)(param_2 + 0x18);
    if (((*(float *)(param_1 + 8) - fVar4) * (*(float *)(param_2 + 8) - fVar4) +
        (*(float *)(param_1 + 4) - fVar3) * (*(float *)(param_2 + 4) - fVar3) +
        (*(float *)param_1 - fVar2) * (*(float *)param_2 - fVar2)) *
        ((*(float *)(param_2 + 0x28) - fVar4) * (*(float *)(param_2 + 0x38) - fVar4) +
        (*(float *)(param_2 + 0x24) - fVar3) * (*(float *)(param_2 + 0x34) - fVar3) +
        (*(float *)(param_2 + 0x20) - fVar2) * (*(float *)(param_2 + 0x30) - fVar2)) <=
        ((*(float *)(param_1 + 8) - fVar4) * (*(float *)(param_2 + 0x28) - fVar4) +
        (*(float *)(param_1 + 4) - fVar3) * (*(float *)(param_2 + 0x24) - fVar3) +
        (*(float *)param_1 - fVar2) * (*(float *)(param_2 + 0x20) - fVar2)) *
        ((*(float *)(param_2 + 8) - fVar4) * (*(float *)(param_2 + 0x38) - fVar4) +
        (*(float *)(param_2 + 4) - fVar3) * (*(float *)(param_2 + 0x34) - fVar3) +
        (*(float *)param_2 - fVar2) * (*(float *)(param_2 + 0x30) - fVar2))) {
      uVar7 = uVar7 & 0xfffffffb;
    }
    else {
      uVar7 = uVar7 & 0xfffffffe;
    }
  }
LAB_013eb810:
  if ((uVar7 & 7) == 0) {
    return 0xffffffff;
  }
  return (ulong)(byte)hkVector4Comparison_maskToFirstIndex[(int)uVar7];
}

