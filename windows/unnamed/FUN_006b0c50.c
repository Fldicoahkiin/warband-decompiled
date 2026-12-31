// FUN_006b0c50  Windows 0x6b0c50

void __thiscall
FUN_006b0c50(int param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float local_d4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 auStack_8c [4];
  float fStack_88;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  *(float *)(param_1 + 0xd0) = *param_2;
  piVar1 = (int *)(param_1 + 0x10);
  *(float *)(param_1 + 0xd4) = param_2[1];
  *(float *)(param_1 + 0xd8) = param_2[2];
  *(float *)(param_1 + 0xdc) = param_2[3];
  (**(code **)(*(int *)*piVar1 + 0x1c))
            (param_1 + 0xa0,
             *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x74) + 4) * 0.5 + param_3[5],&local_a0);
  fStack_3c = *param_3 - *param_2;
  fStack_38 = param_3[1] - param_2[1];
  fStack_34 = param_3[2] - param_2[2];
  fStack_30 = param_3[3] - param_2[3];
  if (fStack_3c <= 0.0) {
    fStack_bc = fStack_3c;
  }
  else {
    fStack_bc = 0.0;
  }
  if (fStack_38 <= 0.0) {
    fStack_b8 = fStack_38;
  }
  else {
    fStack_b8 = 0.0;
  }
  if (fStack_34 <= 0.0) {
    fStack_b4 = fStack_34;
  }
  else {
    fStack_b4 = 0.0;
  }
  if (fStack_30 <= 0.0) {
    fStack_b0 = fStack_30;
  }
  else {
    fStack_b0 = 0.0;
  }
  if (0.0 <= fStack_3c) {
    fVar7 = fStack_3c;
  }
  else {
    fVar7 = 0.0;
  }
  if (0.0 <= fStack_38) {
    fVar8 = fStack_38;
  }
  else {
    fVar8 = 0.0;
  }
  if (0.0 <= fStack_34) {
    local_d4 = fStack_34;
  }
  else {
    local_d4 = 0.0;
  }
  if (0.0 <= fStack_30) {
    fVar5 = fStack_30;
  }
  else {
    fVar5 = 0.0;
  }
  fStack_ac = fStack_bc + fStack_ac;
  fStack_a8 = fStack_a8 + fStack_b8;
  fStack_a4 = fStack_a4 + fStack_b4;
  local_a0 = local_a0 + fStack_b0;
  fStack_9c = fStack_9c + fVar7;
  fStack_98 = fStack_98 + fVar8;
  fStack_94 = fStack_94 + local_d4;
  fStack_90 = fStack_90 + fVar5;
  FUN_006b3fe0(&fStack_ac);
  fStack_2c = 1.1920929e-07;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x74);
  FUN_00741190(iVar2);
  uStack_24 = *(undefined4 *)(iVar2 + 0x6c);
  fVar6 = (float10)FUN_00623ff0();
  fStack_28 = (float)fVar6;
  fStack_88 = param_3[5];
  iVar2 = *(int *)(param_1 + 0x154);
  fStack_2c = param_3[4];
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x7c);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar4 = *(int **)(*(int *)(param_1 + 0x150) + iVar2 * 4);
    (**(code **)(iVar3 + 0x9ac +
                (uint)*(byte *)((*(int *)(*piVar1 + 0xc) + 0xd) * 0x20 + *(int *)(*piVar4 + 0xc) +
                               iVar3) * 0x14))(piVar1,piVar4,auStack_8c,param_4,param_5);
  }
  return;
}

