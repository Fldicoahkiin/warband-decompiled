// hkpGenericConstraintData::hatchScheme(hkpGenericConstraintDataScheme*, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Windows 0x6bf4e0

void FUN_006bf4e0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *local_144;
  undefined4 *local_140;
  float fStack_13c;
  float fStack_138;
  undefined4 *local_134;
  undefined4 local_130 [8];
  float fStack_110;
  float *local_f8;
  float *local_f4;
  undefined1 local_d0 [32];
  float afStack_b0 [36];
  float *local_20;
  float *local_1c;
  undefined4 local_18;
  
  puVar5 = param_2;
  puVar7 = local_130;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  local_140 = *(undefined4 **)(param_1 + 0x1c);
  local_20 = local_f8;
  local_134 = *(undefined4 **)(param_1 + 0x28);
  local_18 = 0;
  local_1c = local_f4;
  pfVar6 = *(float **)(param_1 + 0x10);
  local_144 = *(float **)(param_1 + 0x10);
  do {
    pfVar3 = local_1c;
    pfVar2 = local_20;
    switch(*local_140) {
    case 0:
      return;
    case 1:
      FUN_00646150(local_20,pfVar6);
      pfVar6 = pfVar6 + 4;
      local_140 = local_140 + 1;
      local_144 = pfVar6;
      break;
    case 2:
      FUN_00646150(local_1c,pfVar6);
      pfVar6 = pfVar6 + 4;
      local_140 = local_140 + 1;
      local_144 = pfVar6;
      break;
    case 3:
      fStack_138 = *pfVar6;
      iVar4 = local_140[1];
      fVar1 = pfVar6[1];
      fStack_13c = pfVar6[2];
      pfVar6 = pfVar6 + 4;
      local_140 = local_140 + 2;
      afStack_b0[iVar4 * 4] =
           fVar1 * local_20[4] + fStack_138 * *local_20 + fStack_13c * local_20[8];
      afStack_b0[iVar4 * 4 + 1] =
           pfVar2[9] * fStack_13c + pfVar2[1] * fStack_138 + pfVar2[5] * fVar1;
      afStack_b0[iVar4 * 4 + 2] =
           fStack_13c * pfVar2[10] + pfVar2[6] * fVar1 + pfVar2[2] * fStack_138;
      afStack_b0[iVar4 * 4 + 3] = 0.0;
      local_144 = pfVar6;
      break;
    case 4:
      fStack_138 = *pfVar6;
      iVar4 = local_140[1];
      fStack_13c = pfVar6[1];
      fVar1 = pfVar6[2];
      pfVar6 = pfVar6 + 4;
      local_140 = local_140 + 2;
      afStack_b0[iVar4 * 4] =
           fStack_13c * local_1c[4] + fStack_138 * *local_1c + fVar1 * local_1c[8];
      afStack_b0[iVar4 * 4 + 1] =
           pfVar3[9] * fVar1 + pfVar3[1] * fStack_138 + pfVar3[5] * fStack_13c;
      afStack_b0[iVar4 * 4 + 2] =
           fVar1 * pfVar3[10] + pfVar3[6] * fStack_13c + pfVar3[2] * fStack_138;
      afStack_b0[iVar4 * 4 + 3] = 0.0;
      local_144 = pfVar6;
      break;
    case 5:
      iVar4 = local_140[1];
      afStack_b0[iVar4 * 4] = *pfVar6;
      local_144 = pfVar6 + 4;
      afStack_b0[iVar4 * 4 + 1] = pfVar6[1];
      afStack_b0[iVar4 * 4 + 2] = pfVar6[2];
      local_140 = local_140 + 2;
      afStack_b0[iVar4 * 4 + 3] = pfVar6[3];
      pfVar6 = local_144;
      break;
    case 6:
      FUN_006bfc40(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      break;
    case 7:
      FUN_006bf100(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      break;
    case 8:
      local_144 = pfVar6 + 0xc;
      FUN_0064eff0(local_20,pfVar6);
      local_140 = local_140 + 1;
      pfVar6 = pfVar6 + 0xc;
      break;
    case 9:
      local_144 = pfVar6 + 0xc;
      FUN_0064eff0(local_1c,pfVar6);
      local_140 = local_140 + 1;
      pfVar6 = pfVar6 + 0xc;
      break;
    case 10:
      FUN_00648b90(local_20);
      local_140 = local_140 + 1;
      break;
    case 0xb:
      FUN_00648b90(local_1c);
      local_140 = local_140 + 1;
      break;
    case 0xc:
      FUN_006bfce0(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      break;
    case 0xd:
      FUN_006bfe10(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      break;
    case 0xe:
      FUN_006c0590(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0xf:
      FUN_006c03d0(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x10:
      FUN_006c0210(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x11:
      FUN_006c02c0(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x12:
      FUN_006bff90(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x13:
      FUN_006c0170(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x14:
      FUN_006c0510(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x15:
      FUN_006bf3a0(&local_140,&local_144,param_1,local_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x16:
      fStack_13c = *pfVar6;
      pfVar6 = pfVar6 + 4;
      fStack_110 = fStack_110 * fStack_13c;
      local_140 = local_140 + 1;
      local_144 = pfVar6;
      break;
    case 0x17:
      fStack_110 = (float)param_2[8];
    default:
      local_140 = local_140 + 1;
      break;
    case 0x18:
      local_140 = local_140 + 1;
      (**(code **)(*(int *)*local_134 + 4))(local_d0,*local_140);
      local_134 = local_134 + 1;
      local_140 = local_140 + 1;
    }
  } while( true );
}

