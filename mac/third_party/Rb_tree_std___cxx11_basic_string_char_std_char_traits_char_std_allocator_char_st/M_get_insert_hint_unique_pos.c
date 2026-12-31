// std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, unsigned int>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, unsigned int>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, unsigned int>>>::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, unsigned int>>, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const&)  macOS 0x1008f4486

long * FUN_1008f4486(undefined8 param_1,byte *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  
  if (param_3 != (long *)0x0) {
    bVar2 = *param_2 & 1;
    pbVar8 = param_2 + 1;
    if (bVar2 != 0) {
      pbVar8 = *(byte **)(param_2 + 0x10);
    }
    uVar6 = (ulong)(*param_2 >> 1);
    if (bVar2 != 0) {
      uVar6 = *(ulong *)(param_2 + 8);
    }
    do {
      bVar2 = *(byte *)(param_3 + 4);
      uVar7 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar7 = param_3[5];
      }
      uVar4 = uVar6;
      if (uVar7 <= uVar6) {
        uVar4 = uVar7;
      }
      if (uVar4 == 0) {
LAB_1008f44fd:
        uVar3 = 0xffffffff;
        if (uVar6 <= uVar7) {
          uVar3 = (uint)(uVar6 < uVar7);
        }
      }
      else {
        pvVar5 = (void *)((long)param_3 + 0x21);
        if ((bVar2 & 1) != 0) {
          pvVar5 = (void *)param_3[6];
        }
        uVar3 = _memcmp(pvVar5,pbVar8,uVar4);
        if (uVar3 == 0) goto LAB_1008f44fd;
      }
      plVar1 = param_3 + 1;
      if (-1 < (int)uVar3) {
        param_4 = param_3;
        plVar1 = param_3;
      }
      param_3 = (long *)*plVar1;
    } while (param_3 != (long *)0x0);
  }
  return param_4;
}

