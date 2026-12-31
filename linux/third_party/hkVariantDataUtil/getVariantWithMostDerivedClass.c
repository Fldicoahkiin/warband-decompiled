// hkVariantDataUtil::getVariantWithMostDerivedClass(hkClass const*, void const*, hkVtableClassRegistry const*, hkClassNameRegistry const*)  Linux 0x11073e0

/* hkVariantDataUtil::getVariantWithMostDerivedClass(hkClass const*, void const*,
   hkVtableClassRegistry const*, hkClassNameRegistry const*) */

void * hkVariantDataUtil::getVariantWithMostDerivedClass
                 (hkClass *param_1,void *param_2,hkVtableClassRegistry *param_3,
                 hkClassNameRegistry *param_4)

{
  char cVar1;
  long lVar2;
  void *pvVar3;
  
  if ((param_2 == (void *)0x0) || (param_1 == (hkClass *)0x0)) {
    param_2 = (void *)0x0;
  }
  else {
    cVar1 = hkClass::hasVtable(param_1);
    if ((cVar1 != '\0') && (lVar2 = findMostDerivedClass(param_2,param_3,param_4), lVar2 == 0)) {
      pvVar3 = (void *)FUN_011072f0(param_1,param_2);
      return pvVar3;
    }
  }
  return param_2;
}

