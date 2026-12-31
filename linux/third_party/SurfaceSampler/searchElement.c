// hkGeometryProcessing::SurfaceSampler::searchElement(float) const  Linux 0x13af870

/* hkGeometryProcessing::SurfaceSampler::searchElement(float) const */

int __thiscall
hkGeometryProcessing::SurfaceSampler::searchElement(SurfaceSampler *this,float param_1)

{
  float fVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  
  iVar5 = *(int *)(this + 8) + -1;
  if (iVar5 < 0) {
    return -1;
  }
  lVar2 = *(long *)this;
  iVar4 = 0;
  while( true ) {
    iVar3 = iVar4 + iVar5 >> 1;
    if (iVar5 <= iVar4) break;
    fVar1 = *(float *)(lVar2 + (long)iVar3 * 8);
    if (fVar1 <= param_1) {
      if (param_1 <= fVar1) {
        return iVar3;
      }
      iVar4 = iVar3 + 1;
      iVar3 = iVar5;
    }
    iVar5 = iVar3;
  }
  if (*(float *)(lVar2 + (long)iVar3 * 8) <= param_1) {
    return iVar3;
  }
  if (iVar3 == 0) {
    return iVar3;
  }
  pfVar6 = (float *)(lVar2 + -8 + (long)iVar3 * 8);
  do {
    iVar3 = iVar3 + -1;
    if (*pfVar6 <= param_1) {
      return iVar3;
    }
    pfVar6 = pfVar6 + -2;
  } while (iVar3 != 0);
  return iVar3;
}

