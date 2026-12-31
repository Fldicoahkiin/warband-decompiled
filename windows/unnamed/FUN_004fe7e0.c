// FUN_004fe7e0  Windows 0x4fe7e0

void __thiscall FUN_004fe7e0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*param_2 == 0) {
    if (DAT_00a6ed0d == '\0') {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar4 = 0x72;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar4 = 0x6f;
    }
    iVar1 = FUN_00440ca0(uVar3,uVar2,uVar4,0);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      FUN_00453000("shadow_shader");
      iVar1 = *param_2;
      uVar2 = FUN_0043d9f0(iVar1 + 0xa8);
      *(undefined4 *)(iVar1 + 0x14c) = uVar2;
      *(undefined4 *)(*param_2 + 0xa4) = 0x108;
      if (DAT_008613dd != '\0') {
        FUN_004551b0();
      }
      *(undefined4 *)(*(int *)(*param_2 + 0x150) + 0xac) = 0x300000;
    }
  }
  return;
}

