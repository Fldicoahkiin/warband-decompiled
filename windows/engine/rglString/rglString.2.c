// rglString::rglString(char const*)  Windows 0x452e60

undefined4 * __thiscall FUN_00452e60(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  param_1[1] = param_1 + 4;
  param_1[2] = 0x80;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_2 + 1);
  if (iVar3 != 0) {
    FUN_00452d90(iVar3);
    _memcpy((void *)param_1[1],param_2,iVar3 + 1);
    param_1[3] = iVar3;
  }
  return param_1;
}

