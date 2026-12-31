// hkArrayUtil::_reserve(hkMemoryAllocator&, void*, int, int)  Windows 0x645390

void FUN_00645390(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  void *_Dst;
  
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0(param_2 * param_3,0x18);
  _memcpy(_Dst,(void *)*param_1,param_1[1] * param_3);
  uVar1 = param_1[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,(uVar1 & 0x3fffffff) * param_3,0x18);
  }
  *param_1 = _Dst;
  param_1[2] = param_1[2] & 0x40000000 | param_2;
  return;
}

