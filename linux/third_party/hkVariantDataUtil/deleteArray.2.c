// hkVariantDataUtil::deleteArray(hkTypeInfoRegistry const*, hkClassMember::Type, hkClass const*, void*, int, int)  Linux 0x11041b0

/* hkVariantDataUtil::deleteArray(hkTypeInfoRegistry const*, hkClassMember::Type, hkClass const*,
   void*, int, int) */

void hkVariantDataUtil::deleteArray
               (hkTypeInfoRegistry *param_1,int param_2,hkClass *param_3,hkStringPtr *param_4,
               int param_5,int param_6)

{
  int iVar1;
  
  if (param_2 == 0x19) {
    deleteArray(param_1,param_3,param_4,param_5,param_6);
    return;
  }
  if (param_2 == 0x21) {
    iVar1 = 0;
    if (0 < param_5) {
      do {
        iVar1 = iVar1 + 1;
        hkStringPtr::~hkStringPtr(param_4);
        param_4 = param_4 + param_6;
      } while (iVar1 != param_5);
    }
  }
  return;
}

