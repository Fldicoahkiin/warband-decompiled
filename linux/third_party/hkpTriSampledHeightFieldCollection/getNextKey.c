// hkpTriSampledHeightFieldCollection::getNextKey(unsigned int) const  Linux 0x1221810

/* hkpTriSampledHeightFieldCollection::getNextKey(unsigned int) const */

uint __thiscall
hkpTriSampledHeightFieldCollection::getNextKey
          (hkpTriSampledHeightFieldCollection *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 & 1) == 0) {
    return param_1 | 1;
  }
  uVar2 = param_1 >> 0x10;
  iVar1 = (int)(((ulong)param_1 & 0xffff) >> 1) + 1;
  if (iVar1 == *(int *)(*(long *)(this + 0x28) + 0x34) + -1) {
    uVar2 = uVar2 + 1;
    if (uVar2 == *(int *)(*(long *)(this + 0x28) + 0x38) - 1U) {
      return 0xffffffff;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 * 2;
  }
  return uVar2 * 0x10000 + iVar1;
}

