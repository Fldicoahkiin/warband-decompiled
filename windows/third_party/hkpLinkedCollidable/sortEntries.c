// hkpLinkedCollidable::sortEntries()  Windows 0x72a1a0

void __fastcall FUN_0072a1a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (1 < *(int *)(param_1 + 0x54)) {
    FUN_006cc8d0(*(undefined4 *)(param_1 + 0x50),0,*(int *)(param_1 + 0x54) + -1,FUN_0072a180);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x50) + iVar2 * 8);
      *(short *)(iVar1 + 4 + (uint)(param_1 == *(int *)(iVar1 + 0x14)) * 2) = (short)iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x54));
  }
  return;
}

