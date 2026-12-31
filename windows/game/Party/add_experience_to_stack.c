// Party::add_experience_to_stack(int, int)  Windows 0x559f50

void __thiscall FUN_00559f50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  param_2 = param_2 * 0x20;
  iVar5 = param_2 + *(int *)(param_1 + 0x244);
  iVar4 = *(int *)(iVar5 + 4) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
  if ((*(uint *)(iVar4 + 0x248) & 0x10) != 0) {
    *(int *)(iVar4 + 0x2b4) = *(int *)(iVar4 + 0x2b4) + param_3;
    return;
  }
  if (*(int *)(iVar4 + 0x268) != 0) {
    iVar4 = param_2 + *(int *)(param_1 + 0x244);
    *(float *)(iVar5 + 0x18) = (float)param_3 + *(float *)(iVar5 + 0x18);
    iVar5 = FUN_00559c50(*(undefined4 *)(iVar4 + 4));
    fVar2 = *(float *)(iVar4 + 0x18);
    fVar3 = (float)iVar5;
    if ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2)) {
      do {
        iVar5 = *(int *)(param_1 + 0x244);
        if (*(int *)(param_2 + iVar5) <= *(int *)(param_2 + 0x14 + iVar5)) break;
        piVar1 = (int *)(param_2 + 0x14 + iVar5);
        *piVar1 = *piVar1 + 1;
        iVar5 = param_2 + *(int *)(param_1 + 0x244);
        iVar6 = FUN_00559c50(*(undefined4 *)(param_2 + 4 + *(int *)(param_1 + 0x244)));
        iVar4 = *(int *)(param_1 + 0x244);
        *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) - (float)iVar6;
        iVar5 = FUN_00559c50(*(undefined4 *)(param_2 + 4 + iVar4));
        fVar2 = *(float *)(param_2 + iVar4 + 0x18);
        fVar3 = (float)iVar5;
      } while ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2));
    }
    fVar7 = (float10)*(int *)(*(int *)(param_1 + 0x244) + 0x14 + param_2);
    fVar8 = (float10)*(int *)(*(int *)(param_1 + 0x244) + param_2);
    if ((!NAN(fVar8) && !NAN(fVar7)) && fVar8 < fVar7 != (fVar8 == fVar7)) {
      *(undefined4 *)(param_2 + 0x18 + *(int *)(param_1 + 0x244)) = 0;
    }
  }
  return;
}

