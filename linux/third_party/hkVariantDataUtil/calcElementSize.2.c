// hkVariantDataUtil::calcElementSize(hkClassMember::Type, hkClassMember::Type, hkClass const*, int)  Linux 0x11048e0

/* hkVariantDataUtil::calcElementSize(hkClassMember::Type, hkClassMember::Type, hkClass const*, int)
    */

long hkVariantDataUtil::calcElementSize
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if ((iVar2 == 0x18) || (iVar2 == 0x1f)) {
    lVar1 = calcBasicElementSize(param_2,param_3);
  }
  else {
    if (iVar2 == 0x16) {
      return 0x10;
    }
    lVar1 = calcBasicElementSize(param_1,param_3);
  }
  if (0 < param_4) {
    lVar1 = lVar1 * param_4;
  }
  return lVar1;
}

