// hkpBoxShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x11ecca0

/* hkpBoxShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpBoxShape::getSupportingVertex(hkpBoxShape *this,hkVector4f *param_1,hkcdVertex *param_2)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulong uStack_10;
  
  fVar3 = (float)(*(uint *)(this + 0x20) ^ *(uint *)param_1 & 0x80000000);
  fVar4 = (float)(*(uint *)(this + 0x24) ^ *(uint *)(param_1 + 4) & 0x80000000);
  fVar5 = (float)(*(uint *)(this + 0x28) ^ *(uint *)(param_1 + 8) & 0x80000000);
  uStack_10 = (ulong)(uint)fVar5;
  auVar1._4_4_ = -(uint)(fVar4 < 0.0);
  auVar1._0_4_ = -(uint)(fVar3 < 0.0);
  auVar1._8_4_ = -(uint)(fVar5 < 0.0);
  auVar1._12_4_ =
       -(uint)((float)(*(uint *)(this + 0x2c) ^ *(uint *)(param_1 + 0xc) & 0x80000000) < 0.0);
  uVar2 = movmskps(in_EAX,auVar1);
  *(ulong *)param_2 = CONCAT44(fVar4,fVar3);
  *(ulong *)(param_2 + 8) = uStack_10 | ((ulong)(uVar2 & 7) | 0x3f000000) << 0x20;
  return;
}

