// rglString::operator+(rglString const&) const  Windows 0x4544a0

undefined4 * __thiscall FUN_004544a0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  size_t _Size;
  int iVar1;
  
  param_2[1] = param_2 + 4;
  param_2[2] = 0x80;
  param_2[3] = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *param_2 = 0;
  _Size = param_1[3];
  FUN_00452d90(_Size);
  if (_Size != 0) {
    _memcpy((void *)param_2[1],(void *)param_1[1],_Size);
  }
  param_2[3] = _Size;
  if (param_2[1] != 0) {
    *(undefined1 *)(param_2[1] + _Size) = 0;
  }
  *param_2 = *param_1;
  if (*(int *)(param_3 + 4) != 0) {
    iVar1 = param_2[3] + *(int *)(param_3 + 0xc);
    FUN_00452cd0(iVar1);
    _memcpy((void *)(param_2[3] + param_2[1]),*(void **)(param_3 + 4),*(int *)(param_3 + 0xc) + 1);
    param_2[3] = iVar1;
  }
  return param_2;
}

