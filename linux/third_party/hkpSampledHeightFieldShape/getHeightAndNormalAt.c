// hkpSampledHeightFieldShape::getHeightAndNormalAt(int, int, float, float, hkVector4f&, float&, int&) const  Linux 0x12130a0

/* hkpSampledHeightFieldShape::getHeightAndNormalAt(int, int, float, float, hkVector4f&, float&,
   int&) const */

void __thiscall
hkpSampledHeightFieldShape::getHeightAndNormalAt
          (hkpSampledHeightFieldShape *this,int param_1,int param_2,float param_3,float param_4,
          hkVector4f *param_5,float *param_6,int *param_7)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)param_5 = 0x3f800000;
  *(undefined4 *)(param_5 + 4) = 0x3f800000;
  *(undefined4 *)(param_5 + 8) = 0x3f800000;
  *(undefined4 *)(param_5 + 0xc) = *(undefined4 *)(param_5 + 0xc);
  cVar1 = (**(code **)(*(long *)this + 0xb8))();
  if (cVar1 == '\0') {
    fVar2 = (float)(**(code **)(*(long *)this + 0xb0))(this,param_1 + 1,param_2);
    fVar3 = (float)(**(code **)(*(long *)this + 0xb0))(this,param_1,param_2 + 1);
    if (param_4 + param_3 <= 1.0) {
      fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,param_1,param_2);
      *param_6 = param_4 * (fVar3 - fVar4) + param_3 * (fVar2 - fVar4) + fVar4;
      *(float *)param_5 = -(fVar2 - fVar4);
      *(float *)(param_5 + 8) = -(fVar3 - fVar4);
      *param_7 = 0;
    }
    else {
      fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,param_1 + 1,param_2 + 1);
      *param_6 = param_4 * (fVar4 - fVar2) + (param_3 + -1.0) * (fVar4 - fVar3) + fVar2;
      *(float *)param_5 = -(fVar4 - fVar3);
      *(float *)(param_5 + 8) = -(fVar4 - fVar2);
      *param_7 = 1;
    }
  }
  else {
    fVar2 = (float)(**(code **)(*(long *)this + 0xb0))(this,param_1,param_2);
    fVar3 = (float)(**(code **)(*(long *)this + 0xb0))(this,param_1 + 1,param_2 + 1);
    if (param_3 <= param_4) {
      fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,param_1,param_2 + 1);
      *param_6 = param_4 * (fVar4 - fVar2) + param_3 * (fVar3 - fVar4) + fVar2;
      *(float *)param_5 = -(fVar3 - fVar4);
      *(float *)(param_5 + 8) = -(fVar4 - fVar2);
      *param_7 = 0;
    }
    else {
      fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,param_1 + 1,param_2);
      *param_6 = param_4 * (fVar3 - fVar4) + param_3 * (fVar4 - fVar2) + fVar2;
      *(float *)param_5 = -(fVar4 - fVar2);
      *(float *)(param_5 + 8) = -(fVar3 - fVar4);
      *param_7 = 1;
    }
  }
  return;
}

