// hkVariantDataUtil::newArray(hkTypeInfoRegistry const*, hkClass const&, void*, int, int)  Linux 0x1103eb0

/* hkVariantDataUtil::newArray(hkTypeInfoRegistry const*, hkClass const&, void*, int, int) */

void hkVariantDataUtil::newArray
               (hkTypeInfoRegistry *param_1,hkClass *param_2,void *param_3,int param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  hkTypeInfo *this;
  int iVar3;
  
  pcVar1 = *(code **)(*(long *)param_1 + 0x48);
  hkClass::getName(param_2);
  this = (hkTypeInfo *)(*pcVar1)(param_1);
  if ((this != (hkTypeInfo *)0x0) && (0 < param_4)) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = hkClass::getObjectSize(param_2);
        hkString::memSet(param_3,0,iVar2);
        if (*(long *)(this + 0x10) == 0) break;
        hkTypeInfo::finishLoadedObjectWithoutTracker(this,param_3,1);
        iVar3 = iVar3 + 1;
        param_3 = (void *)((long)param_3 + (long)param_5);
        if (iVar3 == param_4) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      param_3 = (void *)((long)param_3 + (long)param_5);
    } while (iVar3 != param_4);
  }
  return;
}

