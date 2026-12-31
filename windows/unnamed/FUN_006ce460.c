// FUN_006ce460  Windows 0x6ce460

undefined4 __thiscall FUN_006ce460(int param_1,int param_2)

{
  if ((int)(*(ushort *)(*(int *)(param_1 + 0x3c) + 0xc) - 2) <
      (int)((uint)*(ushort *)(param_1 + 0x10) +
           (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 4) + param_2)) {
    return 1;
  }
  *(ushort *)(param_1 + 0x10) = (ushort)(byte)(*(char *)(param_1 + 0x10) + (char)param_2);
  return 0;
}

