// hkpConvexPenetrationUtil::findBestProjection(hkVector4f const&, hkVector4f const&, hkcdWingedEdge::Vertex&, hkSimdFloat32&)  Linux 0x12be6d0

/* hkpConvexPenetrationUtil::findBestProjection(hkVector4f const&, hkVector4f const&,
   hkcdWingedEdge::Vertex&, hkSimdFloat32&) */

void __thiscall
hkpConvexPenetrationUtil::findBestProjection
          (hkpConvexPenetrationUtil *this,hkVector4f *param_1,hkVector4f *param_2,Vertex *param_3,
          hkSimdFloat32 *param_4)

{
  float fVar1;
  float fVar3;
  float fVar4;
  undefined1 auVar2 [16];
  float fVar5;
  undefined1 auVar6 [16];
  float local_78;
  float fStack_74;
  float fStack_70;
  uint uStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_78 = -*(float *)param_1;
  fStack_74 = -*(float *)(param_1 + 4);
  fStack_70 = -*(float *)(param_1 + 8);
  uStack_6c = *(uint *)(param_1 + 0xc) ^ 0x80000000;
  getPointForSimplex(this,param_1,(Vertex *)&local_68);
  getPointForSimplex(this,(hkVector4f *)&local_78,param_3);
  fVar1 = (local_68 - *(float *)param_2) * *(float *)param_1;
  fVar3 = (fStack_64 - *(float *)(param_2 + 4)) * *(float *)(param_1 + 4);
  fVar4 = (fStack_60 - *(float *)(param_2 + 8)) * *(float *)(param_1 + 8);
  fVar5 = fVar4 + fVar3 + fVar1;
  local_78 = (*(float *)param_3 - *(float *)param_2) * local_78;
  fStack_74 = (*(float *)(param_3 + 4) - *(float *)(param_2 + 4)) * fStack_74;
  fStack_70 = (*(float *)(param_3 + 8) - *(float *)(param_2 + 8)) * fStack_70;
  auVar2._0_4_ = fStack_70 + fStack_74 + local_78;
  auVar2._4_4_ = fStack_70 + fStack_74 + local_78;
  auVar2._8_4_ = fStack_70 + fStack_74 + local_78;
  auVar2._12_4_ = fStack_70 + fStack_74 + local_78;
  auVar6._4_4_ = fVar4 + fVar3 + fVar1;
  auVar6._0_4_ = fVar5;
  auVar6._8_4_ = fVar4 + fVar3 + fVar1;
  auVar6._12_4_ = fVar4 + fVar3 + fVar1;
  auVar6 = maxps(auVar6,auVar2);
  *(undefined1 (*) [16])param_4 = auVar6;
  if (auVar2._0_4_ <= fVar5) {
    *(float *)param_3 = local_68;
    *(float *)(param_3 + 4) = fStack_64;
    *(float *)(param_3 + 8) = fStack_60;
    *(undefined4 *)(param_3 + 0xc) = uStack_5c;
    *(undefined8 *)(param_3 + 0x10) = local_58;
    *(undefined8 *)(param_3 + 0x18) = uStack_50;
    *(undefined8 *)(param_3 + 0x20) = local_48;
    *(undefined8 *)(param_3 + 0x28) = uStack_40;
    *(undefined8 *)(param_3 + 0x30) = local_38;
  }
  return;
}

