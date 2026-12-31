// FUN_006570f0  Windows 0x6570f0

void __thiscall FUN_006570f0(size_t *param_1,void *param_2,size_t param_3)

{
  size_t *psVar1;
  undefined4 uVar2;
  void *_Dst;
  size_t _Size;
  size_t _Size_00;
  
  if (0 < (int)param_3) {
    psVar1 = param_1 + 2;
    _Size_00 = param_3;
    param_3 = (param_1[3] - 1) * 4;
    while( true ) {
      _Size = *param_1 - param_1[1];
      if (_Size == 0) {
        TlsGetValue(DAT_02dad240);
        uVar2 = FUN_00645ab0(*param_1,1);
        if (param_1[3] == (param_1[4] & 0x3fffffff)) {
          FUN_00645410(psVar1,4);
        }
        *(undefined4 *)(*psVar1 + param_1[3] * 4) = uVar2;
        param_1[3] = param_1[3] + 1;
        param_3 = param_3 + 4;
        _Size = *param_1;
        param_1[1] = 0;
      }
      _Dst = (void *)(*(int *)(param_3 + *psVar1) + param_1[1]);
      if ((int)_Size_00 <= (int)_Size) break;
      _memcpy(_Dst,param_2,_Size);
      param_2 = (void *)((int)param_2 + _Size);
      _Size_00 = _Size_00 - _Size;
      param_1[1] = *param_1;
      if ((int)_Size_00 < 1) {
        return;
      }
    }
    _memcpy(_Dst,param_2,_Size_00);
    param_1[1] = param_1[1] + _Size_00;
  }
  return;
}

