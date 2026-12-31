// FUN_0056fc00  Windows 0x56fc00

void __fastcall FUN_0056fc00(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_4fc [144];
  undefined1 auStack_46c [512];
  undefined1 auStack_26c [620];
  
  *(undefined1 *)(param_1 + 0x244) = 0;
  *(undefined1 *)(param_1 + 0x10e) = 0;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  if (DAT_008b8270 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x28))
                      (*(int **)(param_1 + 0x104),0,1,*(undefined4 *)(param_1 + 0x24c),2,3,0x4b);
    if (iVar1 < 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x28))
                        (*(int **)(param_1 + 0x104),0,1,*(undefined4 *)(param_1 + 0x24c),2,3,
                         0x34324644);
      if (-1 < iVar1) {
        *(undefined1 *)(param_1 + 0x10e) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x10d) = 1;
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(*(int **)(param_1 + 0x104));
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        _memset(auStack_46c,0,0x44c);
        (**(code **)(**(int **)(param_1 + 0x104) + 0x14))
                  (*(int **)(param_1 + 0x104),uVar3,0,auStack_46c);
        FUN_00452e60(auStack_26c);
        FUN_004535a0();
        FUN_00452e60("radeon");
        iVar1 = FUN_00453bc0(auStack_4fc,0);
        FUN_00452ed0();
        if (-1 < iVar1) {
          *(undefined1 *)(param_1 + 0x244) = 1;
        }
        FUN_00452ed0();
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
  }
  return;
}

