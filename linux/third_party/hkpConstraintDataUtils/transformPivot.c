// hkpConstraintDataUtils::transformPivot(hkpConstraintData*, hkTransformf const&, hkpConstraintDataUtils::Pivot)  Linux 0x1409d20

/* hkpConstraintDataUtils::transformPivot(hkpConstraintData*, hkTransformf const&,
   hkpConstraintDataUtils::Pivot) */

void hkpConstraintDataUtils::transformPivot
               (hkp6DofConstraintData *param_1,undefined8 *param_2,int param_3)

{
  hkVector4f *this;
  hkVector4f *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  while ((iVar2 = (**(code **)(*(long *)param_1 + 0x28))(param_1), iVar2 == 0xd ||
         (iVar2 = (**(code **)(*(long *)param_1 + 0x28))(param_1), iVar2 == 0xc))) {
    param_1 = (hkp6DofConstraintData *)(**(code **)(*(long *)param_1 + 0xe0))(param_1);
  }
  if (param_3 == 0) {
    local_118 = *param_2;
    uStack_110 = param_2[1];
    local_108 = param_2[2];
    uStack_100 = param_2[3];
    local_f8 = param_2[4];
    uStack_f0 = param_2[5];
    local_e8 = param_2[6];
    uStack_e0 = param_2[7];
    local_d8 = 0x3f800000;
    uStack_d0 = 0;
    local_c8 = 0x3f80000000000000;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0x3f800000;
    local_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0x3f800000;
  }
  else {
    local_118 = 0x3f800000;
    uStack_110 = 0;
    local_108 = 0x3f80000000000000;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0x3f800000;
    local_e8 = 0;
    uStack_e0 = 0x3f80000000000000;
    local_d8 = *param_2;
    uStack_d0 = param_2[1];
    local_c8 = param_2[2];
    uStack_c0 = param_2[3];
    local_b8 = param_2[4];
    uStack_b0 = param_2[5];
    local_a8 = *(undefined4 *)(param_2 + 6);
    uStack_a4 = *(undefined4 *)((long)param_2 + 0x34);
    uStack_a0 = *(undefined4 *)(param_2 + 7);
    uStack_9c = *(undefined4 *)((long)param_2 + 0x3c);
  }
  uVar3 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  switch(uVar3) {
  case 0:
    this = (hkVector4f *)(param_1 + 0x30);
    this_00 = (hkVector4f *)(param_1 + 0x40);
    hkVector4f::setTransformedPos(this,(hkTransformf *)&local_118,this);
    hkVector4f::setTransformedPos(this_00,(hkTransformf *)&local_d8,this_00);
    hkpBallAndSocketConstraintData::setInBodySpace
              ((hkpBallAndSocketConstraintData *)param_1,this,this_00);
    break;
  case 1:
    local_138 = *(undefined8 *)(param_1 + 0x30);
    uStack_130 = *(undefined8 *)(param_1 + 0x38);
    local_88 = *(undefined8 *)(param_1 + 0x40);
    uStack_80 = *(undefined8 *)(param_1 + 0x48);
    local_78 = *(undefined8 *)(param_1 + 0x50);
    local_70 = *(undefined8 *)(param_1 + 0x58);
    local_68 = *(undefined8 *)(param_1 + 0x60);
    local_60 = *(undefined8 *)(param_1 + 0x68);
    local_128 = *(undefined8 *)(param_1 + 0x70);
    uStack_120 = *(undefined8 *)(param_1 + 0x78);
    local_48 = *(undefined8 *)(param_1 + 0x80);
    uStack_40 = *(undefined8 *)(param_1 + 0x88);
    local_38 = *(undefined8 *)(param_1 + 0x90);
    local_30 = *(undefined8 *)(param_1 + 0x98);
    local_28 = *(undefined8 *)(param_1 + 0xa0);
    local_20 = *(undefined8 *)(param_1 + 0xa8);
    local_98 = local_138;
    uStack_90 = uStack_130;
    local_58 = local_128;
    uStack_50 = uStack_120;
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_68,(hkTransformf *)&local_118,(hkVector4f *)&local_68);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_28,(hkTransformf *)&local_d8,(hkVector4f *)&local_28);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_138,(hkMatrix3f *)&local_118,(hkVector4f *)&local_138);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_128,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_128);
    hkpHingeConstraintData::setInBodySpace
              ((hkpHingeConstraintData *)param_1,(hkVector4f *)&local_68,(hkVector4f *)&local_28,
               (hkVector4f *)&local_138,(hkVector4f *)&local_128);
    break;
  case 2:
    local_158 = *(undefined8 *)(param_1 + 0x30);
    uStack_150 = *(undefined8 *)(param_1 + 0x38);
    local_138 = *(undefined8 *)(param_1 + 0x40);
    uStack_130 = *(undefined8 *)(param_1 + 0x48);
    local_78 = *(undefined8 *)(param_1 + 0x50);
    local_70 = *(undefined8 *)(param_1 + 0x58);
    local_68 = *(undefined8 *)(param_1 + 0x60);
    local_60 = *(undefined8 *)(param_1 + 0x68);
    local_148 = *(undefined8 *)(param_1 + 0x70);
    uStack_140 = *(undefined8 *)(param_1 + 0x78);
    local_128 = *(undefined8 *)(param_1 + 0x80);
    uStack_120 = *(undefined8 *)(param_1 + 0x88);
    local_38 = *(undefined8 *)(param_1 + 0x90);
    local_30 = *(undefined8 *)(param_1 + 0x98);
    local_28 = *(undefined8 *)(param_1 + 0xa0);
    local_20 = *(undefined8 *)(param_1 + 0xa8);
    local_98 = local_158;
    uStack_90 = uStack_150;
    local_88 = local_138;
    uStack_80 = uStack_130;
    local_58 = local_148;
    uStack_50 = uStack_140;
    local_48 = local_128;
    uStack_40 = uStack_120;
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_68,(hkTransformf *)&local_118,(hkVector4f *)&local_68);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_28,(hkTransformf *)&local_d8,(hkVector4f *)&local_28);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_158,(hkMatrix3f *)&local_118,(hkVector4f *)&local_158);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_148,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_148);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_138,(hkMatrix3f *)&local_118,(hkVector4f *)&local_138);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_128,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_128);
    hkpLimitedHingeConstraintData::setInBodySpace
              ((hkpLimitedHingeConstraintData *)param_1,(hkVector4f *)&local_68,
               (hkVector4f *)&local_28,(hkVector4f *)&local_158,(hkVector4f *)&local_148,
               (hkVector4f *)&local_138,(hkVector4f *)&local_128);
    break;
  case 6:
    local_148 = *(undefined8 *)(param_1 + 0x40);
    uStack_140 = *(undefined8 *)(param_1 + 0x48);
    local_138 = *(undefined8 *)(param_1 + 0x60);
    uStack_130 = *(undefined8 *)(param_1 + 0x68);
    local_128 = *(undefined8 *)(param_1 + 0x70);
    uStack_120 = *(undefined8 *)(param_1 + 0x78);
    local_98 = *(undefined8 *)(param_1 + 0x80);
    uStack_90 = *(undefined8 *)(param_1 + 0x88);
    local_58 = *(undefined8 *)(param_1 + 0xa0);
    uStack_50 = *(undefined8 *)(param_1 + 0xa8);
    local_158 = *(undefined8 *)(param_1 + 0x30);
    uStack_150 = *(undefined8 *)(param_1 + 0x38);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_138,(hkTransformf *)&local_118,(hkVector4f *)&local_138);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_58,(hkTransformf *)&local_d8,(hkVector4f *)&local_58);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_158,(hkMatrix3f *)&local_118,(hkVector4f *)&local_158);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_128,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_128);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_148,(hkMatrix3f *)&local_118,(hkVector4f *)&local_148);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_98,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_98);
    hkpPrismaticConstraintData::setInBodySpace
              ((hkpPrismaticConstraintData *)param_1,(hkVector4f *)&local_138,
               (hkVector4f *)&local_58,(hkVector4f *)&local_158,(hkVector4f *)&local_128,
               (hkVector4f *)&local_148,(hkVector4f *)&local_98);
    break;
  case 7:
    local_148 = *(undefined8 *)(param_1 + 0x30);
    uStack_140 = *(undefined8 *)(param_1 + 0x38);
    local_138 = *(undefined8 *)(param_1 + 0x40);
    uStack_130 = *(undefined8 *)(param_1 + 0x48);
    local_98 = *(undefined8 *)(param_1 + 0x70);
    uStack_90 = *(undefined8 *)(param_1 + 0x78);
    local_58 = *(undefined8 *)(param_1 + 0x80);
    uStack_50 = *(undefined8 *)(param_1 + 0x88);
    local_128 = *(undefined8 *)(param_1 + 0xa0);
    uStack_120 = *(undefined8 *)(param_1 + 0xa8);
    local_158 = *(undefined8 *)(param_1 + 0x60);
    uStack_150 = *(undefined8 *)(param_1 + 0x68);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_158,(hkTransformf *)&local_118,(hkVector4f *)&local_158);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_128,(hkTransformf *)&local_d8,(hkVector4f *)&local_128);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_138,(hkMatrix3f *)&local_118,(hkVector4f *)&local_138);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_58,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_58);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_148,(hkMatrix3f *)&local_118,(hkVector4f *)&local_148);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_98,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_98);
    hkpRagdollConstraintData::setInBodySpace
              ((hkpRagdollConstraintData *)param_1,(hkVector4f *)&local_158,(hkVector4f *)&local_128
               ,(hkVector4f *)&local_138,(hkVector4f *)&local_58,(hkVector4f *)&local_148,
               (hkVector4f *)&local_98);
    break;
  case 8:
    local_98 = *(undefined8 *)(param_1 + 0x30);
    uStack_90 = *(undefined8 *)(param_1 + 0x38);
    local_58 = *(undefined8 *)(param_1 + 0x40);
    uStack_50 = *(undefined8 *)(param_1 + 0x48);
    uVar3 = *(undefined4 *)(param_1 + 0x70);
    uVar1 = *(undefined4 *)(param_1 + 0x74);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_98,(hkTransformf *)&local_118,(hkVector4f *)&local_98);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_58,(hkTransformf *)&local_d8,(hkVector4f *)&local_58);
    *(undefined8 *)(param_1 + 0x30) = local_98;
    *(undefined8 *)(param_1 + 0x38) = uStack_90;
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    *(undefined8 *)(param_1 + 0x40) = local_58;
    *(undefined8 *)(param_1 + 0x48) = uStack_50;
    break;
  case 9:
    local_158 = *(undefined8 *)(param_1 + 0x60);
    uStack_150 = *(undefined8 *)(param_1 + 0x68);
    local_148 = *(undefined8 *)(param_1 + 0xa0);
    uStack_140 = *(undefined8 *)(param_1 + 0xa8);
    local_138 = *(undefined8 *)(param_1 + 0x70);
    uStack_130 = *(undefined8 *)(param_1 + 0x78);
    local_128 = *(undefined8 *)(param_1 + 0x100);
    uStack_120 = *(undefined8 *)(param_1 + 0x108);
    local_98 = *(undefined8 *)(param_1 + 0x130);
    uStack_90 = *(undefined8 *)(param_1 + 0x138);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_158,(hkTransformf *)&local_118,(hkVector4f *)&local_158);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_148,(hkTransformf *)&local_d8,(hkVector4f *)&local_148);
    local_58 = *(undefined8 *)(param_1 + 0x140);
    uStack_50 = *(undefined8 *)(param_1 + 0x148);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_138,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_138);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_128,(hkMatrix3f *)&local_118,(hkVector4f *)&local_128);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_98,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_98);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_58,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_58);
    hkpWheelConstraintData::setInBodySpace
              ((hkpWheelConstraintData *)param_1,(hkVector4f *)&local_158,(hkVector4f *)&local_148,
               (hkVector4f *)&local_128,(hkVector4f *)&local_98,(hkVector4f *)&local_138,
               (hkVector4f *)&local_58);
    break;
  case 0xe:
    local_128 = *(undefined8 *)(param_1 + 0x60);
    uStack_120 = *(undefined8 *)(param_1 + 0x68);
    local_98 = *(undefined8 *)(param_1 + 0xa0);
    uStack_90 = *(undefined8 *)(param_1 + 0xa8);
    local_58 = *(undefined8 *)(param_1 + (ulong)(byte)param_1[0xb2] * 0x10 + 0x70);
    uStack_50 = *(undefined8 *)(param_1 + (ulong)(byte)param_1[0xb2] * 0x10 + 0x70 + 8);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_128,(hkTransformf *)&local_118,(hkVector4f *)&local_128);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_98,(hkTransformf *)&local_d8,(hkVector4f *)&local_98);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_58,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_58);
    hkpPointToPlaneConstraintData::setInBodySpace
              ((hkpPointToPlaneConstraintData *)param_1,(hkVector4f *)&local_128,
               (hkVector4f *)&local_98,(hkVector4f *)&local_58);
    break;
  case 0x17:
    hkTransformf::setMul
              ((hkTransformf *)&local_98,(hkTransformf *)&local_118,(hkTransformf *)(param_1 + 0x30)
              );
    hkTransformf::setMul
              ((hkTransformf *)&local_58,(hkTransformf *)&local_d8,(hkTransformf *)(param_1 + 0x70))
    ;
    hkpFixedConstraintData::setInBodySpace
              ((hkpFixedConstraintData *)param_1,(hkTransformf *)&local_98,(hkTransformf *)&local_58
              );
    break;
  case 0x18:
    hkTransformf::setMul
              ((hkTransformf *)&local_98,(hkTransformf *)&local_118,(hkTransformf *)(param_1 + 0x30)
              );
    hkTransformf::setMul
              ((hkTransformf *)&local_58,(hkTransformf *)&local_d8,(hkTransformf *)(param_1 + 0x70))
    ;
    hkpDeformableFixedConstraintData::setInBodySpace
              ((hkpDeformableFixedConstraintData *)param_1,(hkTransformf *)&local_98,
               (hkTransformf *)&local_58);
    break;
  case 0x1b:
    local_148 = *(undefined8 *)(param_1 + 0x40);
    uStack_140 = *(undefined8 *)(param_1 + 0x48);
    local_138 = *(undefined8 *)(param_1 + 0x50);
    uStack_130 = *(undefined8 *)(param_1 + 0x58);
    local_98 = *(undefined8 *)(param_1 + 0x80);
    uStack_90 = *(undefined8 *)(param_1 + 0x88);
    local_58 = *(undefined8 *)(param_1 + 0x90);
    uStack_50 = *(undefined8 *)(param_1 + 0x98);
    local_128 = *(undefined8 *)(param_1 + 0xb0);
    uStack_120 = *(undefined8 *)(param_1 + 0xb8);
    local_158 = *(undefined8 *)(param_1 + 0x70);
    uStack_150 = *(undefined8 *)(param_1 + 0x78);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_158,(hkTransformf *)&local_118,(hkVector4f *)&local_158);
    hkVector4f::setTransformedPos
              ((hkVector4f *)&local_128,(hkTransformf *)&local_d8,(hkVector4f *)&local_128);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_138,(hkMatrix3f *)&local_118,(hkVector4f *)&local_138);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_58,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_58);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_148,(hkMatrix3f *)&local_118,(hkVector4f *)&local_148);
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_98,(hkMatrix3f *)&local_d8,(hkVector4f *)&local_98);
    hkp6DofConstraintData::setInBodySpace
              (param_1,(hkVector4f *)&local_158,(hkVector4f *)&local_128,(hkVector4f *)&local_148,
               (hkVector4f *)&local_98,(hkVector4f *)&local_138,(hkVector4f *)&local_58);
    (**(code **)(*(long *)param_1 + 0xb8))(param_1);
  }
  return;
}

