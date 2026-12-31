// rglMesh::clear()  Windows 0x40a580

void __fastcall FUN_0040a580(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x1b0) - *(int *)(param_1 + 0x1ac);
  iVar1 = iVar2 >> 0x1f;
  local_4 = param_1;
  if (iVar2 / 0x14 + iVar1 != iVar1) {
    FUN_004073e0(&local_4,*(int *)(param_1 + 0x1ac),*(int *)(param_1 + 0x1b0));
  }
  iVar2 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc);
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x18 + iVar1 != iVar1) {
    FUN_00407430(&local_4,*(int *)(param_1 + 0x1bc),*(int *)(param_1 + 0x1c0));
  }
  FUN_00408bd0(0);
  iVar2 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x48 + iVar1 != iVar1) {
    FUN_00407390(&local_4,*(int *)(param_1 + 0x19c),*(int *)(param_1 + 0x1a0));
  }
  FUN_0040a520(0);
  return;
}

