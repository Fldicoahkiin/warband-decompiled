// hkRefVariant::getClass() const  Linux 0x138efa0

/* hkRefVariant::getClass() const */

undefined8 __thiscall hkRefVariant::getClass(hkRefVariant *this)

{
  undefined8 uVar1;
  
  if (*(long *)this == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0138efb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*hkSingleton<hkVtableClassRegistry>::s_instance + 0x38))();
  return uVar1;
}

