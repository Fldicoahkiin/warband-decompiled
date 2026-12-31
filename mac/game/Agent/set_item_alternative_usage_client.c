// Agent::set_item_alternative_usage_client(int const&, int const&)  macOS 0x100aa9e48

void FUN_100aa9e48(long param_1,int *param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_100a6fa64(param_1,0);
  *(undefined4 *)(param_1 + 0xa14 + (long)*param_2 * 4) = param_3;
  if (((*(long *)(param_1 + 0xa38) != 0) && (*param_2 == *(int *)(param_1 + 0xa00))) &&
     (iVar3 = FUN_100a6fa64(param_1,0), iVar2 != iVar3)) {
    FUN_100aa1308(param_1);
    FUN_100a75294(param_1);
    if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) {
      FUN_100946b5c();
    }
    lVar1 = DAT_1028261e8;
    iVar3 = FUN_100a6fa64(param_1,0);
    if ((*(byte *)(lVar1 + 0xcb5 + (long)iVar3 * 0xd28) & 0x20) == 0) {
      if ((*(ulong *)(lVar1 + 0xcb0 + (long)iVar2 * 0xd28) & 0x200000000000) == 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x907c) = 0;
      FUN_100a764e6(param_1);
      FUN_100a6fa64(param_1,0);
    }
    else {
      *(undefined4 *)(param_1 + 0x907c) = 0;
      FUN_100a764e6(param_1);
      FUN_100a6fa64(param_1,0);
    }
    FUN_100a764e6(param_1);
  }
  return;
}

