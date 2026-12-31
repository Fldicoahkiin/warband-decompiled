// TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*)  Windows 0x468020

undefined4 * __thiscall FUN_00468020(undefined4 *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[8] = &DAT_0087c238;
  param_1[4] = 0;
  param_1[5] = 5;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = TiXmlDeclaration::vftable;
  param_1[0xb] = &DAT_0087c238;
  param_1[0xc] = &DAT_0087c238;
  param_1[0xd] = &DAT_0087c238;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(param_2,(int)pcVar2 - (int)(param_2 + 1));
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(param_3,(int)pcVar2 - (int)(param_3 + 1));
  pcVar2 = param_4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(param_4,(int)pcVar2 - (int)(param_4 + 1));
  return param_1;
}

