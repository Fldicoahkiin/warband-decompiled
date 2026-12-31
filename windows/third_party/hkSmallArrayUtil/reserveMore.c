// hkSmallArrayUtil::_reserveMore(void*, int)  Windows 0x758b00

void FUN_00758b00(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  void *_Dst;
  
  puVar2 = param_1;
  if (*(ushort *)(param_1 + 1) == 0) {
    param_1 = (undefined4 *)0x1;
  }
  else {
    param_1 = (undefined4 *)((uint)*(ushort *)(param_1 + 1) * 2);
  }
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0((int)param_1 * param_2,0x18);
  _memcpy(_Dst,(void *)*puVar2,(uint)*(ushort *)(puVar2 + 1) * param_2);
  uVar1 = *(ushort *)((int)puVar2 + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*puVar2,(uVar1 & 0x3fff) * param_2,0x18);
  }
  *puVar2 = _Dst;
  *(ushort *)((int)puVar2 + 6) = *(ushort *)((int)puVar2 + 6) & 0x4000 | (ushort)param_1;
  return;
}

