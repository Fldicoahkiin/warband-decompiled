// Controls_window::refresh_control_buttons()  Windows 0x582d30

void __fastcall FUN_00582d30(int param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cStack_99;
  undefined4 local_98 [2];
  undefined4 local_90 [36];
  
  iVar3 = 0;
  puVar5 = (undefined4 *)(param_1 + 0x3f4);
  do {
    FUN_00452e40(local_90);
    FUN_005829e0(iVar3,local_90);
    (**(code **)(*(int *)*puVar5 + 200))(local_98,local_90);
    FUN_00452ed0();
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar3 < 9);
  piVar4 = (int *)(param_1 + 0x224);
  iVar3 = 0x34;
  do {
    if (*piVar4 != 0) {
      FUN_00452e40(local_90);
      FUN_005464c0(piVar4[0x34],local_90,&cStack_99);
      FUN_005814f0(*piVar4,local_90,0x3ced9168,0x406ccccd,0x3d9374bc,0x3dae147b);
      if (cStack_99 == '\0') {
        local_98[0] = 0xff000000;
        (**(code **)(*(int *)*piVar4 + 0xbc))(local_98);
      }
      else {
        local_98[0] = 0xffff2200;
        (**(code **)(*(int *)*piVar4 + 0xbc))(local_98);
      }
      (**(code **)(*(int *)*piVar4 + 0x40))(0);
      FUN_00452ed0();
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  cVar1 = FUN_00581610();
  if (cVar1 == '\0') {
    pcVar2 = *(code **)(**(int **)(param_1 + 0x148) + 0xe4);
  }
  else {
    pcVar2 = *(code **)(**(int **)(param_1 + 0x148) + 0xe0);
  }
  (*pcVar2)();
  if (*(char *)(param_1 + 0x428) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00582ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xe0))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00582e96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x14c) + 0xe4))();
  return;
}

