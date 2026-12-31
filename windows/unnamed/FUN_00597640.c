// FUN_00597640  Windows 0x597640

void __fastcall FUN_00597640(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_8;
  
  FUN_00452ed0();
  FUN_00452ed0();
  local_8 = 0xdf2;
  puVar5 = (undefined4 *)(param_1 + 0x29d94);
  do {
    iVar2 = puVar5[-4];
    puVar4 = puVar5 + -4;
    if (iVar2 != 0) {
      iVar3 = puVar5[-3];
      for (; iVar2 != iVar3; iVar2 = iVar2 + 0x90) {
        FUN_00452ed0();
      }
      FUN_00624159(*puVar4);
    }
    local_8 = local_8 + -1;
    *puVar4 = 0;
    puVar5[-3] = 0;
    puVar5[-2] = 0;
    puVar5 = puVar4;
  } while (-1 < local_8);
  local_8 = 0xdf2;
  puVar5 = (undefined4 *)(param_1 + 0x1be64);
  do {
    iVar2 = puVar5[-4];
    puVar4 = puVar5 + -4;
    if (iVar2 != 0) {
      iVar3 = puVar5[-3];
      for (; iVar2 != iVar3; iVar2 = iVar2 + 0x90) {
        FUN_00452ed0();
      }
      FUN_00624159(*puVar4);
    }
    local_8 = local_8 + -1;
    *puVar4 = 0;
    puVar5[-3] = 0;
    puVar5[-2] = 0;
    puVar5 = puVar4;
  } while (-1 < local_8);
  iVar2 = 0xdf2;
  puVar5 = (undefined4 *)(param_1 + 0xdf34);
  do {
    iVar3 = puVar5[-4];
    puVar4 = puVar5 + -4;
    if (iVar3 != 0) {
      iVar1 = puVar5[-3];
      for (; iVar3 != iVar1; iVar3 = iVar3 + 0x90) {
        FUN_00452ed0();
      }
      FUN_00624159(*puVar4);
    }
    iVar2 = iVar2 + -1;
    *puVar4 = 0;
    puVar5[-3] = 0;
    puVar5[-2] = 0;
    puVar5 = puVar4;
  } while (-1 < iVar2);
  return;
}

