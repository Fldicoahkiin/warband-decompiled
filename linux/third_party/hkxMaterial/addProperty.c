// hkxMaterial::addProperty(int, int)  Linux 0x1346e00

/* hkxMaterial::addProperty(int, int) */

void __thiscall hkxMaterial::addProperty(hkxMaterial *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = hasProperty(this,param_1);
  if (cVar4 == '\0') {
    iVar2 = *(int *)(this + 0xd0);
    iVar5 = iVar2 + 1;
    if ((int)(*(uint *)(this + 0xd4) & 0x3fffffff) < iVar5) {
      iVar3 = (*(uint *)(this + 0xd4) & 0x3fffffff) * 2;
      if (iVar5 <= iVar3) {
        iVar5 = iVar3;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 200,iVar5,8);
      iVar5 = *(int *)(this + 0xd0) + 1;
    }
    *(int *)(this + 0xd0) = iVar5;
    piVar1 = (int *)(*(long *)(this + 200) + (long)iVar2 * 8);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return;
}

