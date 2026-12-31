// Agent::check_cheer()  Windows 0x4a20e0

void __fastcall FUN_004a20e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (((*(uint *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) != 0) &&
     (*(char *)(DAT_008b829c + 0xb804) != '\0')) {
    iVar1 = 0;
    piVar2 = (int *)(DAT_008b829c + 0xbc28);
    piVar3 = (int *)(*(int *)(param_1 + 0x7b4) * 0x34 + 0xb648 + DAT_008b829c);
    while ((*piVar3 != -1 || ((piVar2[1] < 1 && (*piVar2 < 1))))) {
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 6;
      if (7 < iVar1) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x8ec) = 0xc;
    *(undefined4 *)(param_1 + 0x598c) = 0;
  }
  return;
}

