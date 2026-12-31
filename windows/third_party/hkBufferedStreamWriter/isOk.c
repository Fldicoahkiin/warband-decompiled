// hkBufferedStreamWriter::isOk() const  Windows 0x6529f0

size_t __thiscall FUN_006529f0(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  size_t _Size;
  size_t _Size_00;
  
  _Size_00 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
  _Size = param_3;
  if ((int)_Size_00 < (int)param_3) {
    do {
      _memcpy((void *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)),param_2,_Size_00);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + _Size_00;
      iVar1 = *(int *)(param_1 + 0x10);
      param_2 = (void *)((int)param_2 + _Size_00);
      _Size = _Size - _Size_00;
      iVar2 = FUN_006529a0();
      if (iVar2 != iVar1) {
        return param_3 - _Size;
      }
      _Size_00 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
    } while ((int)_Size_00 < (int)_Size);
  }
  _memcpy((void *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10)),param_2,_Size);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + _Size;
  return param_3;
}

