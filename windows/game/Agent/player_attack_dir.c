// Agent::player_attack_dir(int) const  Windows 0x4b00d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_004b00d0(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40 [16];
  
  iVar7 = -1;
  iVar6 = 0;
  if (DAT_00861958 - 1U < 2) {
    local_60 = _DAT_008e3094;
    param_2 = _DAT_008e3098 * _DAT_0086197c;
    if (DAT_008618fc != 0) {
      param_2 = -param_2;
    }
    if (DAT_00861958 == 2) {
      local_60 = -_DAT_008e3094;
      param_2 = -param_2;
    }
    if (local_60 <= param_2) {
      if (local_60 < -param_2) {
        iVar7 = 1;
        goto LAB_004b0404;
      }
LAB_004b0179:
      iVar7 = 3;
      goto LAB_004b0404;
    }
    if (-param_2 < local_60) {
      iVar7 = 2;
      goto LAB_004b0404;
    }
  }
  else {
    if (DAT_00861958 != 3) {
      iVar7 = ((uint)param_2 & 0xf) * 0x6200 +
              *(int *)(*(int *)(DAT_008b829c + 0x20) + ((uint)param_2 >> 4) * 4);
      if (*(int *)(iVar7 + 0x868) == 0) {
        return 0;
      }
      param_2 = -1.5707964;
      puVar8 = (undefined4 *)(DAT_008b829c + 0xc6d4);
      puVar9 = local_40;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_00423c90(local_40,&param_2);
      local_60 = *(float *)(iVar7 + 0x40);
      local_5c = *(float *)(iVar7 + 0x44);
      local_58 = *(float *)(iVar7 + 0x48) + 0.7;
      local_54 = *(float *)(iVar7 + 0x4c);
      if (*(int *)(iVar7 + 0x28) == 0) {
        param_2 = 1.26117e-44;
        iVar6 = FUN_004accb0(&param_2);
        pfVar5 = (float *)FUN_0040f400((void *)(iVar7 + 0xc4),&local_50,(float *)(iVar6 + 0x30));
        local_60 = *pfVar5;
        local_5c = pfVar5[1];
        local_58 = pfVar5[2];
        local_54 = pfVar5[3];
      }
      FUN_00410d10(local_40,&local_50,&local_60);
      param_2 = 1.0 / local_4c;
      local_60 = param_2 * local_50;
      local_5c = param_2 * local_48;
      fVar3 = local_5c * 0.4;
      if ((fVar3 - 0.02 <= local_60) || (-0.02 - fVar3 <= local_60)) {
        if ((local_60 <= fVar3 + 0.02) || (local_60 <= 0.02 - fVar3)) {
          if (-0.1 <= local_5c) {
            iVar7 = 0;
            iVar6 = 2;
            if (local_60 <= 0.0) {
              iVar6 = 1;
            }
          }
          else {
            iVar7 = 3;
            iVar6 = 0;
          }
        }
        else {
          iVar7 = 2;
          iVar6 = 0;
        }
      }
      else {
        iVar7 = 1;
        iVar6 = 0;
      }
      uVar2 = *(uint *)(param_1 + 0x114);
      if ((int)uVar2 < 0) goto LAB_004b0404;
      local_60 = *(float *)(param_1 + 0x61b8);
      local_5c = *(float *)(param_1 + 0x61bc);
      fVar10 = (float10)FUN_004a7ec0(param_1 + 0x10,&local_60);
      param_2 = (float)fVar10;
      if (*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x2c0 +
                    (uVar2 & 0xf) * 0x6200) <= 1.0) {
        if ((param_2 < 0.0) && (iVar7 == 2)) {
          iVar7 = 1;
          goto LAB_004b0404;
        }
        if ((param_2 <= 0.0) || (iVar7 != 1)) goto LAB_004b0404;
      }
      else {
        iVar6 = 0;
        if (param_2 < 0.0) {
          iVar7 = 1;
          goto LAB_004b0404;
        }
      }
      iVar7 = 2;
      goto LAB_004b0404;
    }
    iVar1 = *(int *)(DAT_008b829c + 0x56a8c);
    if (iVar1 == 0) goto LAB_004b0179;
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        iVar7 = 2;
      }
      else if (iVar1 == 3) {
        iVar7 = 1;
      }
      goto LAB_004b0404;
    }
  }
  iVar7 = 0;
  iVar6 = 3;
LAB_004b0404:
  cVar4 = FUN_004a8450(0,iVar7);
  if (cVar4 == '\0') {
    iVar7 = iVar6;
  }
  return iVar7;
}

