// hkDataObjectUtil::getTypeFromMemberType(hkTypeManager&, hkClassMember::Type, hkClassMember::Type, hkClass const*, int)  Linux 0x135b250

/* hkDataObjectUtil::getTypeFromMemberType(hkTypeManager&, hkClassMember::Type, hkClassMember::Type,
   hkClass const*, int) */

void hkDataObjectUtil::getTypeFromMemberType
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,hkClass *param_4,
               ulong param_5)

{
  undefined8 uVar1;
  
  if (param_4 == (hkClass *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = hkClass::getName(param_4);
    param_5 = param_5 & 0xffffffff;
  }
  getTypeFromMemberTypeClassName(param_1,param_2,param_3,uVar1,param_5);
  return;
}

