// Agent::add_stun(float)  Windows 0x4beb50

void __thiscall FUN_004beb50(int param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float10 extraout_ST0;
  undefined1 local_231;
  float local_230;
  int iStack_22c;
  undefined1 local_228 [552];
  
  iStack_22c = ((&DAT_008b84cc)[*(int *)(param_1 + 0x2f8) * 2] - *(int *)(param_1 + 0x304)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x2f8) * 2] <
                     *(uint *)(param_1 + 0x300));
  local_230 = (float)((float10)CONCAT44(iStack_22c,
                                        (&DAT_008b84c8)[*(int *)(param_1 + 0x2f8) * 2] -
                                        *(uint *)(param_1 + 0x300)) / (float10)100000.0);
  fVar4 = (float10)param_2;
  if (-(float10)local_230 < fVar4) {
    uVar3 = FUN_00624870();
    uVar1 = (&DAT_008b84c8)[*(int *)(param_1 + 0x2f8) * 2];
    iVar2 = (&DAT_008b84cc)[*(int *)(param_1 + 0x2f8) * 2];
    *(uint *)(param_1 + 0x300) = uVar1 - uVar3;
    *(uint *)(param_1 + 0x304) = (iVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
    fVar4 = extraout_ST0;
  }
  if (((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) && (0 < *(int *)(param_1 + 0x38))) {
    FUN_0047d160();
    FUN_004814d0(local_228,&param_2);
    FUN_0048afb0(local_228);
    fVar4 = (float10)param_2;
  }
  if ((*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) && ((float10)0.5 < fVar4)) {
    local_230 = 9.80909e-45;
    local_231 = 0;
    FUN_004b7860(&local_231,&local_230);
    return;
  }
  return;
}

