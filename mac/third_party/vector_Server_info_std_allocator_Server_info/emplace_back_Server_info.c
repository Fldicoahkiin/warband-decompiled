// void std::vector<Server_info, std::allocator<Server_info>>::emplace_back<Server_info>(Server_info&&)  macOS 0x1008ea9e4

void FUN_1008ea9e4(long *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 local_50 [16];
  undefined4 *local_40;
  
  uVar8 = 0x4e04e04e04e04e;
  lVar7 = (param_1[1] - *param_1 >> 3) * -0x7027027027027027;
  uVar1 = lVar7 + 1;
  if (0x4e04e04e04e04e < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar9 = param_1[2] - *param_1 >> 3;
  if (((ulong)(lVar9 * -0x7027027027027027) < 0x27027027027027) &&
     (uVar8 = lVar9 * 0x1fb1fb1fb1fb1fb2, uVar8 < uVar1)) {
    uVar8 = uVar1;
  }
  FUN_1008eb01e(local_50,uVar8,lVar7,param_1 + 2);
  puVar6 = local_40;
  FUN_100ab1754(local_40,param_2);
  *(undefined8 *)(puVar6 + 0x2a) = *(undefined8 *)(param_2 + 0xa8);
  uVar2 = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(puVar6 + 0x28) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(puVar6 + 0x26) = uVar2;
  FUN_100ab1754(puVar6 + 0x2c,param_2 + 0xb0);
  FUN_100ab1754(puVar6 + 0x52,param_2 + 0x148);
  FUN_100ab1754(puVar6 + 0x78,param_2 + 0x1e0);
  FUN_100ab1754(puVar6 + 0x9e,param_2 + 0x278);
  *(undefined8 *)(puVar6 + 200) = *(undefined8 *)(param_2 + 800);
  uVar2 = *(undefined8 *)(param_2 + 0x310);
  *(undefined8 *)(puVar6 + 0xc6) = *(undefined8 *)(param_2 + 0x318);
  *(undefined8 *)(puVar6 + 0xc4) = uVar2;
  *(undefined8 *)(puVar6 + 0xce) = 0;
  *(undefined8 *)(puVar6 + 0xcc) = 0;
  *(undefined8 *)(puVar6 + 0xca) = 0;
  uVar3 = *(undefined4 *)(param_2 + 0x32c);
  uVar4 = *(undefined4 *)(param_2 + 0x330);
  uVar5 = *(undefined4 *)(param_2 + 0x334);
  puVar6[0xca] = *(undefined4 *)(param_2 + 0x328);
  puVar6[0xcb] = uVar3;
  puVar6[0xcc] = uVar4;
  puVar6[0xcd] = uVar5;
  *(undefined8 *)(puVar6 + 0xce) = *(undefined8 *)(param_2 + 0x338);
  *(undefined8 *)(param_2 + 0x338) = 0;
  *(undefined8 *)(param_2 + 0x330) = 0;
  *(undefined8 *)(param_2 + 0x328) = 0;
  *(undefined8 *)(puVar6 + 0xd0) = *(undefined8 *)(param_2 + 0x340);
  local_40 = local_40 + 0xd2;
  FUN_1008eb0dc(param_1,local_50);
  FUN_1008eb174(local_50);
  return;
}

