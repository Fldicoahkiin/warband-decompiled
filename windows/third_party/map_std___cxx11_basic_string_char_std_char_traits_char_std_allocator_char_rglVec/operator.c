// std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, rglVec3, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>>::operator[](std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>&&)  Windows 0x552750

int __thiscall FUN_00552750(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  
  iVar1 = param_2;
  iVar2 = FUN_0054b4d0(param_2);
  if (iVar2 != *(int *)(param_1 + 4)) {
    if (*(uint *)(iVar2 + 0x24) < 0x10) {
      iVar3 = iVar2 + 0x10;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x10);
    }
    iVar3 = FUN_00546b80(0,*(undefined4 *)(iVar1 + 0x14),iVar3,*(undefined4 *)(iVar2 + 0x20));
    if (-1 < iVar3) goto LAB_005527f8;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_00407150(iVar1,0,0xffffffff);
  piVar4 = (int *)FUN_00551420(&param_2,iVar2,local_2c);
  iVar2 = *piVar4;
  if (0xf < local_14) {
    FUN_00624159(local_28);
  }
LAB_005527f8:
  return iVar2 + 0x28;
}

