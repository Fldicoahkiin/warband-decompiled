// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::hkMapBase(void*, int)  Linux 0x135feb0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::hkMapBase(void*, int)
    */

void __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::hkMapBase
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          void *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  
  *(void **)this = param_1;
  *(undefined4 *)(this + 8) = 0x80000000;
  uVar1 = (uint)param_2 / 0x18 - 1;
  *(uint *)(this + 0xc) = uVar1;
  if ((uint)param_2 / 0x18 != 0) {
    lVar2 = 0;
    while( true ) {
      *(undefined8 *)((long)param_1 + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x18;
      if (lVar2 == ((ulong)uVar1 * 3 + 3) * 8) break;
      param_1 = *(void **)this;
    }
  }
  return;
}

