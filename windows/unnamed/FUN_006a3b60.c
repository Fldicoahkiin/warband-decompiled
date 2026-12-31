// FUN_006a3b60  Windows 0x6a3b60

undefined4 __thiscall FUN_006a3b60(int param_1,int param_2)

{
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xac)) {
    return *(undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 0xa8));
  }
  return *(undefined4 *)
          (*(int *)(param_1 + 0xb0) + (param_2 - (uint)*(ushort *)(param_1 + 0xac)) * 4);
}

