// std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, float, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, float>>>::operator[](std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>&&)  Windows 0x5526b0

int __thiscall FUN_005526b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_20 [4];
  uint local_1c;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  iVar2 = FUN_0054b440(param_2);
  if (iVar2 != *(int *)(param_1 + 4)) {
    if (*(uint *)(iVar2 + 0x24) < 0x10) {
      iVar3 = iVar2 + 0x10;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x10);
    }
    iVar3 = FUN_00546b80(0,*(undefined4 *)(iVar1 + 0x14),iVar3,*(undefined4 *)(iVar2 + 0x20));
    if (-1 < iVar3) goto LAB_0055273e;
  }
  local_8 = 0xf;
  local_c = 0;
  local_1c = local_1c & 0xffffff00;
  FUN_00407150(iVar1,0,0xffffffff);
  local_4 = 0;
  piVar4 = (int *)FUN_00551270(&param_2,iVar2,local_20);
  iVar2 = *piVar4;
  if (0xf < local_8) {
    FUN_00624159(local_1c);
  }
LAB_0055273e:
  return iVar2 + 0x28;
}

