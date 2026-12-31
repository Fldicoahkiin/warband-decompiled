// FUN_00475450  Windows 0x475450

int FUN_00475450(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  
  _DstSize = param_2 - (int)param_1;
  if (_DstSize != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return _DstSize + (int)param_3;
}

