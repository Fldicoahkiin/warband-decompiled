// Mission::add_item_armor(Item&, int*)  macOS 0x100a32d6a

void FUN_100a32d6a(int *param_1,int *param_2)

{
  int iVar1;
  
  if (-1 < *param_1) {
    iVar1 = FUN_1009cd442(param_1);
    *param_2 = *param_2 + iVar1;
    iVar1 = FUN_100946306(param_1);
    param_2[1] = param_2[1] + iVar1;
    iVar1 = FUN_1009cd498(param_1);
    param_2[2] = param_2[2] + iVar1;
  }
  return;
}

