// FUN_006509e0  Windows 0x6509e0

undefined4 * __thiscall FUN_006509e0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  size_t _Size;
  LPVOID this_00;
  void *_Dst;
  size_t _Size_00;
  
  _Size = param_2[1];
  _Size_00 = *(int *)((int)this + 4) - 1;
  this_00 = TlsGetValue(DAT_02dad240);
  iVar1 = _Size + _Size_00;
  _Dst = (void *)FUN_00645ab0(this_00,iVar1,0x17);
  _memcpy(_Dst,*(void **)this,_Size_00);
  _memcpy((void *)(_Size_00 + (int)_Dst),(void *)*param_2,_Size);
  *param_1 = _Dst;
  param_1[1] = iVar1;
  param_1[2] = iVar1;
  return param_1;
}

