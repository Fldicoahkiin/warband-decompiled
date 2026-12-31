// FUN_100841770  macOS 0x100841770

void FUN_100841770(undefined8 *param_1,int param_2)

{
  FUN_1008351c0();
  *param_1 = &PTR_thunk_FUN_100839460_100dc43e0;
  FUN_100838e10(param_1 + 4,param_2);
  if ((param_2 == 0) || (*(char *)((long)param_1 + 0x156) == '\0')) {
    return;
  }
  FUN_100838b40(param_1,1);
  return;
}

