// TiXmlText::Clone() const  Windows 0x469480

undefined4 * __thiscall FUN_00469480(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[8] = &DAT_0087c238;
  param_1[4] = 0;
  param_1[5] = 4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = TiXmlText::vftable;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(param_2,(int)pcVar2 - (int)(param_2 + 1));
  *(undefined1 *)(param_1 + 0xb) = 0;
  return param_1;
}

