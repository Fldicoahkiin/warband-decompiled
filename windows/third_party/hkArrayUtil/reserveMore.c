// hkArrayUtil::_reserveMore(hkMemoryAllocator&, void*, int)  Windows 0x645410

void FUN_00645410(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  void *_Dst;
  
  puVar2 = param_1;
  if (param_1[1] == 0) {
    param_1 = (undefined4 *)0x1;
  }
  else {
    param_1 = (undefined4 *)(param_1[1] * 2);
  }
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0((int)param_1 * param_2,0x18);
  _memcpy(_Dst,(void *)*puVar2,puVar2[1] * param_2);
  uVar1 = puVar2[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*puVar2,(uVar1 & 0x3fffffff) * param_2,0x18);
  }
  *puVar2 = _Dst;
  puVar2[2] = puVar2[2] & 0x40000000 | (uint)param_1;
  return;
}

