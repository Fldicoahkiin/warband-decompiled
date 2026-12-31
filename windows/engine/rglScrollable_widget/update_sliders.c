// rglScrollable_widget::update_sliders()  Windows 0x456fd0

void __fastcall FUN_00456fd0(int param_1)

{
  float fVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = (int *)(param_1 + 0x750);
  local_8 = 2;
  do {
    piVar2[2] = 0;
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xd8))();
      fVar1 = *(float *)((int)piVar2 + *(int *)(param_1 + 0x760) + (-0x5a4 - param_1)) -
              *(float *)((int)piVar2 + *(int *)(param_1 + 0x760) + (-0x59c - param_1));
      if (((float)piVar2[-0x169] < fVar1) && (1e-07 < fVar1)) {
        piVar2[2] = 1;
        (**(code **)(*(int *)*piVar2 + 0xdc))();
        if (piVar2[2] != 0) {
          (**(code **)(*(int *)*piVar2 + 0xec))((float)piVar2[-0x169] / fVar1);
        }
      }
    }
    piVar2 = piVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  piVar2 = *(int **)(param_1 + 0x760);
  piVar2[0x69] = 0;
  piVar2[0x6a] = 0;
  if ((int *)piVar2[0xaa] == (int *)0x0) {
    piVar2[0x67] = 0;
    piVar2[0x68] = 0;
  }
  else {
    (**(code **)(*(int *)piVar2[0xaa] + 0x6c))(piVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x004570e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x70))();
  return;
}

