// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::operator new(unsigned long)  Linux 0x10f82f0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::operator new(unsigned
   long) */

void * __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::operator_new
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,ulong param_1
          )

{
  void *pvVar1;
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x010f831b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  return pvVar1;
}

