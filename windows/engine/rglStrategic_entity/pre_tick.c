// rglStrategic_entity::pre_tick(float const&)  Windows 0x4490e0

void __thiscall FUN_004490e0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  int local_a4;
  float afStack_90 [4];
  undefined4 auStack_80 [16];
  undefined4 auStack_40 [16];
  
  if (((*(int **)(param_1 + 0x160) != (int *)0x0) &&
      (local_a4 = param_1, cVar5 = (**(code **)(**(int **)(param_1 + 0x160) + 0x44))(),
      cVar5 != '\0')) && (0.0 < *param_2)) {
    iVar8 = *(int *)(param_1 + 0x160);
    pfVar1 = (float *)(param_1 + 0x88);
    if (((*(float *)(iVar8 + 0x140) == 1.0) && (*(float *)(iVar8 + 0x144) == 1.0)) &&
       (*(float *)(iVar8 + 0x148) == 1.0)) {
      FUN_00410d10((void *)(iVar8 + 0x18),&fStack_b4,pfVar1);
      pfVar6 = (float *)FUN_0040f400((void *)(iVar8 + 0x58),afStack_90,&fStack_b4);
      local_a4 = param_1;
    }
    else {
      fStack_b4 = 1.0 / *(float *)(iVar8 + 0x140);
      puVar9 = (undefined4 *)(iVar8 + 0x18);
      puVar10 = auStack_80;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      fStack_b0 = 1.0 / *(float *)(iVar8 + 0x144);
      fStack_ac = 1.0 / *(float *)(iVar8 + 0x148);
      FUN_00446cc0(auStack_80,&fStack_b4);
      puVar9 = (undefined4 *)(*(int *)(local_a4 + 0x160) + 0x58);
      puVar10 = auStack_40;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      FUN_00446cc0(auStack_40,&fStack_b4);
      FUN_00410d10(auStack_80,&fStack_b4,pfVar1);
      pfVar6 = (float *)FUN_0040f400(auStack_40,afStack_90,&fStack_b4);
    }
    fVar2 = pfVar6[1];
    fVar3 = pfVar6[2];
    fVar4 = pfVar6[3];
    if (((*pfVar6 - *pfVar1 != 0.0) || (fVar2 - *(float *)(param_1 + 0x8c) != 0.0)) ||
       (fVar3 - *(float *)(param_1 + 0x90) != 0.0)) {
      *pfVar1 = *pfVar6;
      *(float *)(param_1 + 0x8c) = fVar2;
      *(float *)(param_1 + 0x90) = fVar3;
      *(float *)(param_1 + 0x94) = fVar4;
      *(undefined1 *)(local_a4 + 0x135) = 1;
    }
  }
  return;
}

