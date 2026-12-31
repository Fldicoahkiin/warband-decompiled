// Mission::add_corpse_to_fade(Agent*, bool, bool)  Windows 0x4f2b30

void __thiscall FUN_004f2b30(int param_1,int param_2,char param_3,char param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  int local_c;
  float local_8;
  float fStack_4;
  
  piVar1 = (int *)(param_2 + 0x868);
  *(undefined4 *)(*(int *)(param_2 + 0x868) + 0x10) = 0;
  piVar8 = &local_c;
  local_c = 0;
  pfVar7 = &local_8;
  uVar4 = (**(code **)(*(int *)*piVar1 + 0x38))(pfVar7,piVar8);
  FUN_004a6fc0(uVar4,pfVar7,piVar8);
  if (*(undefined4 **)(*piVar1 + 0x98) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(*piVar1 + 0x98))(1);
    *(undefined4 *)(*piVar1 + 0x98) = 0;
  }
  iVar5 = (**(code **)(*(int *)*piVar1 + 0x38))();
  fStack_4 = ABS(*(float *)(iVar5 + 8) - local_8);
  if ((1.5 < fStack_4) || (param_4 != '\0')) {
    uVar6 = FUN_004ce890((int *)(param_1 + 0xc72c));
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0xc748) + (uVar6 >> 4) * 4) +
                         (uVar6 & 0xf) * 0x30) + 4))();
    FUN_004e06b0(*piVar1,1);
    *(undefined4 *)(*piVar1 + 0x160) = 0;
  }
  else {
    if ((((local_c != 0) && (-1 < *(int *)(local_c + 0xc))) &&
        (iVar5 = FUN_004195e0(*(int *)(local_c + 0xc)), iVar5 != 0)) &&
       ((*(int *)(iVar5 + 0x11c) - *(int *)(iVar5 + 0x118) >> 2 != 0 &&
        ((*(uint *)(**(int **)(iVar5 + 0x118) + 8) & 0x60000) != 0)))) {
      if (param_3 != '\0') {
        *(float *)(*piVar1 + 0x90) = local_8 + 0.2;
      }
      cVar3 = FUN_00445530();
      if (cVar3 != '\0') {
        *(int *)(*piVar1 + 0x160) = iVar5;
      }
    }
    FUN_004526c0(piVar1);
    if (DAT_00861920 < (uint)(*(int *)(param_1 + 0xc724) - *(int *)(param_1 + 0xc720) >> 2)) {
      do {
        uVar6 = FUN_004ce890((int *)(param_1 + 0xc72c));
        (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0xc748) + (uVar6 >> 4) * 4) +
                             (uVar6 & 0xf) * 0x30) + 4))();
        FUN_004e06b0(**(undefined4 **)(param_1 + 0xc720),1);
        uVar6 = 1;
        if (1 < (uint)(*(int *)(param_1 + 0xc724) - *(int *)(param_1 + 0xc720) >> 2)) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc720) + uVar6 * 4);
            puVar2[-1] = *puVar2;
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)(*(int *)(param_1 + 0xc724) - *(int *)(param_1 + 0xc720) >> 2));
        }
        if ((*(int *)(param_1 + 0xc724) - *(int *)(param_1 + 0xc720) & 0xfffffffcU) != 0) {
          *(int *)(param_1 + 0xc724) = *(int *)(param_1 + 0xc724) + -4;
        }
      } while (DAT_00861920 < (uint)(*(int *)(param_1 + 0xc724) - *(int *)(param_1 + 0xc720) >> 2));
    }
  }
  if (*(int *)(param_2 + 0x74c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x74c) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x75c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x75c) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x76c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x76c) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x750) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x750) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x760) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x760) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x770) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x770) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x754) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x754) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x764) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x764) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x774) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x774) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x758) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x758) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x768) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x768) + 0xe0) = 0;
  }
  if (*(int *)(param_2 + 0x778) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x778) + 0xe0) = 0;
  }
  FUN_004a9ca0();
  return;
}

