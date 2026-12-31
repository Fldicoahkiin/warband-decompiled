// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::setValue(Dummy*, int)  Linux 0x135fa70

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::setValue(Dummy*, int)
    */

void __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::setValue
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          Dummy *param_1,int param_2)

{
  *(int *)(*(long *)this + (long)(int)param_1 * 0x18 + 0x10) = param_2;
  return;
}

