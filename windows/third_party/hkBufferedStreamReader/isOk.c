// hkBufferedStreamReader::isOk() const  Windows 0x652570

size_t __thiscall FUN_00652570(int *param_1,void *param_2,size_t param_3)

{
  code *pcVar1;
  int iVar2;
  size_t _Size;
  size_t _Size_00;
  
  iVar2 = param_1[4];
  _Size_00 = param_1[5] - iVar2;
  _Size = param_3;
  if ((int)_Size_00 < (int)param_3) {
    do {
      _memcpy(param_2,(void *)(param_1[3] + iVar2),_Size_00);
      pcVar1 = *(code **)(*param_1 + 0x30);
      param_1[4] = param_1[4] + _Size_00;
      param_2 = (void *)((int)param_2 + _Size_00);
      _Size = _Size - _Size_00;
      iVar2 = (*pcVar1)();
      if (iVar2 != 0) {
        return param_3 - _Size;
      }
      iVar2 = param_1[4];
      _Size_00 = param_1[5] - iVar2;
    } while ((int)_Size_00 < (int)_Size);
  }
  _memcpy(param_2,(void *)(param_1[3] + param_1[4]),_Size);
  param_1[4] = param_1[4] + _Size;
  return param_3;
}

