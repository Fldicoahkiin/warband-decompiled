// hkThreadMemory::bufRealloc(void*, int, int&)  Linux 0x1121280

/* hkThreadMemory::bufRealloc(void*, int, int&) */

void * __thiscall
hkThreadMemory::bufRealloc(hkThreadMemory *this,void *param_1,int param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = (void *)blockAlloc(this,*param_3);
  if (pvVar1 != (void *)0x0) {
    iVar2 = *param_3;
    if (param_2 < *param_3) {
      iVar2 = param_2;
    }
    hkMemUtil::memCpy(pvVar1,param_1,iVar2);
  }
  blockFree(this,param_1,param_2);
  return pvVar1;
}

