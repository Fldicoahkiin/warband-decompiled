// FUN_00652470  Windows 0x652470

void __fastcall FUN_00652470(int param_1)

{
  int iVar1;
  uint _Size;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = 0;
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  _Size = *(int *)(param_1 + 0x10) - iVar1;
  if (*(int *)(param_1 + 0x20) < (int)_Size) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    return;
  }
  if (0 < iVar1) {
    uVar2 = _Size & 0x800001ff;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffe00) + 1;
    }
    if (uVar2 != 0) {
      iVar3 = 0x200 - uVar2;
    }
    _memmove((void *)(*(int *)(param_1 + 0xc) + iVar3),(void *)(iVar1 + *(int *)(param_1 + 0xc)),
             _Size);
    iVar1 = (((int)(_Size + ((int)_Size >> 0x1f & 0x1ffU)) >> 9) + (uint)(uVar2 != 0)) * 0x200;
    *(int *)(param_1 + 0x1c) = iVar3;
    *(int *)(param_1 + 0x10) = iVar1;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return;
}

