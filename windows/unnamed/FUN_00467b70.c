// FUN_00467b70  Windows 0x467b70

undefined4 * __thiscall FUN_00467b70(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[8] = &DAT_0087c238;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = TiXmlDocument::vftable;
  param_1[0xd] = &DAT_0087c238;
  param_1[0x10] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0xe] = 4;
  *(undefined1 *)(param_1 + 0x11) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(param_2,(int)pcVar2 - (int)(param_2 + 1));
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  FUN_00466170(&DAT_007c0dd8,0);
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  return param_1;
}

