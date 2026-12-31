// FUN_004e0f80  Windows 0x4e0f80

uint __fastcall FUN_004e0f80(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  int local_c;
  
  local_c = -1;
  uVar3 = __allshl();
  iVar2 = 0;
  puVar1 = (uint *)uVar3;
  if (0 < *(int *)(param_1 + 0x208)) {
    puVar1 = (uint *)(param_1 + 0x2e0);
    do {
      if ((puVar1[1] & 0xf0000000) == 0) {
        if (local_c == -1) {
          local_c = iVar2;
        }
        if ((*puVar1 & (uint)(uint *)uVar3) != 0 ||
            (puVar1[1] & (uint)((ulonglong)uVar3 >> 0x20)) != 0) {
          local_c = iVar2;
        }
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x26;
    } while (iVar2 < *(int *)(param_1 + 0x208));
    if (-1 < local_c) {
      return CONCAT31((int3)((uint)puVar1 >> 8),1);
    }
  }
  return (uint)puVar1 & 0xffffff00;
}

