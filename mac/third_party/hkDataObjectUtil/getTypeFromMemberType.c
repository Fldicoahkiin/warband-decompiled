// hkDataObjectUtil::getTypeFromMemberType(hkTypeManager&, hkClassMember::Type, hkClassMember::Type, hkClass const*, int)  macOS 0x100847220

void FUN_100847220(undefined8 param_1,undefined4 param_2,undefined4 param_3,long param_4,
                  undefined4 param_5)

{
  undefined8 uVar1;
  
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_10080e230(param_4);
  }
  FUN_100847090(param_1,param_2,param_3,uVar1,param_5);
  return;
}

