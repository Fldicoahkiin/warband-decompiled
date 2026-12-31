// Game::get_all_attached_parties_aux(int, int*, int&)  macOS 0x10090e06e

void FUN_10090e06e(long param_1,undefined4 param_2,long param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  lVar1 = param_1 + 0x870;
  iVar2 = FUN_10090e124(lVar1);
  if ((iVar2 != 0) && ((long)*param_4 < 0x80)) {
    *(undefined4 *)(param_3 + (long)*param_4 * 4) = param_2;
    *param_4 = *param_4 + 1;
    lVar3 = FUN_100909698(lVar1,param_2);
    if (*(long *)(lVar3 + 0x298) != *(long *)(lVar3 + 0x290)) {
      uVar4 = 0;
      do {
        lVar3 = FUN_100909698(lVar1,param_2);
        FUN_10090e06e(param_1,*(undefined4 *)(*(long *)(lVar3 + 0x290) + uVar4 * 4),param_3,param_4)
        ;
        uVar4 = uVar4 + 1;
        lVar3 = FUN_100909698(lVar1,param_2);
      } while (uVar4 < (ulong)(*(long *)(lVar3 + 0x298) - *(long *)(lVar3 + 0x290) >> 2));
    }
  }
  return;
}

