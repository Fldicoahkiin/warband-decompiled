// hkpTransformShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x123b650

/* hkpTransformShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpTransformShape::getAabb
          (hkpTransformShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  hkTransformf local_58 [72];
  
  hkTransformf::setMul(local_58,param_1,(hkTransformf *)(this + 0x40));
  (**(code **)(**(long **)(this + 0x20) + 0x30))(param_2,*(long **)(this + 0x20),local_58,param_3);
  return;
}

