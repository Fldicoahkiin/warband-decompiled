// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::operator new(unsigned long)  Linux 0x135f8f0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::operator new(unsigned
   long) */

void * __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::operator_new
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          ulong param_1)

{
  void *pvVar1;
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x0135f91b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  return pvVar1;
}

