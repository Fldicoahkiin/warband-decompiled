// FUN_004481b0  Windows 0x4481b0

/* WARNING: Removing unreachable block (ram,0x00448268) */

void __fastcall FUN_004481b0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 < *(int **)(param_1 + 0x5c)) {
    do {
      if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar3)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < *(int **)(param_1 + 0x5c));
  }
  local_c = 0;
  if ((undefined1 *)(param_1 + 0x54) != local_10) {
    piVar3 = (int *)(param_1 + 0x58);
    if (piVar3 != &local_c) {
      local_c = *piVar3;
      *piVar3 = 0;
    }
    if ((undefined4 *)(param_1 + 0x5c) != &local_8) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    if ((undefined4 *)(param_1 + 0x60) != &uStack_4) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
  }
  iStack_14 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iStack_1c = 0;
      if (0 < *(int *)(param_1 + 0xc)) {
        iStack_18 = 0;
        do {
          FUN_004463b0();
          iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iStack_14 * 4);
          iVar2 = *(int *)(iVar1 + 0x20 + iStack_18);
          iVar1 = iVar1 + 0x1c + iStack_18;
          if (iVar2 != *(int *)(iVar1 + 8)) {
            *(int *)(iVar1 + 8) = iVar2;
          }
          iStack_1c = iStack_1c + 1;
          iStack_18 = iStack_18 + 0x30;
        } while (iStack_1c < *(int *)(param_1 + 0xc));
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < *(int *)(param_1 + 8));
  }
  FUN_00445f40();
  FUN_00445fc0();
  if (local_c != 0) {
    FUN_00624159(local_c);
  }
  return;
}

