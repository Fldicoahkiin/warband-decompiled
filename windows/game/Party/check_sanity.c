// Party::check_sanity()  Windows 0x559d30

undefined4 __fastcall FUN_00559d30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x250)) {
    iVar3 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x244) + iVar3);
      if (*piVar1 < 1) {
        *piVar1 = 0;
      }
      if (((*(uint *)(piVar1[1] * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) == 0) &&
         (*piVar1 < piVar1[4])) {
        piVar1[4] = *piVar1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x20;
    } while (iVar2 < *(int *)(param_1 + 0x250));
  }
  return 1;
}

