// FUN_0074c970  Windows 0x74c970

void FUN_0074c970(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(char *)(param_1 + 0x21) != '\0') {
    puVar2 = (undefined1 *)(param_1 + 2);
    do {
      uVar1 = *puVar2;
      *puVar2 = puVar2[1];
      puVar2[1] = uVar1;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 4;
    } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0x21));
  }
  puVar2 = (undefined1 *)(param_1 + 0x33);
  iVar3 = 4;
  do {
    uVar1 = puVar2[-3];
    puVar2[-3] = *puVar2;
    *puVar2 = uVar1;
    uVar1 = puVar2[-2];
    puVar2[-2] = puVar2[-1];
    puVar2[-1] = uVar1;
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar1 = *(undefined1 *)(param_1 + 0x24);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_1 + 0x27);
  *(undefined1 *)(param_1 + 0x27) = uVar1;
  uVar1 = *(undefined1 *)(param_1 + 0x25);
  *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_1 + 0x26);
  *(undefined1 *)(param_1 + 0x26) = uVar1;
  return;
}

