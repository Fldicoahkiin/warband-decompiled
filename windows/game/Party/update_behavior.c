// Party::update_behavior()  Windows 0x55c3f0

void __fastcall FUN_0055c3f0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x2d0);
  if (iVar4 == 9) {
    uVar2 = *(uint *)(param_1 + 0x2d4);
    FUN_00559930(*(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar2 >> 4) * 4) + 0xac +
                 (uVar2 & 0xf) * 0x118,
                 *(undefined4 *)
                  (*(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar2 >> 4) * 4) + 0xcc +
                  (uVar2 & 0xf) * 0x118));
    *(undefined4 *)(param_1 + 0x2ec) = 0;
    return;
  }
  if (iVar4 == 6) {
    FUN_0055aef0(param_1 + 0x2dc);
    *(undefined4 *)(param_1 + 0x2ec) = 0;
    return;
  }
  if ((iVar4 == 4) || (iVar4 == 1)) {
    iVar4 = *(int *)(param_1 + 0x2d4);
    puVar1 = (undefined4 *)(param_1 + 0x2d4);
    if ((-1 < iVar4) && (iVar3 = FUN_00548280(iVar4), iVar3 != 0)) {
      iVar4 = FUN_004a6120(iVar4);
      if ((*(uint *)(iVar4 + 0x238) & 0x400) != 0) {
        iVar4 = FUN_004a6120(*puVar1);
        iVar3 = FUN_004a6120(*puVar1);
        FUN_00559930(iVar4 + 0x130,*(undefined4 *)(iVar3 + 0x5330));
        *(undefined4 *)(param_1 + 0x2ec) = 0;
        return;
      }
      FUN_0055af50(puVar1);
    }
  }
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  return;
}

