// hkDataObjectUtil::getBasicType(hkTypeManager&, hkClassMember::Type, char const*)  macOS 0x100846fe0

undefined8 FUN_100846fe0(long param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  
  param_2 = param_2 & 0xffffffff;
  uVar1 = 0;
  switch((&DAT_100b48710)[param_2 * 4]) {
  case 1:
    uVar1 = *(undefined8 *)(param_1 + 0x18 + (ulong)(byte)(&DAT_100b48711)[param_2 * 4] * 8);
  default:
    return uVar1;
  case 4:
    uVar1 = FUN_100851ad0(param_1,*(undefined8 *)
                                   (param_1 + 0x18 + (ulong)(byte)(&DAT_100b48711)[param_2 * 4] * 8)
                          ,(uint)(byte)(&DAT_100b48712)[param_2 * 4]);
    return uVar1;
  case 5:
    if (param_3 != 0) {
      uVar1 = FUN_100851b00(param_1,param_3);
      uVar1 = FUN_100851a80(param_1,uVar1);
      return uVar1;
    }
switchD_100847009_caseD_7:
    uVar1 = FUN_100851a80(param_1,*(undefined8 *)(param_1 + 0x10));
    return uVar1;
  case 6:
    uVar1 = FUN_100851b00(param_1,param_3);
    return uVar1;
  case 7:
    goto switchD_100847009_caseD_7;
  }
}

