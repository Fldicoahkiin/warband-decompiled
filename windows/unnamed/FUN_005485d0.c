// FUN_005485d0  Windows 0x5485d0

void __thiscall FUN_005485d0(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint local_4;
  
  local_4 = param_1;
  local_4 = FUN_004e05b0();
  if (local_4 < *(uint *)(param_1 + 0x140c4)) {
    do {
      uVar2 = local_4;
      cVar3 = (char)local_4;
      if (*(uint *)(param_1 + 0x140c4) <= local_4) {
        FUN_00455da0("Hash vector failed at index %d",cVar3);
      }
      uVar1 = FUN_004a1f70(uVar2);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) + 0x1f0 +
                  (uVar1 & 0xf) * 0x5d28) == param_2) {
        if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
          FUN_00455da0("Hash vector failed at index %d",cVar3);
        }
        uVar2 = FUN_004a1f70(uVar2);
        *(undefined1 *)
         (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x261 +
         (uVar2 & 0xf) * 0x5d28) = 1;
      }
      FUN_004e0530(&local_4);
    } while (local_4 < *(uint *)(param_1 + 0x140c4));
  }
  return;
}

