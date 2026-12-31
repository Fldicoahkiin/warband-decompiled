// TiXmlComment::TiXmlComment(TiXmlComment const&)  Windows 0x467e70

undefined4 * __thiscall FUN_00467e70(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[8] = &DAT_0087c238;
  param_1[4] = 0;
  param_1[5] = 2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = TiXmlComment::vftable;
  pcVar3 = (char *)(*(int *)(param_2 + 0x20) + 8);
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(pcVar3,(int)pcVar2 - (*(int *)(param_2 + 0x20) + 9));
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  return param_1;
}

