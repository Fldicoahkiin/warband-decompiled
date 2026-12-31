// FUN_0074c9e0  Windows 0x74c9e0

void FUN_0074c9e0(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (undefined1 *)(param_1 + 0xb);
  do {
    uVar1 = *(undefined1 *)(param_1 + iVar3 * 2);
    *(undefined1 *)(param_1 + iVar3 * 2) = *(undefined1 *)(param_1 + 1 + iVar3 * 2);
    *(undefined1 *)(param_1 + 1 + iVar3 * 2) = uVar1;
    uVar1 = puVar2[-3];
    puVar2[-3] = *puVar2;
    *puVar2 = uVar1;
    uVar1 = puVar2[-2];
    puVar2[-2] = puVar2[-1];
    puVar2[-1] = uVar1;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 4;
  } while (iVar3 < 3);
  uVar1 = *(undefined1 *)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_1 + 0x17);
  *(undefined1 *)(param_1 + 0x17) = uVar1;
  uVar1 = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_1 + 0x16);
  *(undefined1 *)(param_1 + 0x16) = uVar1;
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_1 + 0x1b);
  *(undefined1 *)(param_1 + 0x1b) = uVar1;
  uVar1 = *(undefined1 *)(param_1 + 0x19);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_1 + 0x1a);
  *(undefined1 *)(param_1 + 0x1a) = uVar1;
  return;
}

