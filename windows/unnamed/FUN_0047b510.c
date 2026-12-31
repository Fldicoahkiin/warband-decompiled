// FUN_0047b510  Windows 0x47b510

void __fastcall FUN_0047b510(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  
  local_8 = 1;
  puVar3 = (undefined4 *)(param_1 + 0x34);
  do {
    iVar2 = puVar3[-4];
    puVar4 = puVar3 + -4;
    if (iVar2 != 0) {
      iVar1 = puVar3[-3];
      for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc0) {
        FUN_00452ed0();
      }
      FUN_00624159(*puVar4);
    }
    local_8 = local_8 + -1;
    *puVar4 = 0;
    puVar3[-3] = 0;
    puVar3[-2] = 0;
    puVar3 = puVar4;
  } while (-1 < local_8);
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00624159(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

