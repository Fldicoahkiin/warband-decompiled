// FUN_006d2380  Windows 0x6d2380

bool FUN_006d2380(int param_1,int param_2)

{
  return *(uint *)(param_1 + 0xd0) < *(uint *)(param_2 + 0xd0);
}

