// FUN_0046d550  Windows 0x46d550

void __thiscall FUN_0046d550(int param_1,int *param_2)

{
  int iVar1;
  void *_Dst;
  size_t _Size;
  uint uVar2;
  bool bVar3;
  
  if (*(int *)(param_1 + 4) < *param_2) {
    do {
      iVar1 = *(int *)(param_1 + 4) * 2;
      *(int *)(param_1 + 4) = iVar1;
    } while (iVar1 < *param_2);
    _Dst = (void *)FUN_00623e32(iVar1 >> 3);
    _Size = (int)*(uint *)(param_1 + 0x5ec) >> 3;
    uVar2 = *(uint *)(param_1 + 0x5ec) & 0x80000007;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffff8) == 0xffffffff;
    }
    if (!bVar3) {
      _Size = _Size + 1;
    }
    _memcpy(_Dst,*(void **)(param_1 + 0x5e8),_Size);
    if (*(int *)(param_1 + 0x5e4) != 0) {
      FUN_00624159(*(int *)(param_1 + 0x5e4));
      *(undefined4 *)(param_1 + 0x5e4) = 0;
    }
    *(void **)(param_1 + 0x5e4) = _Dst;
    *(void **)(param_1 + 0x5e8) = _Dst;
  }
  return;
}

