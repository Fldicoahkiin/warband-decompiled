// Game::get_random_troop(int, bool)  Windows 0x540b50

int __thiscall FUN_00540b50(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_80 [32];
  
  iVar3 = *(int *)(param_1 + 0x140f0);
  local_80[0] = param_2;
  iVar5 = 0;
  if (*(int *)(param_2 * 0xfc8 + 0x268 + iVar3) != 0) {
    piVar4 = local_80;
    iVar2 = 0;
    do {
      *(undefined4 *)((int)local_80 + iVar2 + 4) = *(undefined4 *)(*piVar4 * 0xfc8 + 0x268 + iVar3);
      iVar5 = iVar5 + 1;
      iVar2 = iVar5 * 4;
      piVar4 = local_80 + iVar5;
    } while (*(int *)(local_80[iVar5] * 0xfc8 + 0x268 + iVar3) != 0);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x2c8 + iVar3) / 3 + 1;
  if (iVar3 < 2) {
    iVar3 = 0;
  }
  else {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    iVar3 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar3);
  }
  uVar1 = iVar3 + 1U;
  if ((int)(iVar3 + 1U) < (int)(uint)(param_3 == '\0')) {
    uVar1 = (uint)(param_3 == '\0');
  }
  if (iVar5 < (int)uVar1) {
    return local_80[iVar5];
  }
  return local_80[uVar1];
}

