// hkSerializeDeprecated2::isLoadable(hkSerializeUtil::FormatDetails const&)  macOS 0x10062daa0

bool FUN_10062daa0(undefined8 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  
  DAT_103b0be68 = 1;
  bVar1 = true;
  if (*param_2 != 3) {
    if (*param_2 == 2) {
      iVar2 = FUN_10080c4e0(param_2 + 4,&DAT_100b48bf1,4);
      return iVar2 == 0;
    }
    bVar1 = false;
  }
  return bVar1;
}

