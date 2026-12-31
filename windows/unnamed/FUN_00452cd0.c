// FUN_00452cd0  Windows 0x452cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00452cd0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  size_t _Size;
  uint local_8;
  
  if (param_2 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = param_2 + 1;
    if (uVar2 < uVar1) {
      local_8 = (uint)(longlong)ROUND((float)(int)uVar2 * _DAT_0085f398);
      uVar3 = DAT_0085f394 + uVar2;
      if (DAT_0085f394 + uVar2 < local_8) {
        uVar3 = local_8;
      }
      if (uVar3 <= uVar1) {
        uVar3 = uVar1;
      }
      _Size = uVar3 + (-(uVar3 & 7) - 8 & 0xf);
      _Dst = _malloc(_Size);
      _memcpy(_Dst,*(void **)(param_1 + 4),*(int *)(param_1 + 0xc) + 1);
      if (*(void **)(param_1 + 4) != (void *)(param_1 + 0x10)) {
        _free(*(void **)(param_1 + 4));
      }
      *(size_t *)(param_1 + 8) = _Size;
      *(void **)(param_1 + 4) = _Dst;
    }
  }
  return;
}

