// rglPhysicsManager::remove_phantom(hkpPhantom*)  Windows 0x4277e0

void __thiscall FUN_004277e0(int param_1,int param_2)

{
  rsize_t _DstSize;
  int iVar1;
  int *_Dst;
  
  _Dst = *(int **)(param_1 + 0x60);
  do {
    if (*(int **)(param_1 + 100) <= _Dst) {
LAB_0042781d:
      FUN_006a5470(param_2);
      return;
    }
    if (*_Dst == param_2) {
      iVar1 = (int)*(int **)(param_1 + 100) - (int)(_Dst + 1) >> 2;
      if (0 < iVar1) {
        _DstSize = iVar1 * 4;
        _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -4;
      goto LAB_0042781d;
    }
    _Dst = _Dst + 1;
  } while( true );
}

