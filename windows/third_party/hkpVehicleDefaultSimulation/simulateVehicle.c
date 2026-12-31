// hkpVehicleDefaultSimulation::simulateVehicle(hkpVehicleInstance*, hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&, hkpVehicleJobResults*)  Windows 0x74f100

void __thiscall
FUN_0074f100(int param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int local_c;
  int local_8;
  
  fVar5 = (float10)FUN_00623ff0();
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar4 = 0;
  if ('\0' < *(char *)(iVar2 + 0x20)) {
    local_8 = 0;
    local_c = 0;
    do {
      iVar3 = (int)*(char *)(*(int *)(iVar2 + 0x8c) + 0x24 + local_c);
      iVar2 = *(int *)(param_1 + 0x48);
      FUN_0074ec40(param_2,iVar4,*(undefined4 *)(*param_3 + iVar4 * 4));
      iVar2 = *(int *)(iVar2 + local_8 + 0x24);
      if ((iVar2 != 0) &&
         ((iVar1 = *(int *)(param_5 + iVar3 * 4), iVar1 == 0 ||
          (*(float *)(iVar2 + 0x1ac) < *(float *)(iVar1 + 0x1ac))))) {
        *(int *)(param_5 + iVar3 * 4) = iVar2;
      }
      FUN_0074edf0(iVar4,*(undefined4 *)(*param_4 + iVar4 * 4),*(undefined4 *)(*param_3 + iVar4 * 4)
                   ,(float)fVar5,iVar3 * 0x60 + param_6);
      iVar2 = *(int *)(param_1 + 0x1c);
      local_c = local_c + 0x28;
      local_8 = local_8 + 0xe0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(char *)(iVar2 + 0x20));
  }
  return;
}

