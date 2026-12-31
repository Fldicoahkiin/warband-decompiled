// Party::get_limit_companion_members() const  Windows 0x55ad30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0055ad30(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_4;
  
  local_4 = param_1;
  cVar2 = FUN_00488650(0x15,*(undefined4 *)(param_1 + 8),0);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x27c +
                    *(int *)(*(int *)(param_1 + 0x244) + 4) * 0xfc8);
    local_4 = 1;
    iVar3 = FUN_0048b5d0(*(int *)(param_1 + 0x244) + 4,&local_4,1);
    return iVar3 * DAT_00a6f19c + _DAT_00a6f1a4 + iVar1;
  }
  return DAT_00dd10c0;
}

