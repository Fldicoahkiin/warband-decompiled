// Agent::set_item_id_aux(int const&, int const&)  macOS 0x100aa95d2

void FUN_100aa95d2(long param_1,int *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x9a4 + (long)*param_2 * 8) != *param_3) {
    *(int *)(param_1 + 0x9a4 + (long)*param_2 * 8) = *param_3;
    if ((*param_3 == -1) &&
       ((*(int *)(param_1 + 0xa00) == *param_2 || (*(int *)(param_1 + 0xa04) == *param_2)))) {
      FUN_100a75140(param_1);
    }
    if (*(long *)(param_1 + 0xa38) == 0) {
      if (((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x9a4 + (long)*param_2 * 8) == -1)
          ) && (lVar1 = *(long *)(param_1 + 0x8b8 + (long)*param_2 * 8), lVar1 != 0)) {
        *(undefined4 *)(lVar1 + 0x108) = 0;
      }
    }
    else if (*(int *)(param_1 + 0x2c) == 0) {
      iVar2 = *param_2;
      if (*(int *)(param_1 + 0xa00) == iVar2) {
        *(undefined4 *)(param_1 + 0xa08) = 0xffffffff;
        iVar2 = *param_2;
      }
      if (*(int *)(param_1 + 0xa04) == iVar2) {
        *(undefined4 *)(param_1 + 0xa0c) = 0xffffffff;
      }
      FUN_100aa1308(param_1);
      FUN_100a75294(param_1);
      if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) {
        FUN_100946b5c();
        return;
      }
    }
  }
  return;
}

