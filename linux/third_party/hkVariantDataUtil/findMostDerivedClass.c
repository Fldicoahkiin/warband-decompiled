// hkVariantDataUtil::findMostDerivedClass(void const*, hkVtableClassRegistry const*, hkClassNameRegistry const*)  Linux 0x11047a0

/* hkVariantDataUtil::findMostDerivedClass(void const*, hkVtableClassRegistry const*,
   hkClassNameRegistry const*) */

undefined8
hkVariantDataUtil::findMostDerivedClass
          (void *param_1,hkVtableClassRegistry *param_2,hkClassNameRegistry *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  hkClass *this;
  undefined8 uVar1;
  
  this = (hkClass *)(**(code **)(*(long *)param_2 + 0x38))(param_2,param_1);
  if (this == (hkClass *)0x0) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_3 + 0x30);
  uVar1 = hkClass::getName(this);
                    /* WARNING: Could not recover jumptable at 0x011047eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_3,uVar1,UNRECOVERED_JUMPTABLE);
  return uVar1;
}

