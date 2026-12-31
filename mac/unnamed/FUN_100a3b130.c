// FUN_100a3b130  macOS 0x100a3b130

void FUN_100a3b130(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x70);
  iVar1 = *param_2;
  if (*(int *)(param_1 + 0x9c) == 0) {
    *(undefined4 *)(lVar2 + (long)iVar1 * 0xe0) = 0;
  }
  lVar4 = (long)iVar1 * 0xe0;
  *(undefined4 *)(lVar2 + 0x28 + lVar4) = 0x3f800000;
  *(undefined8 *)(lVar2 + 0x20 + lVar4) = 0;
  *(undefined4 *)(lVar2 + 0xb8 + lVar4) = 1;
  lVar4 = (long)*param_2 * 0xe0;
  *(undefined8 *)(lVar2 + 0x10 + lVar4) = 0;
  *(undefined8 *)(lVar2 + 0x70 + lVar4) = 0;
  *(undefined4 *)(lVar2 + 0x78 + lVar4) = 0;
  puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x70) + 0x68 + (long)*param_2 * 0xe0);
  *puVar3 = 0x3f800000;
  puVar3[1] = 0;
  return;
}

