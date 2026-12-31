// FUN_0046d480  Windows 0x46d480

undefined4 * __thiscall FUN_0046d480(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  void *_Dst;
  size_t _Size;
  bool bVar3;
  
  if (param_1[0x179] != 0) {
    FUN_00624159(param_1[0x179]);
    param_1[0x179] = 0;
  }
  *param_1 = *param_2;
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  param_1[0x17c] = param_2[0x17c];
  uVar2 = param_2[0x17b];
  param_1[0x17b] = uVar2;
  _Size = (int)uVar2 >> 3;
  *(undefined8 *)(param_1 + 0x17e) = *(undefined8 *)(param_2 + 0x17e);
  uVar2 = uVar2 & 0x80000007;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffff8) == 0xffffffff;
  }
  if (!bVar3) {
    _Size = _Size + 1;
  }
  if (param_2[0x179] == 0) {
    param_1[0x179] = 0;
    _memcpy(param_1 + 2,param_2 + 2,_Size);
    param_1[0x17a] = param_1 + 2;
    return param_1;
  }
  _Dst = (void *)FUN_00623e32(iVar1 >> 3);
  param_1[0x179] = _Dst;
  _memcpy(_Dst,(void *)param_2[0x179],_Size);
  param_1[0x17a] = param_1[0x179];
  return param_1;
}

