// hkVariantDataUtil::needsConstruction(hkTypeInfoRegistry const*, hkClassMember&)  Linux 0x1103c20

/* hkVariantDataUtil::needsConstruction(hkTypeInfoRegistry const*, hkClassMember&) */

bool hkVariantDataUtil::needsConstruction(hkTypeInfoRegistry *param_1,hkClassMember *param_2)

{
  code *pcVar1;
  hkClass *this;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  
  if ((byte)param_2[0x18] < 0x22) {
    uVar4 = 1L << ((byte)param_2[0x18] & 0x3f);
    if ((uVar4 & 0x210500000) != 0) {
      return true;
    }
    if ((uVar4 & 0x2000000) != 0) {
      pcVar1 = *(code **)(*(long *)param_1 + 0x48);
      this = (hkClass *)hkClassMember::getClass(param_2);
      uVar2 = hkClass::getName(this);
      lVar3 = (*pcVar1)(param_1,uVar2);
      if (lVar3 == 0) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
        if (*(long *)(lVar3 + 0x18) == 0) {
          bVar5 = *(long *)(lVar3 + 0x10) != 0;
        }
      }
      return bVar5;
    }
  }
  return false;
}

