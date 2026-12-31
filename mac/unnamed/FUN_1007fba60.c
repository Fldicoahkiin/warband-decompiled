// FUN_1007fba60  macOS 0x1007fba60

void FUN_1007fba60(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dbb4a0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    _close(*(int *)((long)param_1 + 0xc));
    *(undefined4 *)((long)param_1 + 0xc) = 0xffffffff;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}

