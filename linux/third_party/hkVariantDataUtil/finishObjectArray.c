// hkVariantDataUtil::finishObjectArray(hkTypeInfoRegistry const*, hkClass const&, void*, int, int)  Linux 0x1103f60

/* hkVariantDataUtil::finishObjectArray(hkTypeInfoRegistry const*, hkClass const&, void*, int, int)
    */

void hkVariantDataUtil::finishObjectArray
               (hkTypeInfoRegistry *param_1,hkClass *param_2,void *param_3,int param_4,int param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  hkTypeInfo *this;
  int iVar3;
  
  pcVar1 = *(code **)(*(long *)param_1 + 0x48);
  uVar2 = hkClass::getName(param_2);
  this = (hkTypeInfo *)(*pcVar1)(param_1,uVar2);
  if (((this != (hkTypeInfo *)0x0) && (*(long *)(this + 0x10) != 0)) && (0 < param_4)) {
    iVar3 = 0;
    do {
      hkTypeInfo::finishLoadedObjectWithoutTracker(this,param_3,1);
      iVar3 = iVar3 + 1;
      param_3 = (void *)((long)param_3 + (long)param_5);
    } while (iVar3 != param_4);
  }
  return;
}

