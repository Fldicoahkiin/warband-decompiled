// FUN_00746350  Windows 0x746350

void __thiscall FUN_00746350(int *param_1,int param_2)

{
  size_t _Size;
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    iVar1 = param_1[1] * 2;
    if (param_2 <= iVar1) {
      param_2 = iVar1;
    }
    TlsGetValue(DAT_02dad240);
    _Dst = (void *)FUN_00645ab0(param_2 * 4,0x18);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (param_1[4] != 0) {
        iVar2 = param_1[3];
        iVar3 = param_1[2];
        if (iVar3 < iVar2) {
          _memcpy(_Dst,(void *)(iVar1 + iVar3 * 4),param_1[4] * 4);
        }
        else {
          _Size = (param_1[1] - iVar3) * 4;
          _memcpy(_Dst,(void *)(iVar1 + iVar3 * 4),_Size);
          _memcpy((void *)(_Size + (int)_Dst),(void *)*param_1,iVar2 * 4);
        }
      }
      param_1[2] = 0;
      param_1[3] = param_1[4];
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      iVar2 = *param_1;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iVar2,iVar1 * 4,0x18);
    }
    *param_1 = (int)_Dst;
    param_1[1] = param_2;
  }
  return;
}

