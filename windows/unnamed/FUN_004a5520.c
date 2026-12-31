// FUN_004a5520  Windows 0x4a5520

void __thiscall FUN_004a5520(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = 0;
  if (*(int *)(param_1 + 8) - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (param_2 == 0) {
        if (*(int *)(iVar1 + 0x264) != 0) {
          *(undefined4 *)(iVar1 + 0x264) = 0;
LAB_004a5565:
          *(undefined1 *)(iVar1 + 0x375) = 0;
        }
      }
      else if (*(int *)(iVar1 + 0x264) != 1) {
        *(undefined4 *)(iVar1 + 0x264) = 1;
        goto LAB_004a5565;
      }
      iVar1 = *(int *)(param_1 + 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 2));
  }
  return;
}

