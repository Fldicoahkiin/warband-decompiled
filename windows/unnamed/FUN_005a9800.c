// FUN_005a9800  Windows 0x5a9800

void __fastcall FUN_005a9800(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x138c4) = 0;
  *(undefined4 *)(param_1 + 0x138c8) = 0;
  *(undefined4 *)(param_1 + 0x138cc) = 0;
  *(undefined4 *)(param_1 + 0x138d4) = 0;
  *(undefined4 *)(param_1 + 0x138d8) = 0;
  *(undefined4 *)(param_1 + 0x138dc) = 0;
  iVar1 = 0;
  do {
    *(undefined4 *)(param_1 + iVar1 * 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 4 + iVar1 * 8) = 0xffffffff;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x2717);
  *(undefined4 *)(param_1 + 0x138b8) = 0;
  *(undefined4 *)(param_1 + 0x138bc) = 0;
  *(undefined4 *)(param_1 + 0x138e0) = 0;
  *(undefined4 *)(param_1 + 0x138e4) = 0;
  return;
}

