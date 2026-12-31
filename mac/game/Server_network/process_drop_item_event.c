// Server_network::process_drop_item_event(int const&)  macOS 0x100a501e2

void FUN_100a501e2(uint *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  uVar2 = *param_1;
  if ((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar2 >> 4) * 8);
    lVar4 = (ulong)(uVar2 & 0xf) * 0x94a0;
    if (((*(int *)(lVar3 + 8 + lVar4) != 0) &&
        ((*(int *)(lVar3 + 0x34 + lVar4) == 1 && (*(int *)(lVar3 + 0x2c + lVar4) == 0)))) &&
       ((lVar1 = lVar3 + lVar4, -1 < *(int *)(lVar3 + 0xa00 + lVar4) ||
        (-1 < *(int *)(lVar3 + 0xa04 + lVar4))))) {
      FUN_100a879f8(lVar1);
      FUN_100aa1308(lVar1);
      FUN_100a75294(lVar1);
      if (*param_1 == *(uint *)(DAT_1018450c8 + 0xd0)) {
        FUN_100946b5c();
      }
    }
  }
  return;
}

