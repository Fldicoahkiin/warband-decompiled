// FUN_0074ca60  Windows 0x74ca60

void FUN_0074ca60(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(undefined1 *)(param_1 + iVar2 * 2);
    *(undefined1 *)(param_1 + iVar2 * 2) = *(undefined1 *)(param_1 + 1 + iVar2 * 2);
    *(undefined1 *)(param_1 + 1 + iVar2 * 2) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}

