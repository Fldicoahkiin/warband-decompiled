// hkpStaticCompoundShape::getMaximumProjection(hkVector4f const&) const  Linux 0x12e9840

/* hkpStaticCompoundShape::getMaximumProjection(hkVector4f const&) const */

float __thiscall
hkpStaticCompoundShape::getMaximumProjection(hkpStaticCompoundShape *this,hkVector4f *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (*(int *)(this + 0x38) < 1) {
    fVar5 = -3.40282e+38;
  }
  else {
    fVar5 = -3.40282e+38;
    lVar3 = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x30) + lVar3);
      lVar3 = lVar3 + 0x50;
      local_58 = *puVar1;
      local_50 = puVar1[1];
      local_48 = puVar1[2];
      local_40 = puVar1[3];
      local_38 = puVar1[4];
      local_30 = puVar1[5];
      fVar4 = (float)hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
                               ((hkpShape *)puVar1[6],(hkQsTransformf *)&local_58,param_1);
      if (fVar5 <= fVar4) {
        fVar5 = fVar4;
      }
    } while (iVar2 < *(int *)(this + 0x38));
  }
  return fVar5;
}

