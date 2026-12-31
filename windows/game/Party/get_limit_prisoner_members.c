// Party::get_limit_prisoner_members() const  Windows 0x55ada0

int __fastcall FUN_0055ada0(int param_1)

{
  char cVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  cVar1 = FUN_00488650(0x16,*(undefined4 *)(param_1 + 8),0);
  if (cVar1 == '\0') {
    local_4 = 2;
    iVar2 = FUN_0048b5d0(*(int *)(param_1 + 0x244) + 4,&local_4,1);
    return iVar2 * DAT_00a6f1a0;
  }
  return DAT_00dd10c0;
}

