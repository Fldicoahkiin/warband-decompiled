// void std::vector<rglString, std::allocator<rglString>>::_M_emplace_back_aux<rglString const&>(rglString const&)  macOS 0x1008eacfa

void FUN_1008eacfa(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 local_48 [16];
  undefined4 *local_38;
  
  uVar3 = 0x1af286bca1af286;
  lVar2 = (param_1[1] - *param_1 >> 3) * -0x79435e50d79435e5;
  uVar1 = lVar2 + 1;
  if (0x1af286bca1af286 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  if (((ulong)(lVar4 * -0x79435e50d79435e5) < 0xd79435e50d7943) &&
     (uVar3 = lVar4 * 0xd79435e50d79436, uVar3 < uVar1)) {
    uVar3 = uVar1;
  }
  FUN_1008eae2e(local_48,uVar3,lVar2,param_1 + 2);
  FUN_100ab1754(local_38,param_2);
  local_38 = local_38 + 0x26;
  FUN_1008eaeec(param_1,local_48);
  FUN_1008eaf84(local_48);
  return;
}

