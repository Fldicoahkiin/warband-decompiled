// TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding)  macOS 0x1008f08c2

void FUN_1008f08c2(long param_1,int param_2,long param_3,undefined8 *param_4,undefined4 param_5)

{
  char *pcVar1;
  size_t sVar2;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    if (0xe < param_2 - 1U) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetError","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x326,
                    "err > 0 && err < TIXML_ERROR_STRING_COUNT");
    }
    *(undefined1 *)(param_1 + 0x50) = 1;
    *(int *)(param_1 + 0x54) = param_2;
    pcVar1 = (&PTR_s_No_error_100dcfc10)[param_2];
    sVar2 = _strlen(pcVar1);
    FUN_100a66d16(param_1 + 0x58,pcVar1,sVar2);
    *(undefined8 *)(param_1 + 100) = 0xffffffffffffffff;
    if ((param_3 != 0) && (param_4 != (undefined8 *)0x0)) {
      FUN_1008f062e(param_4,param_3,param_5);
      *(undefined8 *)(param_1 + 100) = *param_4;
    }
  }
  return;
}

