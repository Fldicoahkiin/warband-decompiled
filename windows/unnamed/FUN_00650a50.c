// FUN_00650a50  Windows 0x650a50

void __thiscall FUN_00650a50(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  size_t _Size;
  
  _Size = param_1[1] - 1;
  iVar2 = FUN_00650280(param_3);
  TlsGetValue(DAT_02dad240);
  iVar1 = iVar2 + 1 + _Size;
  _Dst = (void *)FUN_00645ab0(iVar1,0x17);
  _memcpy(_Dst,(void *)*param_1,_Size);
  _memcpy((void *)((int)_Dst + _Size),param_3,iVar2 + 1);
  param_2[1] = iVar1;
  param_2[2] = iVar1;
  *param_2 = _Dst;
  return;
}

