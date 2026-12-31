// FUN_00548080  Windows 0x548080

undefined4 __fastcall FUN_00548080(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x94);
  if (uVar1 == 0xffffffff) {
    return 0xffffff00;
  }
  iVar2 = (uVar1 & 0xf) * 0x6200;
  return CONCAT31((int3)((uint)iVar2 >> 8),
                  *(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4) + 0x30 + iVar2) !=
                  1);
}

