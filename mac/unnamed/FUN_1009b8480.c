// FUN_1009b8480  macOS 0x1009b8480

void FUN_1009b8480(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  
  if ((-1 < *(int *)(param_1 + 0x978)) && (-1 < *(int *)(param_1 + 0x97c))) {
    lVar2 = FUN_100909698(DAT_1018450c0 + 0x870);
    lVar1 = *(long *)(lVar2 + 0x260) + 0x10;
    if (param_2 != 0) {
      lVar1 = *(long *)(lVar2 + 0x260);
    }
    piVar3 = (int *)(lVar1 + (long)*(int *)(param_1 + 0x97c) * 0x20);
    *piVar3 = *piVar3 + (~-(uint)(param_2 == 0) | 1);
  }
  return;
}

