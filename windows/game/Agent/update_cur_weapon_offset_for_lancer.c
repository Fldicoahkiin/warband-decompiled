// Agent::update_cur_weapon_offset_for_lancer()  Windows 0x4ca8d0

void __fastcall FUN_004ca8d0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float local_5c;
  double local_58;
  undefined4 local_50;
  float local_4c;
  float local_48;
  int local_44;
  undefined1 local_40 [52];
  float local_c;
  
  iVar1 = *(int *)(param_1 + 0x830);
  piVar4 = (int *)0x0;
  if ((-1 < iVar1) && (-1 < *(int *)(param_1 + 0x7d4 + iVar1 * 8))) {
    piVar4 = (int *)(param_1 + 0x7d4 + iVar1 * 8);
  }
  iVar5 = -1;
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    local_44 = piVar4[1];
    if (((-1 < iVar5) && (*(int *)(param_1 + 0x844 + iVar1 * 4) != 0)) &&
       ((*(uint *)(iVar5 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      iVar5 = iVar5 + 1;
    }
  }
  local_48 = *(float *)(param_1 + 0x28c);
  if (-1 < iVar5) {
    uVar2 = *(uint *)(param_1 + 0x114);
    if ((((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_008b829c + 8))) &&
        ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x6200) != 0 &&
         ((*(int *)(param_1 + 0x6e4) == 0x84 || (*(int *)(param_1 + 0x6e4) == 0x85)))))) &&
       (iVar1 = iVar5 * 0xc38 + DAT_008b8554, (*(uint *)(iVar1 + 0xbd0) & 0x40000000) != 0)) {
      local_50 = 0x3f800000;
      local_4c = *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + 200) /
                 0.1;
      local_58 = (double)CONCAT44(local_58._4_4_,0x3f000000);
      local_5c = (float)*(int *)(iVar1 + 0xc10) * 0.01 * 0.18;
      fVar6 = (float10)FUN_0041ea60(&local_5c,&local_58);
      local_58 = (double)fVar6;
      fVar6 = (float10)FUN_0041ea60(&local_4c,&local_50);
      fVar6 = fVar6 * (float10)local_58;
      goto LAB_004caa32;
    }
  }
  fVar6 = (float10)0;
LAB_004caa32:
  *(float *)(param_1 + 0x28c) = (float)fVar6;
  if (((*(float *)(param_1 + 0x28c) != local_48) && (-1 < *(int *)(param_1 + 0x830))) &&
     (*(int *)(param_1 + 0x74c + *(int *)(param_1 + 0x830) * 4) != 0)) {
    local_48 = (float)FUN_004a00c0();
    FUN_004a0140(local_40);
    local_c = local_c + *(float *)(param_1 + 0x28c);
    uVar3 = *(undefined4 *)(param_1 + 0x74c + *(int *)(param_1 + 0x830) * 4);
    FUN_004c2fb0(uVar3);
    FUN_004c5020(&local_48,uVar3,local_40);
  }
  return;
}

