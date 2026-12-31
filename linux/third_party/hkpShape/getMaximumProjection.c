// hkpShape::getMaximumProjection(hkVector4f const&) const  Linux 0x12137e0

/* hkpShape::getMaximumProjection(hkVector4f const&) const */

undefined8 __thiscall hkpShape::getMaximumProjection(hkpShape *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_58 = 0x3f800000;
  uStack_50 = 0;
  local_48 = 0x3f80000000000000;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0x3f800000;
  local_28 = 0;
  uStack_20 = 0;
  (**(code **)(*(long *)this + 0x30))(0,this,&local_58,&local_78);
  fVar1 = ((float)((uint)((local_68 - local_78) * (float)0x3f000000) ^
                  (uint)*(float *)param_1 & 0x80000000) + (local_68 + local_78) * (float)0x3f000000)
          * *(float *)param_1;
  fVar2 = ((float)((uint)((fStack_64 - fStack_74) * (float)0x3f000000) ^
                  (uint)*(float *)(param_1 + 4) & 0x80000000) +
          (fStack_64 + fStack_74) * (float)0x3f000000) * *(float *)(param_1 + 4);
  fVar3 = ((float)((uint)((fStack_60 - fStack_70) * (float)0x3f000000) ^
                  (uint)*(float *)(param_1 + 8) & 0x80000000) +
          (fStack_60 + fStack_70) * (float)0x3f000000) * *(float *)(param_1 + 8);
  return CONCAT44(fVar3 + fVar2 + fVar1,fVar3 + fVar2 + fVar1);
}

