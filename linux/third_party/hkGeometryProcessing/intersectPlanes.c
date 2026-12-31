// hkGeometryProcessing::intersectPlanes(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Linux 0x13afa80

/* hkGeometryProcessing::intersectPlanes(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f&) */

bool hkGeometryProcessing::intersectPlanes
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  local_58 = *(float *)param_1;
  local_48 = *(float *)(param_1 + 4);
  local_38 = *(float *)(param_1 + 8);
  fStack_54 = *(float *)param_2;
  fStack_44 = *(float *)(param_2 + 4);
  fStack_34 = *(float *)(param_2 + 8);
  fStack_50 = *(float *)param_3;
  fStack_4c = *(float *)(param_3 + 4);
  fStack_30 = *(float *)(param_3 + 8);
  fStack_3c = *(float *)(param_3 + 0xc);
  fStack_40 = fStack_4c;
  fStack_2c = fStack_3c;
  iVar1 = hkMatrix3f::setInverse((hkMatrix3f *)&local_58,(hkMatrix3f *)&local_58);
  if (iVar1 == 0) {
    fVar2 = -*(float *)(param_1 + 0xc);
    fVar3 = -*(float *)(param_2 + 0xc);
    fVar4 = -*(float *)(param_3 + 0xc);
    fVar5 = -*(float *)(param_1 + 0xc);
    *(float *)param_4 = fVar5 * local_58 + fVar3 * local_48 + fVar4 * local_38;
    *(float *)(param_4 + 4) = fVar5 * fStack_54 + fVar3 * fStack_44 + fVar4 * fStack_34;
    *(float *)(param_4 + 8) = fVar2 * fStack_50 + fVar3 * fStack_40 + fVar4 * fStack_30;
    *(float *)(param_4 + 0xc) = fVar2 * fStack_4c + fVar3 * fStack_3c + fVar4 * fStack_2c;
  }
  return iVar1 == 0;
}

