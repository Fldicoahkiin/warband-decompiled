// FUN_00659270  Windows 0x659270

void __thiscall FUN_00659270(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = hkMemoryResourceHandle::vftable;
  if (param_2 != 0) {
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    iVar2 = 0;
    if (0 < (int)param_1[7]) {
      iVar3 = 0;
      do {
        iVar1 = param_1[6];
        *(undefined1 *)(iVar1 + iVar3 + 8) = 0;
        iVar2 = iVar2 + 1;
        *(undefined1 *)(iVar1 + iVar3 + 9) = 0;
        iVar3 = iVar3 + 0xc;
      } while (iVar2 < (int)param_1[7]);
    }
  }
  return;
}

