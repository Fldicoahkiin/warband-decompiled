// FUN_00650bb0  Windows 0x650bb0

void __thiscall
FUN_00650bb0(undefined4 *param_1,undefined4 *param_2,char param_3,undefined1 param_4,int param_5)

{
  undefined4 uVar1;
  void *_Dst;
  int iVar2;
  
  uVar1 = param_1[1];
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0(uVar1,0x17);
  _memcpy(_Dst,(void *)*param_1,param_1[1]);
  iVar2 = 0;
  if (0 < param_1[1] + -1) {
    do {
      if ((*(char *)(iVar2 + (int)_Dst) == param_3) &&
         (*(undefined1 *)(iVar2 + (int)_Dst) = param_4, param_5 == 0)) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1] + -1);
  }
  *(undefined1 *)((int)_Dst + param_1[1] + -1) = 0;
  uVar1 = param_1[1];
  *param_2 = _Dst;
  param_2[1] = uVar1;
  param_2[2] = uVar1;
  return;
}

