// Agent::set_item_flags_aux(int const&, int const&)  macOS 0x100aa96dc

void FUN_100aa96dc(long param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = (long)param_2;
  lVar6 = (long)*(int *)(param_1 + 0x9a4 + lVar9 * 8);
  if (lVar6 < 0) {
    *(uint *)(param_1 + 0x9a8 + lVar9 * 8) = *param_3;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x9a8 + lVar9 * 8);
    uVar7 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar6 * 0xd28);
    if (((uVar7 < 0x13) && ((0x40460UL >> (uVar7 & 0x3f) & 1) != 0)) &&
       (*(long *)(param_1 + 0x8f8 + lVar9 * 8) != 0)) {
      lVar6 = param_1 + 0x9a4 + lVar9 * 8;
      iVar4 = FUN_1008db542(lVar6);
      bVar1 = *(byte *)(lVar6 + 4);
      *(uint *)(lVar6 + 4) = *param_3;
      iVar5 = FUN_1008db542(lVar6);
      if (iVar4 - (uint)bVar1 != iVar5 - (uint)*(byte *)(lVar6 + 4)) {
        FUN_100a7708c(param_1);
      }
    }
    uVar3 = *param_3;
    *(uint *)(param_1 + 0x9a8 + lVar9 * 8) = uVar3;
    lVar6 = (long)*(int *)(param_1 + 0x9a4 + lVar9 * 8);
    uVar8 = 0;
    if (-1 < lVar6) {
      uVar8 = uVar3 >> 0x18;
    }
    if (uVar2 >> 0x18 == uVar8) {
      if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar6 * 0xd28) != '\a') {
        return;
      }
      if (((short)uVar2 == 0) == ((short)uVar3 == 0)) {
        return;
      }
    }
    if ((*(int *)(param_1 + 0x2c) == 0) &&
       (FUN_100aa1308(param_1), *(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0))) {
      FUN_100946b5c();
      return;
    }
  }
  return;
}

