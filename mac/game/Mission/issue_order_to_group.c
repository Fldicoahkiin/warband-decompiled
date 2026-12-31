// Mission::issue_order_to_group(int const&, int const&)  macOS 0x100a3928c

void FUN_100a3928c(long param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined8 in_RAX;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint local_38;
  int local_34;
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(*param_2 >> 4) * 8);
  lVar2 = (ulong)(*param_2 & 0xf) * 0x94a0;
  uVar1 = *(uint *)(lVar3 + 0x984 + lVar2);
  local_34 = (int)((ulong)in_RAX >> 0x20);
  if (DAT_101464ca8 == 0) {
    local_38 = 7;
    if (uVar1 < 7) {
      local_38 = uVar1;
    }
  }
  else {
    uVar5 = 0xfa;
    if (uVar1 < 0xfa) {
      uVar5 = uVar1;
    }
    local_38 = uVar5;
    if (DAT_101464ca8 == 1) goto LAB_100a392ff;
  }
  uVar5 = local_38;
  FUN_100aa9448(lVar3 + lVar2);
LAB_100a392ff:
  local_34 = 0;
  lVar3 = (long)(int)uVar5;
  if (*(long *)(param_1 + 0xa6f8 + lVar3 * 0x20) != *(long *)(param_1 + 0xa6f0 + lVar3 * 0x20)) {
    uVar4 = 0;
    do {
      if (*(uint *)(*(long *)(param_1 + 0xa6f0 + lVar3 * 0x20) + uVar4 * 0x10c0) == *param_2) {
        FUN_100a377fc(param_1,&local_38,&local_34,*param_3);
        uVar5 = local_38;
      }
      local_34 = local_34 + 1;
      uVar4 = (ulong)local_34;
      lVar3 = (long)(int)uVar5;
    } while (uVar4 < (ulong)((*(long *)(param_1 + 0xa6f8 + lVar3 * 0x20) -
                              *(long *)(param_1 + 0xa6f0 + lVar3 * 0x20) >> 6) * -0xf4898d5f85bb395)
            );
  }
  if (DAT_101464ca8 != 1) {
    FUN_100a390b8(param_1,uVar5,0xffffffff,param_2,*param_3);
  }
  return;
}

