// Mission_object::prune_after_secs(float const&)  Windows 0x51a320

void __fastcall FUN_0051a320(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x268) = 1;
  uVar3 = FUN_00624870();
  uVar1 = (&DAT_008b84c8)[*(int *)(param_1 + 0x270) * 2];
  iVar2 = (&DAT_008b84cc)[*(int *)(param_1 + 0x270) * 2];
  *(uint *)(param_1 + 0x278) = uVar1 - uVar3;
  *(uint *)(param_1 + 0x27c) = (iVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  return;
}

