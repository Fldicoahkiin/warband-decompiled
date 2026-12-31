// rglScene::pre_process_for_textures(rglVec3 const&)  Windows 0x445ec0

int __thiscall FUN_00445ec0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  cVar1 = FUN_004162d0();
  if (cVar1 == '\0') {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0xa0);
  iVar3 = 0;
  if (uVar4 < *(uint *)(param_1 + 0xa4)) {
    do {
      iVar2 = FUN_00418ab0(param_2);
      uVar4 = uVar4 + 4;
      iVar3 = iVar3 + iVar2;
    } while (uVar4 < *(uint *)(param_1 + 0xa4));
  }
  uVar4 = *(uint *)(param_1 + 0xb0);
  if (uVar4 < *(uint *)(param_1 + 0xb4)) {
    do {
      iVar2 = FUN_00418ab0(param_2);
      uVar4 = uVar4 + 4;
      iVar3 = iVar3 + iVar2;
    } while (uVar4 < *(uint *)(param_1 + 0xb4));
  }
  return iVar3;
}

