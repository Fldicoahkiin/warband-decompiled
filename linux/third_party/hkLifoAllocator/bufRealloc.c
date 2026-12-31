// hkLifoAllocator::bufRealloc(void*, int, int&)  Linux 0x10f7800

/* hkLifoAllocator::bufRealloc(void*, int, int&) */

void * __thiscall
hkLifoAllocator::bufRealloc(hkLifoAllocator *this,void *param_1,int param_2,int *param_3)

{
  void *pvVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2 + 0xfU & 0xfffffff0;
  uVar4 = *param_3 + 0xfU & 0xfffffff0;
  *param_3 = uVar4;
  if ((*(long *)(this + 0x18) == (long)(int)uVar3 + (long)param_1) &&
     (uVar2 = (long)(int)uVar4 + (long)param_1, uVar2 <= *(ulong *)(this + 0x20))) {
    *(ulong *)(this + 0x18) = uVar2;
  }
  else {
    pvVar1 = (void *)(**(code **)(*(long *)this + 0x10))(this);
    uVar4 = *param_3;
    if ((int)uVar3 < *param_3) {
      uVar4 = uVar3;
    }
    hkMemUtil::memCpy(pvVar1,param_1,uVar4);
    (**(code **)(*(long *)this + 0x18))(this,param_1,uVar3);
    param_1 = pvVar1;
  }
  return param_1;
}

