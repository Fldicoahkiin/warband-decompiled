// Mission::add_particle_system_burst(int, rglMatrix_frame const&, int)  Windows 0x4f1d40

int __thiscall FUN_004f1d40(int *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_40 [64];
  
  if ((*(uint *)(param_2 * 0x1c4 + 0x90 + DAT_00a6f414) & 0x20000) != 0) {
    iVar6 = *param_1;
    fVar1 = *(float *)(param_3 + 0x34) - *(float *)(iVar6 + 0x348);
    fVar3 = *(float *)(param_3 + 0x30) - *(float *)(iVar6 + 0x344);
    fVar2 = *(float *)(param_3 + 0x38) - *(float *)(iVar6 + 0x34c);
    if (625.0 < fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
      if (*(float *)(param_2 * 0x1c4 + DAT_00a6f414 + 0x2f8) <= 0.0) {
        return 0;
      }
      iVar6 = FUN_0044aad0();
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      FUN_0050e6f0(iVar6,param_2 + 1,&local_50);
      param_4 = param_4 / 2;
      goto LAB_004f1e3c;
    }
  }
  iVar6 = FUN_0044aad0();
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  FUN_0050e6f0(iVar6,param_2,&local_50);
LAB_004f1e3c:
  puVar7 = (undefined4 *)FUN_00417920(local_40,iVar6 + 0x134);
  iVar5 = *(int *)(iVar6 + 4);
  puVar9 = (undefined4 *)(iVar6 + 0xf4);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  if ((iVar5 != 0) && ((*(byte *)(iVar5 + 0xa4) & 0x40) != 0)) {
    iVar8 = param_1[0x31af] * 0x15c;
    fVar1 = *(float *)(iVar8 + 0x134 + DAT_008b857c);
    iVar5 = iVar8 + DAT_008b857c;
    fVar2 = *(float *)(iVar5 + 0x138);
    fVar3 = *(float *)(iVar5 + 0x144);
    fVar4 = *(float *)(iVar5 + 0x148);
    *(float *)(iVar6 + 0xd8) =
         *(float *)(iVar5 + 0x140) + *(float *)(iVar8 + 0x130 + DAT_008b857c) * 0.3;
    *(float *)(iVar6 + 0xdc) = fVar3 + fVar1 * 0.3;
    *(float *)(iVar6 + 0xe0) = fVar4 + fVar2 * 0.3;
    *(undefined4 *)(iVar6 + 0xe4) = local_54;
  }
  *(uint *)(iVar6 + 0xe8) = *(uint *)(iVar6 + 0xe8) & 0xfffffffe;
  *(undefined4 *)(iVar6 + 0x1a4) = 0;
  *(int *)(iVar6 + 0x1a0) = param_4;
  *(int *)(iVar6 + 0x19c) = param_4;
  return iVar6;
}

