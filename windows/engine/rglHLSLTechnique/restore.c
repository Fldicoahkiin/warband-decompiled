// rglHLSLTechnique::restore(rglOpenGL_effect*)  Windows 0x43bc90

undefined4 __thiscall FUN_0043bc90(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piStack_140;
  undefined4 uStack_138;
  undefined4 local_120;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [160];
  
  FUN_00452e40(&local_120);
  if (*(char *)(param_1 + 0xa0) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0xa4) = 0;
    uStack_138 = (int *)0x43bcc9;
    FUN_00452fb0(&local_120,puVar1);
    iVar2 = *param_2;
    FUN_00452f30();
    uStack_138 = param_2;
    iVar2 = (**(code **)(iVar2 + 0x34))();
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_00452f30();
      piStack_140 = (int *)0x7c36cc;
      FUN_00455b50();
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(*DAT_0086c0c4 + 0xa8);
    }
    piStack_140 = (int *)0x43bd21;
    FUN_00452fb0(auStack_b0 + -0x78,puVar1);
    piStack_140 = (int *)0x43bd32;
    FUN_00452e60();
    piStack_140 = (int *)0x43bd43;
    FUN_00453740();
    FUN_00452ed0();
    iVar2 = *param_2;
    FUN_00452f30();
    piStack_140 = param_2;
    iVar2 = (**(code **)(iVar2 + 0x34))();
    *(int *)(param_1 + 0xac) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xa8);
    }
    FUN_00452fb0(auStack_b0 + -0x80,puVar1);
    FUN_00452e60("_SHDWNVIDIA");
    FUN_00453740(auStack_a0);
    FUN_00452ed0();
    iVar2 = *param_2;
    uVar3 = FUN_00452f30();
    iVar2 = (**(code **)(iVar2 + 0x34))(param_2,uVar3);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xac);
    }
    FUN_00452fb0(&uStack_138,puVar1);
    FUN_00452e60("_PRESHADED");
    FUN_00453740(auStack_a8);
    FUN_00452ed0();
    iVar2 = *param_2;
    uVar3 = FUN_00452f30();
    iVar2 = (**(code **)(iVar2 + 0x34))(param_2,uVar3);
    *(int *)(param_1 + 0xb4) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xa8);
    }
    FUN_00452fb0(&piStack_140,puVar1);
    FUN_00452e60(&DAT_007c36a4);
    FUN_00453740(auStack_b0);
    FUN_00452ed0();
    iVar2 = *param_2;
    uVar3 = FUN_00452f30();
    iVar2 = (**(code **)(iVar2 + 0x34))(param_2,uVar3);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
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

