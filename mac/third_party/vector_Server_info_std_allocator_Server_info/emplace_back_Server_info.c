// void std::vector<Server_info, std::allocator<Server_info>>::emplace_back<Server_info>(Server_info&&)  macOS 0x1008ea9e4

void FUN_1008ea9e4(long *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 local_50 [16];
  long local_40;
  
  uVar7 = 0x4e04e04e04e04e;
  lVar6 = (param_1[1] - *param_1 >> 3) * -0x7027027027027027;
  uVar1 = lVar6 + 1;
  if (0x4e04e04e04e04e < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar8 = param_1[2] - *param_1 >> 3;
  if (((ulong)(lVar8 * -0x7027027027027027) < 0x27027027027027) &&
     (uVar7 = lVar8 * 0x1fb1fb1fb1fb1fb2, uVar7 < uVar1)) {
    uVar7 = uVar1;
  }
  FUN_1008eb01e(local_50,uVar7,lVar6,param_1 + 2);
  lVar6 = local_40;
  FUN_100ab1754(local_40,param_2);
  *(undefined8 *)(lVar6 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  uVar2 = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(lVar6 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(lVar6 + 0x98) = uVar2;
  FUN_100ab1754(lVar6 + 0xb0,param_2 + 0xb0);
  FUN_100ab1754(lVar6 + 0x148,param_2 + 0x148);
  FUN_100ab1754(lVar6 + 0x1e0,param_2 + 0x1e0);
  FUN_100ab1754(lVar6 + 0x278,param_2 + 0x278);
  *(undefined8 *)(lVar6 + 800) = *(undefined8 *)(param_2 + 800);
  uVar2 = *(undefined8 *)(param_2 + 0x310);
  *(undefined8 *)(lVar6 + 0x318) = *(undefined8 *)(param_2 + 0x318);
  *(undefined8 *)(lVar6 + 0x310) = uVar2;
  *(undefined8 *)(lVar6 + 0x338) = 0;
  *(undefined8 *)(lVar6 + 0x330) = 0;
  *(undefined8 *)(lVar6 + 0x328) = 0;
  uVar3 = *(undefined4 *)(param_2 + 0x32c);
  uVar4 = *(undefined4 *)(param_2 + 0x330);
  uVar5 = *(undefined4 *)(param_2 + 0x334);
  *(undefined4 *)(lVar6 + 0x328) = *(undefined4 *)(param_2 + 0x328);
  *(undefined4 *)(lVar6 + 0x32c) = uVar3;
  *(undefined4 *)(lVar6 + 0x330) = uVar4;
  *(undefined4 *)(lVar6 + 0x334) = uVar5;
  *(undefined8 *)(lVar6 + 0x338) = *(undefined8 *)(param_2 + 0x338);
  *(undefined8 *)(param_2 + 0x338) = 0;
  *(undefined8 *)(param_2 + 0x330) = 0;
  *(undefined8 *)(param_2 + 0x328) = 0;
  *(undefined8 *)(lVar6 + 0x340) = *(undefined8 *)(param_2 + 0x340);
  local_40 = local_40 + 0x348;
  FUN_1008eb0dc(param_1,local_50);
  FUN_1008eb174(local_50);
  return;
}

