// FUN_00586120  Windows 0x586120

void FUN_00586120(void)

{
  int iVar1;
  HWND hWnd;
  WPARAM WVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_28;
  undefined1 local_20 [32];
  
  hWnd = GetDlgItem(DAT_02dabba0,0x4d8);
  if (((hWnd != (HWND)0x0) && (*(int *)(DAT_008b82a0 + 0x194e4) != DAT_00861eec)) &&
     (DAT_00861eec = *(int *)(DAT_008b82a0 + 0x194e4), SendMessageA(hWnd,0x14b,0,0),
     -1 < *(int *)(DAT_008b82a0 + 0x194e4))) {
    uVar4 = *(uint *)(DAT_008b82a0 + 0x194e4);
    iVar3 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar4 >> 4) * 4) + 0x254 +
                    (uVar4 & 0xf) * 0x298);
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar4 >> 4) * 4) + 0x254 +
                    (uVar4 & 0xf) * 0x298);
    uVar4 = 0;
    if (*(int *)(iVar3 + 0x10c) - *(int *)(iVar3 + 0x108) >> 2 != 0) {
      do {
        FUN_00404380(local_20,0x20,&DAT_007c0be4,uVar4);
        WVar2 = SendMessageA(hWnd,0x143,0,(LPARAM)local_20);
        SendMessageA(hWnd,0x151,WVar2,uVar4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar3 + 0x10c) - *(int *)(iVar3 + 0x108) >> 2));
    }
    iVar3 = *(int *)(iVar1 + 0xfc) - *(int *)(iVar1 + 0xf8) >> 2;
    if ((iVar3 != 0) && (local_28 = 0, iVar3 != 0)) {
      do {
        iVar3 = *(int *)(*(int *)(iVar1 + 0xf8) + local_28 * 4);
        iVar3 = *(int *)(iVar3 + 0x9c) * 0x10 + 0x48 + iVar3;
        uVar5 = 0;
        if (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2 != 0) {
          do {
            FUN_00404380(local_20,0x20,"%d-%d(%d)",local_28,uVar5,uVar4);
            WVar2 = SendMessageA(hWnd,0x143,0,(LPARAM)local_20);
            SendMessageA(hWnd,0x151,WVar2,uVar4);
            uVar5 = uVar5 + 1;
            uVar4 = uVar4 + 1;
          } while (uVar5 < (uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2));
        }
        local_28 = local_28 + 1;
      } while (local_28 < (uint)(*(int *)(iVar1 + 0xfc) - *(int *)(iVar1 + 0xf8) >> 2));
    }
  }
  return;
}

