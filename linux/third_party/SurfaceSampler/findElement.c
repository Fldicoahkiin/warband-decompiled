// hkGeometryProcessing::SurfaceSampler::findElement(int) const  Linux 0x13af820

/* hkGeometryProcessing::SurfaceSampler::findElement(int) const */

int __thiscall hkGeometryProcessing::SurfaceSampler::findElement(SurfaceSampler *this,int param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = -1;
  if (0 < *(int *)(this + 8)) {
    iVar3 = 0;
    iVar1 = *(int *)(*(long *)this + 4);
    lVar2 = *(long *)this;
    while (iVar1 != param_1) {
      iVar3 = iVar3 + 1;
      if (iVar3 == *(int *)(this + 8)) {
        return -1;
      }
      iVar1 = *(int *)(lVar2 + 0xc);
      lVar2 = lVar2 + 8;
    }
  }
  return iVar3;
}

