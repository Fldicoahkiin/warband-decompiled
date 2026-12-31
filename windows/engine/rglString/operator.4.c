// rglString::operator=(char const*)  Windows 0x453000

void __thiscall FUN_00453000(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_2 + 1);
  FUN_00452d90(_Size);
  if (_Size != 0) {
    _memcpy((void *)param_1[1],param_2,_Size);
  }
  param_1[3] = _Size;
  if (param_1[1] != 0) {
    *(undefined1 *)(param_1[1] + _Size) = 0;
  }
  *param_1 = 0;
  return;
}

