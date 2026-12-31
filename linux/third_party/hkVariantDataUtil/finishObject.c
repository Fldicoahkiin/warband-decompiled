// hkVariantDataUtil::finishObject(hkTypeInfoRegistry const*, hkClass const&, void*)  Linux 0x1103d30

/* hkVariantDataUtil::finishObject(hkTypeInfoRegistry const*, hkClass const&, void*) */

void hkVariantDataUtil::finishObject(hkTypeInfoRegistry *param_1,hkClass *param_2,void *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  hkTypeInfo *this;
  
  pcVar1 = *(code **)(*(long *)param_1 + 0x48);
  uVar2 = hkClass::getName(param_2);
  this = (hkTypeInfo *)(*pcVar1)(param_1,uVar2);
  if ((this == (hkTypeInfo *)0x0) || (*(long *)(this + 0x10) == 0)) {
    return;
  }
  hkTypeInfo::finishLoadedObject(this,param_3,1);
  return;
}

