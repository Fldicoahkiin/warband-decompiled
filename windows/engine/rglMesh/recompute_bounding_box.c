// rglMesh::recompute_bounding_box()  Windows 0x41f2d0

void __fastcall FUN_0041f2d0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0041ecb0();
  if (*(char *)(param_1 + 0x1e9) == '\0') {
    param_1 = FUN_00417a40();
  }
  else {
    param_1 = param_1 + 0x1b8;
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) - iVar1;
  iVar4 = iVar2 >> 0x1f;
  uVar3 = 0;
  if (iVar2 / 0x18 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      local_10 = *(undefined4 *)(iVar4 + iVar1);
      local_c = *(undefined4 *)(iVar4 + 4 + iVar1);
      local_8 = *(undefined4 *)(iVar4 + 8 + iVar1);
      FUN_0041ed40(&local_10);
      iVar1 = *(int *)(param_1 + 4);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x18;
    } while (uVar3 < (uint)((*(int *)(param_1 + 8) - iVar1) / 0x18));
  }
  FUN_0041edc0();
  return;
}

