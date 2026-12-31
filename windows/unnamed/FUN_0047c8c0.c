// FUN_0047c8c0  Windows 0x47c8c0

void __thiscall FUN_0047c8c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  undefined4 uStack_320;
  undefined1 auStack_31c [772];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  (**(code **)(*param_2 + 0x54))(param_1);
  if (5 < *param_2) {
    (**(code **)(*param_2 + 0x4c))(param_1 + 0x90);
  }
  if (6 < *param_2) {
    (**(code **)(*param_2 + 0x4c))(param_1 + 0x94);
  }
  iVar2 = param_1 + 0x98;
  iVar3 = 4;
  do {
    (**(code **)(*param_2 + 0x40))(iVar2);
    iVar2 = iVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (1 < *param_2) {
    (**(code **)(*param_2 + 0x4c))(auStack_31c + -8);
    FUN_0047bf80(&uStack_320,*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0));
    if (0 < unaff_EBX) {
      iVar2 = 0;
      do {
        uVar1 = FUN_00477040();
        FUN_004787d0(uVar1);
        if (iStack_18 != 0) {
          FUN_00624159(iStack_18);
        }
        iStack_18 = iVar3;
        iStack_14 = iVar3;
        iStack_10 = iVar3;
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_0047b9a0(param_2,param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBX);
    }
  }
  if (2 < *param_2) {
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xd8);
    (**(code **)(*param_2 + 0x4c))(auStack_31c + -8);
    FUN_0047bf80(auStack_31c + -8,*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd0));
    if (0 < uStack_320) {
      iVar2 = 0;
      do {
        FUN_00477040();
        FUN_0047b9a0(param_2,param_2);
        FUN_004787d0(auStack_31c);
        if (iStack_18 != 0) {
          FUN_00624159(iStack_18);
        }
        iStack_18 = iVar3;
        iStack_14 = iVar3;
        iStack_10 = iVar3;
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        iVar2 = iVar2 + 1;
      } while (iVar2 < uStack_320);
    }
  }
  if (8 < *param_2) {
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xdc);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xe0);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xe4);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xe8);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xec);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xf0);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xf4);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0xf8);
  }
  return;
}

