// Server_network::process_order_hold_position_event(int const&, rglVec3 const&)  Windows 0x48c8f0

void FUN_0048c8f0(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar6 = DAT_008b829c;
  FUN_00491180(&local_10,param_2);
  iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (*param_1 >> 4) * 4) + 0x7b8 +
                  (*param_1 & 0xf) * 0x6200);
  uVar4 = 0;
  if (DAT_00dd8048 == 0) {
    if ((iVar6 < 0) || (7 < iVar6)) {
      iVar6 = 7;
    }
  }
  else if ((iVar6 < 0) || (0xfa < iVar6)) {
    iVar6 = 0xfa;
  }
  param_2 = 0;
  FUN_004ee170(param_1,&param_2);
  iVar5 = DAT_008b829c;
  uVar2 = FUN_00491710(&local_10);
  iVar6 = iVar6 * 0x14;
  iVar3 = *(int *)(iVar6 + 0xa2b4 + iVar5) - *(int *)(iVar6 + 0xa2b0 + iVar5);
  iVar7 = iVar3 >> 0x1f;
  if (iVar3 / 0x10b8 + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      puVar1 = (uint *)(*(int *)(iVar6 + 0xa2b0 + iVar5) + iVar7);
      if (*puVar1 == *param_1) {
        puVar1[0x18] = local_10;
        puVar1[0x19] = local_c;
        puVar1[0x1a] = local_8;
        puVar1[0x1b] = local_4;
        puVar1[0x20] = uVar2;
        puVar1[0x1c] = 0;
        puVar1[0x1d] = 0;
        puVar1[0x1e] = 0;
        puVar1[0x1f] = local_14;
        iVar5 = DAT_008b829c;
      }
      uVar4 = uVar4 + 1;
      iVar7 = iVar7 + 0x10b8;
    } while (uVar4 < (uint)((*(int *)(iVar6 + 0xa2b4 + iVar5) - *(int *)(iVar6 + 0xa2b0 + iVar5)) /
                           0x10b8));
  }
  return;
}

