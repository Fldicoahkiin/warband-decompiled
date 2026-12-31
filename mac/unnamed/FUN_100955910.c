// FUN_100955910  macOS 0x100955910

void FUN_100955910(long param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  
  FUN_100ab1816(param_1 + 0x3e0 + (long)*(int *)(param_1 + 0x3d8) * 0x98);
  FUN_100ab186c(param_1 + 0xd60 + (long)*(int *)(param_1 + 0x3d8) * 0x98,"");
  *(undefined4 *)(param_1 + 0x16e0 + (long)*(int *)(param_1 + 0x3d8) * 4) = *param_3;
  iVar1 = *(int *)(param_1 + 0x3d8);
  lVar2 = (long)iVar1;
  *(undefined1 *)(param_1 + 0x1720 + lVar2) = 0;
  if (lVar2 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x172c + lVar2 * 4);
  }
  *(undefined4 *)(param_1 + 0x1730 + lVar2 * 4) = uVar3;
  *(int *)(param_1 + 0x3d8) = iVar1 + 1;
  return;
}

