// FUN_100031890  macOS 0x100031890

int FUN_100031890(undefined8 param_1,int param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  iVar2 = 0;
  iVar4 = 0;
  if (0 < (int)param_3[1]) {
    lVar3 = *param_3;
    iVar2 = 0;
    iVar4 = 0;
    lVar5 = 0;
    do {
      iVar1 = (**(code **)(**(long **)(*(long *)(lVar3 + lVar5 * 8) + 0x78) + 0x70))();
      iVar2 = iVar1 + iVar2;
      lVar3 = *param_3;
      iVar4 = (uint)*(byte *)(*(long *)(*(long *)(lVar3 + lVar5 * 8) + 0x38) + 0x20) + iVar4;
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)param_3[1]);
    iVar4 = iVar4 * 0x70;
    iVar2 = iVar2 * 0x90;
  }
  return param_2 * 0x10 + iVar4 + iVar2;
}

