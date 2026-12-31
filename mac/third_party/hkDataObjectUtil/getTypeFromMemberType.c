// hkDataObjectUtil::getTypeFromMemberType(hkTypeManager&, hkClassMember::Type, hkClassMember::Type, hkClass const*, int)  macOS 0x100847220

void FUN_100847220(long param_1,ulong param_2,uint param_3,long param_4,int param_5)

{
  undefined8 uVar1;
  
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_10080e230(param_4);
  }
  FUN_100847090(param_1,param_2 & 0xffffffff,param_3,uVar1,param_5);
  return;
}

