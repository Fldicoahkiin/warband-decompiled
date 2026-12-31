// FUN_1007db520  macOS 0x1007db520

void FUN_1007db520(float param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = *(long *)(*(long *)(param_2 + 0x10) + 0x10);
  if (0 < *(int *)(lVar1 + 0x48)) {
    iVar2 = 0;
    lVar3 = 0;
    do {
      *(float *)(*(long *)(lVar1 + 0x40) + lVar3) =
           *(float *)(*(long *)(lVar1 + 0x40) + lVar3) + param_1;
      lVar3 = lVar3 + 0x80;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(lVar1 + 0x48));
  }
  return;
}

