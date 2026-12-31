// hkMap<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::hkMap(void*, int)  Linux 0x135ce90

/* hkMap<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::hkMap(void*, int) */

void __thiscall
hkMap<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
::hkMap(hkMap<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
        *this,void *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  
  *(void **)this = param_1;
  uVar1 = ((uint)param_2 >> 5) - 1;
  *(undefined4 *)(this + 8) = 0x80000000;
  *(uint *)(this + 0xc) = uVar1;
  if ((uint)param_2 >> 5 != 0) {
    lVar2 = 0;
    while( true ) {
      *(undefined8 *)((long)param_1 + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x20;
      if (lVar2 == ((ulong)uVar1 + 1) * 0x20) break;
      param_1 = *(void **)this;
    }
  }
  return;
}

