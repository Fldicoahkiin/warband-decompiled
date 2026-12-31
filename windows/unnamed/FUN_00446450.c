// FUN_00446450  Windows 0x446450

/* WARNING: Removing unreachable block (ram,0x00446499) */

void __thiscall FUN_00446450(int param_1,undefined1 param_2)

{
  int local_4;
  
  local_4 = param_1;
  FUN_00446350(&local_4,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),&param_2);
  if (local_4 != *(int *)(param_1 + 0xa4)) {
    *(int *)(param_1 + 0xa4) = local_4;
  }
  return;
}

