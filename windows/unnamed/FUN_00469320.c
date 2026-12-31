// FUN_00469320  Windows 0x469320

int * __thiscall FUN_00469320(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_2 + 1);
  if (iVar3 == 0) {
    *param_1 = (int)&DAT_0087c238;
  }
  else {
    piVar4 = (int *)FUN_00623e32(iVar3 + 0xfU & 0xfffffffc);
    *param_1 = (int)piVar4;
    *piVar4 = iVar3;
    *(undefined1 *)(*param_1 + 8 + iVar3) = 0;
    *(int *)(*param_1 + 4) = iVar3;
  }
  _memcpy((size_t *)*param_1 + 2,param_2,*(size_t *)*param_1);
  return param_1;
}

