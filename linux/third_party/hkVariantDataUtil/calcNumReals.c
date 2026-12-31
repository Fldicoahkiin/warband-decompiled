// hkVariantDataUtil::calcNumReals(hkClassMember::Type, int)  Linux 0x1104420

/* hkVariantDataUtil::calcNumReals(hkClassMember::Type, int) */

int hkVariantDataUtil::calcNumReals(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (0 < param_2) {
    iVar1 = param_2;
  }
  switch(param_1) {
  case 0xb:
  case 0x20:
    return iVar1;
  case 0xc:
  case 0xd:
    goto switchD_01104446_caseD_c;
  case 0xe:
  case 0xf:
  case 0x10:
    iVar1 = iVar1 * 3;
switchD_01104446_caseD_c:
    return iVar1 << 2;
  case 0x11:
  case 0x12:
    return iVar1 << 4;
  default:
    return 0;
  }
}

