// TiXmlElement::TiXmlElement(char const*)  Windows 0x468a60

undefined4 * __thiscall FUN_00468a60(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  
  puVar1 = param_1 + 0xb;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[8] = &DAT_0087c238;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = TiXmlElement::vftable;
  param_1[0xd] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xe] = 0;
  *puVar1 = TiXmlAttribute::vftable;
  param_1[0x10] = &DAT_0087c238;
  param_1[0x11] = &DAT_0087c238;
  param_1[0xf] = 0;
  param_1[0x13] = puVar1;
  param_1[0x12] = puVar1;
  param_1[7] = 0;
  param_1[6] = 0;
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  FUN_00466170(param_2,(int)pcVar3 - (int)(param_2 + 1));
  return param_1;
}

