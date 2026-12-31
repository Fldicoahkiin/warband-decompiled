// Mission::clear_mission_physics()  Windows 0x4ed840

void __fastcall FUN_004ed840(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = param_1 + 1;
  uVar2 = FUN_0040f7b0(piVar3);
  if ((int)uVar2 < *piVar3) {
    do {
      *(undefined4 *)(*(int *)(param_1[8] + (uVar2 >> 4) * 4) + 0x6b0 + (uVar2 & 0xf) * 0x6200) = 0;
      iVar1 = *piVar3;
      uVar2 = uVar2 + 1;
      if (iVar1 <= (int)uVar2) break;
      do {
        if (*(int *)(*(int *)(param_1[8] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x6200) != 0)
        break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar1);
    } while ((int)uVar2 < iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 0xa0), piVar3 < *(int **)(iVar1 + 0xa4))) {
    do {
      iVar1 = *piVar3;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x124) != 0)) {
        *(undefined4 *)(iVar1 + 0x124) = 0;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < *(int **)(*param_1 + 0xa4));
  }
  if (DAT_02d54070 != 0) {
    DAT_02d54070 = 0;
  }
  return;
}

