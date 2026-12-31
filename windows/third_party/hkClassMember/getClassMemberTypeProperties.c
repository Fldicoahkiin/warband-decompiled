// hkClassMember::getClassMemberTypeProperties(hkClassMember::Type)  Windows 0x649640

undefined4 __thiscall FUN_00649640(undefined4 *param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00653ff0(param_3);
  if (*(ushort *)(iVar1 + 8) < 0x41) {
    *param_1 = param_3;
    _memcpy(param_1 + 4,param_2,(int)*(short *)(iVar1 + 8));
    return 0;
  }
  return 1;
}

