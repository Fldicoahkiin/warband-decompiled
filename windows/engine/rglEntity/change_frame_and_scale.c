// rglEntity::change_frame_and_scale(rglMatrix_frame const&, rglVec3 const&)  Windows 0x447670

void __thiscall FUN_00447670(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  float *pfVar5;
  float *pfVar6;
  undefined4 unaff_retaddr;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = (float *)(param_1 + 0x58);
  pfVar5 = param_2;
  pfVar6 = pfVar1;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  cVar2 = FUN_00429ba0(param_3);
  if ((cVar2 == '\0') &&
     (local_14 = 0, *(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2 != 0)) {
    do {
      local_10 = *param_3 / *(float *)(param_1 + 0x140);
      local_c = param_3[1] / *(float *)(param_1 + 0x144);
      local_8 = param_3[2] / *(float *)(param_1 + 0x148);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + local_14 * 4) + 0x1c))(&local_10);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + unaff_EBX * 4) + 0x20))(unaff_retaddr);
      local_14 = local_14 + 1;
    } while (local_14 < (uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2));
  }
  if (((*(int *)(param_1 + 0x124) != 0) && (DAT_00a6f3a8 != 0)) && (cVar2 == '\0')) {
    uVar3 = FUN_00428780(**(undefined4 **)(param_1 + 0x118),param_2);
    (**(code **)(**(int **)(param_1 + 0x124) + 0xc))(uVar3);
  }
  *(float *)(param_1 + 0x140) = *param_3;
  *(float *)(param_1 + 0x144) = param_3[1];
  *(float *)(param_1 + 0x148) = param_3[2];
  *(float *)(param_1 + 0x14c) = param_3[3];
  *pfVar1 = *pfVar1 * *param_3;
  *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * *param_3;
  *(float *)(param_1 + 0x60) = *param_3 * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * param_3[1];
  *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x6c) * param_3[1];
  *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x70) * param_3[1];
  *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) * param_3[2];
  *(float *)(param_1 + 0x7c) = param_3[2] * *(float *)(param_1 + 0x7c);
  *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x80) * param_3[2];
  *(undefined1 *)(param_1 + 0x135) = 1;
  return;
}

