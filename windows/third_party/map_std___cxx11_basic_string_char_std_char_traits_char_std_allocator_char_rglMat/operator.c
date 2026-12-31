// std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, rglMatrix_frame, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::operator[](std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>&&)  Windows 0x552810

int __thiscall FUN_00552810(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_a0 [4];
  undefined1 local_9c [4];
  uint local_98;
  undefined4 local_88;
  uint local_84;
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  iVar1 = FUN_0054b560(param_2);
  if (iVar1 != *(int *)(param_1 + 4)) {
    if (*(uint *)(iVar1 + 0x24) < 0x10) {
      iVar2 = iVar1 + 0x10;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x10);
    }
    iVar2 = FUN_00546b80(0,*(undefined4 *)(param_2 + 0x14),iVar2,*(undefined4 *)(iVar1 + 0x20));
    if (-1 < iVar2) {
      return iVar1 + 0x28;
    }
  }
  local_84 = 0xf;
  local_88 = 0;
  local_98 = local_98 & 0xffffff00;
  FUN_00407150(param_2,0,0xffffffff);
  puVar4 = local_40;
  puVar5 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar3 = (int *)FUN_005515d0(local_a0,iVar1,local_9c);
  iVar1 = *piVar3;
  if (0xf < local_84) {
    FUN_00624159(local_98);
  }
  return iVar1 + 0x28;
}

