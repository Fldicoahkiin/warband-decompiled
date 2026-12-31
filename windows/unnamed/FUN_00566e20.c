// FUN_00566e20  Windows 0x566e20

void __thiscall FUN_00566e20(void *param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  _memcpy(param_1,param_2,0x2630);
  pcVar3 = (char *)((int)param_2 + 0x18);
  iVar2 = 0x2776 - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)param_1 + iVar2] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)((int)param_1 + 0x2670) = 1;
  return;
}

