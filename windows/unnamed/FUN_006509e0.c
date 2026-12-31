// FUN_006509e0  Windows 0x6509e0

void __thiscall FUN_006509e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  size_t _Size;
  void *_Dst;
  size_t _Size_00;
  
  _Size = param_3[1];
  _Size_00 = param_1[1] - 1;
  TlsGetValue(DAT_02dad240);
  iVar1 = _Size + _Size_00;
  _Dst = (void *)FUN_00645ab0(iVar1,0x17);
  _memcpy(_Dst,(void *)*param_1,_Size_00);
  _memcpy((void *)(_Size_00 + (int)_Dst),(void *)*param_3,_Size);
  *param_2 = _Dst;
  param_2[1] = iVar1;
  param_2[2] = iVar1;
  return;
}

