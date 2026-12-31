// Mission::tick_entries()  Windows 0x518e90

void __fastcall FUN_00518e90(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0xb7f8) * 0x1d8 + DAT_008b8594;
  bVar1 = false;
  local_4 = 0;
  do {
    iVar5 = 0;
    if (bVar1) {
      return;
    }
    bVar1 = true;
    if (0 < *(int *)(iVar3 + 0x1b8)) {
      local_8 = 0;
      local_c = 0;
      do {
        puVar4 = (undefined4 *)(*(int *)(iVar3 + 0x1b4) + local_c);
        if (((((*(byte *)(puVar4 + 1) & 0x10) != 0) &&
             (*(int *)(*(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144) +
                       0x3c0 + local_8) != 0)) ||
            ((0 < (int)puVar4[6] && (*(char *)(iVar5 + 0x569c0 + param_1) == '\0')))) &&
           (cVar2 = FUN_00518d90(iVar5), cVar2 != '\0')) {
          puVar4[6] = puVar4[6] + -1;
          puVar4[7] = puVar4[7] + 1;
          FUN_004e8810(*puVar4);
          bVar1 = false;
        }
        local_c = local_c + 0x84;
        local_8 = local_8 + 100;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar3 + 0x1b8));
    }
    local_4 = local_4 + 1;
  } while (local_4 < 100);
  return;
}

