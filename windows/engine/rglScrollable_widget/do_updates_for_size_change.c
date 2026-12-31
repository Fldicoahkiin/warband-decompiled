// rglScrollable_widget::do_updates_for_size_change()  Windows 0x464940

void __fastcall FUN_00464940(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  float10 fVar8;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)((int *)param_1[0x1d8])[0xd9];
  local_8 = *(undefined4 *)(iVar2 + 0x1ac);
  local_4 = *(undefined4 *)(iVar2 + 0x1b0);
  (**(code **)(*(int *)param_1[0x1d8] + 0x74))(&local_8);
  fVar8 = (float10)FUN_00623ff0();
  if ((float)fVar8 <= 0.0) {
    pcVar7 = *(code **)(*param_1 + 0x74);
    local_8 = param_1[0x6c];
  }
  else {
    pcVar7 = *(code **)(*param_1 + 0x74);
    local_8 = param_1[0x1dc];
  }
  (*pcVar7)((int)register0x00000010 + -0xc);
  uVar6 = 1;
  if (1 < (uint)(*(int *)(param_1[0x1d8] + 0x368) - *(int *)(param_1[0x1d8] + 0x364) >> 2)) {
    do {
      iVar2 = param_1[0x1d8];
      iVar3 = *(int *)(*(int *)(iVar2 + 0x364) + uVar6 * 4);
      fVar1 = *(float *)(iVar3 + 0x1ac) + *(float *)(iVar3 + 0x1a4);
      if (fVar1 <= *(float *)(iVar2 + 0x1ac)) {
        fVar1 = *(float *)(iVar2 + 0x1ac);
      }
      *(float *)(iVar2 + 0x1ac) = fVar1;
      iVar2 = param_1[0x1d8];
      iVar3 = *(int *)(*(int *)(iVar2 + 0x364) + uVar6 * 4);
      fVar1 = *(float *)(iVar3 + 0x1b0) + *(float *)(iVar3 + 0x1a8);
      if (fVar1 <= *(float *)(iVar2 + 0x1b0)) {
        fVar1 = *(float *)(iVar2 + 0x1b0);
      }
      uVar6 = uVar6 + 1;
      *(float *)(iVar2 + 0x1b0) = fVar1;
    } while (uVar6 < (uint)(*(int *)(param_1[0x1d8] + 0x368) - *(int *)(param_1[0x1d8] + 0x364) >> 2
                           ));
  }
  piVar4 = (int *)param_1[0x1d5];
  fVar1 = (float)param_1[0x6b] + (float)param_1[0x67] + 0.01;
  iVar2 = param_1[0x68];
  piVar4[0x69] = (int)fVar1;
  piVar4[0x6a] = iVar2;
  if ((int *)piVar4[0xaa] == (int *)0x0) {
    piVar4[0x67] = (int)fVar1;
    piVar4[0x68] = iVar2;
  }
  else {
    (**(code **)(*(int *)piVar4[0xaa] + 0x6c))(piVar4);
  }
  (**(code **)(*piVar4 + 0x70))();
  FUN_00456fd0();
  piVar4 = (int *)param_1[0x1d8];
  piVar5 = (int *)piVar4[0xaa];
  if ((float)param_1[0x6c] <= (float)piVar4[0x6c]) {
    piVar4[0x69] = 0;
    piVar4[0x6a] = 0;
    if (piVar5 == (int *)0x0) {
      piVar4[0x67] = 0;
      piVar4[0x68] = 0;
    }
    else {
      (**(code **)(*piVar5 + 0x6c))(piVar4);
    }
                    /* WARNING: Could not recover jumptable at 0x00464bf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x70))();
    return;
  }
  fVar1 = (float)param_1[0x6c];
  piVar4[0x69] = 0;
  piVar4[0x6a] = (int)(fVar1 - (float)piVar4[0x6c]);
  if (piVar5 == (int *)0x0) {
    piVar4[0x67] = 0;
    piVar4[0x68] = (int)(fVar1 - (float)piVar4[0x6c]);
  }
  else {
    (**(code **)(*piVar5 + 0x6c))(piVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x00464bae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x70))();
  return;
}

