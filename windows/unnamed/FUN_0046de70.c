// FUN_0046de70  Windows 0x46de70

undefined8 __fastcall FUN_0046de70(int param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int local_14 [5];
  
  local_14[3] = 0;
  local_14[4] = 0;
  piVar1 = (int *)(param_1 + 0x5f0);
  do {
    local_14[0] = 0;
    if (*(int *)(param_1 + 0x5ec) < *piVar1 + 0x18) break;
    local_14[1] = 0;
    local_14[2] = 0x17;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar1,local_14,local_14 + 2,local_14 + 1);
    uVar2 = __allshl();
    local_14[4] = local_14[4] | (uint)((ulonglong)uVar2 >> 0x20);
    local_14[3] = local_14[3] | (uint)uVar2;
    local_14[0] = 0;
    local_14[2] = 0;
    local_14[1] = 1;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar1,local_14,local_14 + 1,local_14 + 2);
  } while (local_14[0] == 1);
  return CONCAT44(local_14[4] << 6 | (uint)local_14[3] >> 0x1a,local_14[3] << 6);
}

