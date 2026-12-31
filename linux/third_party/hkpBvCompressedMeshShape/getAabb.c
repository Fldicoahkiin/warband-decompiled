// hkpBvCompressedMeshShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x130b0a0

/* hkpBvCompressedMeshShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpBvCompressedMeshShape::getAabb
          (hkpBvCompressedMeshShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = param_2;
  fStack_14 = param_2;
  fStack_10 = param_2;
  fStack_c = param_2;
  hkAabbUtil::calcAabb(param_1,(hkAabb *)(this + 0x70),(hkSimdFloat32 *)&local_18,param_3);
  return;
}

