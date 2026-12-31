// FUN_00759ed0  Windows 0x759ed0

void __thiscall FUN_00759ed0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  size_t _Size;
  
  if (param_1[1] < param_2) {
    iVar1 = param_1[1] * 2;
    if (param_2 <= iVar1) {
      param_2 = iVar1;
    }
    TlsGetValue(DAT_02dad240);
    _Dst = (void *)FUN_00645ab0(param_2 << 7,0x18);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (param_1[4] != 0) {
        iVar2 = param_1[3];
        iVar3 = param_1[2];
        if (iVar3 < iVar2) {
          _memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar1),param_1[4] << 7);
        }
        else {
          _Size = (param_1[1] - iVar3) * 0x80;
          _memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar1),_Size);
          _memcpy((void *)(_Size + (int)_Dst),(void *)*param_1,iVar2 << 7);
        }
      }
      param_1[2] = 0;
      param_1[3] = param_1[4];
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      iVar2 = *param_1;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iVar2,iVar1 << 7,0x18);
    }
    *param_1 = (int)_Dst;
    param_1[1] = param_2;
  }
  return;
}

