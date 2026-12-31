// FUN_005a9a90  Windows 0x5a9a90

/* WARNING: Removing unreachable block (ram,0x005a9ae7) */

void __fastcall FUN_005a9a90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_4;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x138b8) = 0;
  do {
    *(undefined4 *)(param_1 + iVar3 * 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 4 + iVar3 * 8) = 0xffffffff;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x2717);
  iVar3 = *(int *)(param_1 + 0x138c4);
  if ((*(int *)(param_1 + 0x138c8) - iVar3 >> 2 != 0) && (iVar3 != *(int *)(param_1 + 0x138c8))) {
    *(int *)(param_1 + 0x138c8) = iVar3;
  }
  local_4 = 0;
  if (*(int *)(param_1 + 0x138bc) < 1) {
    *(undefined4 *)(param_1 + 0x138e0) = 0;
    return;
  }
  do {
    iVar2 = local_4;
    uVar4 = FUN_004a1f70(local_4);
    uVar5 = 0;
    *(undefined4 *)
     (*(int *)(*(int *)(param_1 + 0x138d4) + ((int)uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x5d28) =
         0;
    iVar3 = *(int *)(param_1 + 0x138c4);
    if (iVar3 != 0) {
      uVar5 = *(int *)(param_1 + 0x138cc) - iVar3 >> 2;
    }
    piVar1 = *(int **)(param_1 + 0x138c8);
    if ((uint)((int)piVar1 - iVar3 >> 2) < uVar5) {
      *piVar1 = iVar2;
      *(int **)(param_1 + 0x138c8) = piVar1 + 1;
    }
    else {
      FUN_00438900(piVar1,1,&local_4);
    }
    local_4 = iVar2 + 1;
  } while (local_4 < *(int *)(param_1 + 0x138bc));
  *(undefined4 *)(param_1 + 0x138e0) = 0;
  return;
}

