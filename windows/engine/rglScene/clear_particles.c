// rglScene::clear_particles()  Windows 0x447e60

/* WARNING: Removing unreachable block (ram,0x00447ef3) */

void __fastcall FUN_00447e60(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x35c) - *(int *)(param_1 + 0x358) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x358) + uVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x10) != 0) {
          FUN_00624159(*(int *)(iVar1 + 0x10));
        }
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        FUN_00624159(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x35c) - *(int *)(param_1 + 0x358) >> 2));
  }
  iVar1 = *(int *)(param_1 + 0x358);
  if ((*(int *)(param_1 + 0x35c) - iVar1 >> 2 != 0) && (iVar1 != *(int *)(param_1 + 0x35c))) {
    *(int *)(param_1 + 0x35c) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x364) = 0;
  return;
}

