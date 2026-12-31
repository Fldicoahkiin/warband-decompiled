// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::getValue(Dummy*) const  Linux 0x135fa50

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::getValue(Dummy*)
   const */

undefined4 __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::getValue
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          Dummy *param_1)

{
  return *(undefined4 *)(*(long *)this + (long)(int)param_1 * 0x18 + 0x10);
}

