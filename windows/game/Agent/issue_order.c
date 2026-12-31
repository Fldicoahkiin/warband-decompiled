// Agent::issue_order(int)  Windows 0x4a4720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004a4720(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_004ee170((int *)(param_1 + 8),&param_2);
  _DAT_00dd1084 = param_2 >> 0x1f;
  DAT_00dd1080 = param_2;
  _DAT_00dd1088 = *(int *)(param_1 + 8);
  _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
  piVar1 = (int *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x1cc + DAT_008b8594);
  iVar2 = 0;
  if (0 < *piVar1) {
    do {
      FUN_00488440(0xffffffb9);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
  }
  return;
}

