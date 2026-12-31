// hkpConvexShape::getCentre(hkVector4f&) const  Linux 0x1203760

/* hkpConvexShape::getCentre(hkVector4f&) const */

void __thiscall hkpConvexShape::getCentre(hkpConvexShape *this,hkVector4f *param_1)

{
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  (**(code **)(*(long *)this + 0x30))(0,this,0x1444b20,&local_38);
  *(float *)param_1 = (local_28 + local_38) * (float)0x3f000000;
  *(float *)(param_1 + 4) = (fStack_24 + fStack_34) * (float)0x3f000000;
  *(float *)(param_1 + 8) = (fStack_20 + fStack_30) * (float)0x3f000000;
  *(float *)(param_1 + 0xc) = (fStack_1c + fStack_2c) * (float)0x3f000000;
  return;
}

