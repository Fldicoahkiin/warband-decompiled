// rglString::operator=(rglString const&)  Windows 0x452fb0

void __thiscall FUN_00452fb0(undefined4 *param_1,undefined4 *param_2)

{
  size_t _Size;
  
  _Size = param_2[3];
  FUN_00452d90(_Size);
  if (_Size != 0) {
    _memcpy((void *)param_1[1],(void *)param_2[1],_Size);
  }
  param_1[3] = _Size;
  if (param_1[1] == 0) {
    *param_1 = *param_2;
    return;
  }
  *(undefined1 *)(param_1[1] + _Size) = 0;
  *param_1 = *param_2;
  return;
}

