// hkVariantDataUtil::calcBasicElementSize(hkClassMember::Type, hkClass const*)  macOS 0x1007f5b10

long FUN_1007f5b10(ulong param_1,uint param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0x10;
  switch((int)param_1) {
  case 0x16:
    goto switchD_1007f5b2e_caseD_16;
  case 0x18:
  case 0x1f:
    if (param_2 == 0x19) goto switchD_1007f5b2e_caseD_19;
    param_1 = (ulong)param_2;
  default:
    lVar2 = FUN_1007fcbd0(param_1);
    lVar2 = (long)*(short *)(lVar2 + 0x10);
    break;
  case 0x19:
switchD_1007f5b2e_caseD_19:
    iVar1 = FUN_10080e760(param_3);
    lVar2 = (long)iVar1;
  }
  if (0 < param_4) {
    lVar2 = lVar2 * param_4;
  }
switchD_1007f5b2e_caseD_16:
  return lVar2;
}

