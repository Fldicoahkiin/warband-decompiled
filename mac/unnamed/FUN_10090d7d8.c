// FUN_10090d7d8  macOS 0x10090d7d8

void FUN_10090d7d8(long param_1,int param_2,int param_3)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  
  lVar1 = FUN_10090d3aa((long *)(param_1 + 0x68));
  if (param_2 < 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = *(undefined8 **)(param_1 + 0x48);
    if (param_2 != 0) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        puVar2 = (undefined8 *)*puVar2;
      } while (iVar3 < param_2);
    }
  }
  *(undefined8 **)(lVar1 + 8) = puVar2;
  if (param_3 < 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = *(undefined8 **)(param_1 + 0x48);
    if (param_3 != 0) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        puVar2 = (undefined8 *)*puVar2;
      } while (iVar3 < param_3);
    }
  }
  *(undefined8 **)(lVar1 + 0x10) = puVar2;
  return;
}

