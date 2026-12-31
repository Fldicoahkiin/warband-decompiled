// rglHLSLTechnique::restore(rglOpenGL_effect*)  Windows 0x43bc90

undefined4 __thiscall FUN_0043bc90(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [152];
  
  FUN_00452e40();
  if (*(char *)(param_1 + 0xa0) == '\0') {
    iVar3 = param_1 + 4;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    FUN_00452fb0(iVar3);
    iVar2 = *param_2;
    uVar1 = FUN_00452f30();
    iVar2 = (**(code **)(iVar2 + 0x34))(param_2,uVar1);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      uVar1 = FUN_00452f30();
      FUN_00455b50("Unable to get technique with name %s",uVar1);
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(*DAT_0086c0c4 + 0xa8);
    }
    FUN_00452fb0(iVar3);
    FUN_00452e60("_SHDW");
    FUN_00453740(auStack_98);
    FUN_00452ed0();
    iVar2 = *param_2;
    uVar1 = FUN_00452f30();
    iVar2 = (**(code **)(iVar2 + 0x34))(param_2,uVar1);
    *(int *)(param_1 + 0xac) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xa8);
    }
    FUN_00452fb0(iVar3);
    FUN_00452e60("_SHDWNVIDIA");
    FUN_00453740(auStack_a0);
    FUN_00452ed0();
    iVar2 = *param_2;
    uVar1 = FUN_00452f30();
    iVar2 = (**(code **)(iVar2 + 0x34))(param_2,uVar1);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xac);
    }
    FUN_00452fb0(iVar3);
    FUN_00452e60("_PRESHADED");
    FUN_00453740(auStack_a8);
    FUN_00452ed0();
    iVar2 = *param_2;
    uVar1 = FUN_00452f30();
    iVar2 = (**(code **)(iVar2 + 0x34))(param_2,uVar1);
    *(int *)(param_1 + 0xb4) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xa8);
    }
    FUN_00452fb0(iVar3);
    FUN_00452e60(&DAT_007c36a4);
    FUN_00453740(auStack_b0);
    FUN_00452ed0();
    iVar3 = *param_2;
    uVar1 = FUN_00452f30();
    iVar3 = (**(code **)(iVar3 + 0x34))(param_2,uVar1);
    *(int *)(param_1 + 0xb8) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xa8);
    }
    else {
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 1;
    }
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  FUN_00452ed0();
  return 0;
}

