// FUN_100800f30  macOS 0x100800f30

undefined8 FUN_100800f30(long param_1,int *param_2)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  
  lVar1 = *(long *)(param_1 + 0x20);
  uVar2 = 0;
  if (lVar1 == *(long *)(param_1 + 8)) {
    iVar3 = (int)*(undefined8 *)(param_1 + 0x18) - (int)lVar1;
    uVar2 = 0;
    if (*param_2 <= iVar3) {
      *(long *)(param_1 + 0x20) = lVar1 + iVar3;
      *param_2 = iVar3;
      uVar2 = *(undefined8 *)(param_1 + 8);
    }
  }
  return uVar2;
}

