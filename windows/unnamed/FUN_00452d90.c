// FUN_00452d90  Windows 0x452d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00452d90(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  size_t _Size;
  uint local_8;
  
  if (param_2 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = param_2 + 1;
    if (uVar2 < uVar1) {
      local_8 = (uint)(longlong)ROUND((float)(int)uVar2 * _DAT_0085f398);
      if (local_8 <= uVar2 + DAT_0085f394) {
        local_8 = uVar2 + DAT_0085f394;
      }
      if (local_8 <= uVar1) {
        local_8 = uVar1;
      }
      _Size = local_8 + (-local_8 & 7);
      puVar3 = _malloc(_Size);
      if (*(void **)(param_1 + 4) != (void *)(param_1 + 0x10)) {
        _free(*(void **)(param_1 + 4));
      }
      *(size_t *)(param_1 + 8) = _Size;
      *(undefined1 **)(param_1 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *puVar3 = 0;
    }
  }
  return;
}

