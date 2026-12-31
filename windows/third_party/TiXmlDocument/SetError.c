// TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x469d10

void __thiscall
FUN_00469d10(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if ((param_2 < 1) || (0xf < param_2)) {
      __wassert(L"err > 0 && err < TIXML_ERROR_STRING_COUNT",
                L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x326);
    }
    *(int *)(param_1 + 0x30) = param_2;
    *(undefined1 *)(param_1 + 0x2c) = 1;
    pcVar2 = (&PTR_s_No_error_0085f870)[param_2];
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00466170(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    if ((param_3 != 0) && (param_4 != (undefined4 *)0x0)) {
      FUN_00469830(param_3,param_5);
      *(undefined4 *)(param_1 + 0x3c) = *param_4;
      *(undefined4 *)(param_1 + 0x40) = param_4[1];
    }
  }
  return;
}

