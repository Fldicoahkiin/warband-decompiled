// FUN_00549b40  Windows 0x549b40

void __fastcall FUN_00549b40(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + *(int *)(param_1 + 0x138) * 4);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar1) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
  }
  FUN_004a1f70(uVar1);
  iVar2 = FUN_00559ec0(0x10);
  if (iVar2 < 4) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else if (iVar2 < 0xb) {
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = (0x32 < iVar2) + 2;
  }
  iVar2 = FUN_00548c80(*(undefined4 *)(DAT_008b82a0 + 0x6cc),
                       *(undefined4 *)(*(int *)(param_1 + 0x138) * 4 + param_1),
                       *(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * -4 + 4));
  *(int *)(param_1 + 0x1c) = iVar2;
  if (6 < iVar2) {
    *(undefined4 *)(param_1 + 0x1c) = 6;
  }
  if (*(int *)(param_1 + 0x1c) < -0x20) {
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffe0;
  }
  return;
}

