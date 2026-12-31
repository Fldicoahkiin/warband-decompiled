// TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding)  macOS 0x1008f0c1e

ulong FUN_1008f0c1e(char *param_1,char *param_2,char param_3)

{
  char cVar1;
  __darwin_ct_rune_t _Var2;
  __darwin_ct_rune_t _Var3;
  char cVar4;
  ulong unaff_R15;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("StringEqual","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x21d,"p");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("StringEqual","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x21e,"tag");
  }
  cVar1 = *param_1;
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("StringEqual","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x221,"0");
  }
  if (param_3 == '\0') {
    cVar4 = *param_2;
    do {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      if ((cVar4 == '\0') || (cVar1 != cVar4)) break;
      cVar1 = *param_1;
      cVar4 = *param_2;
    } while (cVar1 != '\0');
    if (cVar4 == '\0') {
      unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
      goto LAB_1008f0cb5;
    }
  }
  else {
    do {
      param_1 = param_1 + 1;
      unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
      if (*param_2 == '\0') goto LAB_1008f0cb5;
      _Var2 = ___tolower((int)cVar1);
      _Var3 = ___tolower((int)*param_2);
      if (_Var2 != _Var3) break;
      param_2 = param_2 + 1;
      cVar1 = *param_1;
    } while (cVar1 != '\0');
    if (*param_2 == '\0') goto LAB_1008f0cb5;
  }
  unaff_R15 = 0;
LAB_1008f0cb5:
  return unaff_R15 & 0xffffffff;
}

