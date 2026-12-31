// hkVariantDataUtil::getInt(hkClassMember::Type, void const*)  Linux 0x1103ad0

/* hkVariantDataUtil::getInt(hkClassMember::Type, void const*) */

ulong hkVariantDataUtil::getInt(undefined4 param_1,ulong *param_2)

{
  switch(param_1) {
  default:
    return 0;
  case 1:
  case 2:
  case 3:
    return (long)(char)(byte)*param_2;
  case 4:
    return (ulong)(byte)*param_2;
  case 5:
    return (long)(short)(ushort)*param_2;
  case 6:
    return (ulong)(ushort)*param_2;
  case 7:
    return (long)(int)(uint)*param_2;
  case 8:
    return (ulong)(uint)*param_2;
  case 9:
  case 10:
  case 0x1e:
    return *param_2;
  }
}

