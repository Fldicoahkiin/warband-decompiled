// Party::set_move_mode_formation(int const&)  Windows 0x55b0e0

void __thiscall FUN_0055b0e0(int param_1,uint *param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  
  *(undefined4 *)(param_1 + 0x5354) = 3;
  uVar8 = *param_2;
  *(uint *)(param_1 + 0x5364) = uVar8;
  iVar2 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar8) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar8);
  }
  uVar8 = FUN_004a1f70(uVar8);
  iVar9 = DAT_008b82a0;
  pfVar1 = (float *)(*(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar8 >> 4) * 4) + 0x130 +
                    (uVar8 & 0xf) * 0x5d28);
  uVar8 = *(uint *)(param_1 + 0x5364);
  fVar3 = *pfVar1 - *(float *)(param_1 + 0x130);
  fVar4 = pfVar1[1] - *(float *)(param_1 + 0x134);
  fVar5 = pfVar1[2] - *(float *)(param_1 + 0x138);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar8) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar8);
  }
  uVar8 = FUN_004a1f70(uVar8);
  pfVar1 = (float *)(*(int *)(*(int *)(iVar9 + 0x140b8) + ((int)uVar8 >> 4) * 4) + 0x130 +
                    (uVar8 & 0xf) * 0x5d28);
  fVar6 = *pfVar1 - *(float *)(param_1 + 0x534c);
  fVar7 = pfVar1[1] - *(float *)(param_1 + 0x5350);
  if (10.0 < fVar6 * fVar6 + fVar7 * fVar7) {
    *(undefined4 *)(param_1 + 0x533c) = 0;
    if (10.0 < fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5) {
      *(undefined4 *)(param_1 + 0x5344) = 1;
    }
    iVar2 = DAT_008b82a0;
    uVar8 = *(uint *)(param_1 + 0x5364);
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar8) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar8);
    }
    uVar8 = FUN_004a1f70(uVar8);
    iVar9 = (uVar8 & 0xf) * 0x5d28;
    iVar2 = *(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar8 >> 4) * 4);
    *(undefined4 *)(param_1 + 0x534c) = *(undefined4 *)(iVar2 + 0x130 + iVar9);
    *(undefined4 *)(param_1 + 0x5350) = *(undefined4 *)(iVar2 + 0x134 + iVar9);
    return;
  }
  return;
}

