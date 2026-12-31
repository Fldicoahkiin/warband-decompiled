// FUN_1009feffc  macOS 0x1009feffc

void FUN_1009feffc(long param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  lVar1 = FUN_100909698();
  iVar3 = *(int *)(lVar1 + 0x278);
  if (0 < iVar3) {
    lVar2 = *(long *)(lVar1 + 0x260);
    uVar4 = 0;
    do {
      lVar6 = uVar4 * 0x20;
      if (0 < *(int *)(lVar2 + lVar6)) {
        uVar5 = 0;
        do {
          if (param_3 < 0) {
            iVar3 = -0x1bf;
          }
          else {
            lVar2 = FUN_100909698(param_1 + 0x870,param_3);
            iVar3 = *(int *)(*(long *)(lVar2 + 0x260) + 4 + lVar6) * 0x1bf;
            lVar2 = *(long *)(lVar1 + 0x260);
          }
          *(int *)(param_2 + uVar5 * 4) = param_3 * 0x7bb7 + 0x45db + (int)uVar5 + iVar3;
        } while ((uVar5 < 0x1f) && (uVar5 = uVar5 + 1, (long)uVar5 < (long)*(int *)(lVar2 + lVar6)))
        ;
        iVar3 = *(int *)(lVar1 + 0x278);
      }
      if (0x1e < uVar4) {
        return;
      }
      uVar4 = uVar4 + 1;
      param_2 = param_2 + 0x80;
    } while ((long)uVar4 < (long)iVar3);
  }
  return;
}

