// FUN_00650a50  Windows 0x650a50

undefined4 * __thiscall FUN_00650a50(void *this,undefined4 *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  LPVOID this_00;
  void *_Dst;
  size_t _Size;
  
  _Size = *(int *)((int)this + 4) - 1;
  iVar2 = FUN_00650280(param_2);
  this_00 = TlsGetValue(DAT_02dad240);
  iVar1 = iVar2 + 1 + _Size;
  _Dst = (void *)FUN_00645ab0(this_00,iVar1,0x17);
  _memcpy(_Dst,*(void **)this,_Size);
  _memcpy((void *)((int)_Dst + _Size),param_2,iVar2 + 1);
  param_1[1] = iVar1;
  param_1[2] = iVar1;
  *param_1 = _Dst;
  return param_1;
}

