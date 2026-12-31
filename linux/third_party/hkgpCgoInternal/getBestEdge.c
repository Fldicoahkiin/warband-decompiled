// hkgpCgoInternal::getBestEdge()  Linux 0x13f7d80

/* hkgpCgoInternal::getBestEdge() */

long __thiscall hkgpCgoInternal::getBestEdge(hkgpCgoInternal *this)

{
  float *pfVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = *(int *)(this + 0x134);
  if (iVar3 != 0) {
    do {
      plVar2 = (long *)(*(long *)(this + 0x120) + (long)iVar3 * 0x18);
      iVar3 = (int)plVar2[1];
    } while (iVar3 != 0);
    lVar4 = *plVar2;
    pfVar1 = (float *)(lVar4 + 0x20);
    if (*pfVar1 <= 3.40282e+38 && *pfVar1 != 3.40282e+38) {
      return lVar4;
    }
  }
  return 0;
}

