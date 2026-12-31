// Agent::update_quiver_meshes()  Windows 0x4b0920

void __fastcall FUN_004b0920(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int local_8;
  float local_4;
  
  piVar2 = (int *)(param_1 + 0x76c);
  piVar4 = (int *)(param_1 + 0x7d4);
  local_8 = 4;
  do {
    if (((-1 < *piVar4) &&
        (((uVar3 = *(uint *)(*piVar4 * 0xc38 + DAT_008b8554 + 0xbd0) & 0xff, uVar3 == 5 ||
          (uVar3 == 6)) || (uVar3 == 10)))) && (*piVar2 != 0)) {
      iVar1 = FUN_004a1250();
      iVar1 = iVar1 - (piVar4[1] & 0xffU);
      if (((piVar2[-8] != 0) && (*(int *)(piVar2[-8] + 0xe0) != 0)) && (uVar3 != 6)) {
        iVar1 = iVar1 + -1;
      }
      local_4 = (float)((iVar1 * 5 + 5) * 2);
      FUN_004acc30(&local_4);
    }
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

