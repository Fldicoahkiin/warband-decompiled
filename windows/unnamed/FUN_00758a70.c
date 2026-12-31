// FUN_00758a70  Windows 0x758a70

void FUN_00758a70(undefined4 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  void *_Dst;
  
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0(param_2 * param_3,0x18);
  _memcpy(_Dst,(void *)*param_1,(uint)*(ushort *)(param_1 + 1) * param_3);
  uVar1 = *(ushort *)((int)param_1 + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,(uVar1 & 0x3fff) * param_3,0x18);
  }
  *param_1 = _Dst;
  *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) & 0x4000 | (ushort)param_2;
  return;
}

