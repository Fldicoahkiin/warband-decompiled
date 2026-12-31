// hkClassMember::getEnumValue(void const*) const  Windows 0x654270

int FUN_00654270(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00654070();
  if (iVar1 == 1) {
    return (int)(char)*param_1;
  }
  if (iVar1 == 2) {
    return (int)(short)*param_1;
  }
  if (iVar1 == 4) {
    return *param_1;
  }
  return 0;
}

