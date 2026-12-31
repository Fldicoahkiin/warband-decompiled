// FUN_10080c770  macOS 0x10080c770

void FUN_10080c770(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dbc810;
  if ((-1 < *(int *)((long)param_1 + 0xc)) && (*(char *)(param_1 + 2) != '\0')) {
    _close(*(int *)((long)param_1 + 0xc));
    *(undefined4 *)((long)param_1 + 0xc) = 0xffffffff;
  }
  return;
}

