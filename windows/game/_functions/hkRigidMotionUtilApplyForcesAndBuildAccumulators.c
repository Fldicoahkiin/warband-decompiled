// _hkRigidMotionUtilApplyForcesAndBuildAccumulators  Windows 0x6d9f90

undefined1 * FUN_006d9f90(float *param_1,int *param_2,int param_3,int param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_20;
  int local_1c;
  
  local_1c = param_3 + -1;
  if (local_1c < 0) {
    return param_5;
  }
  pfVar4 = (float *)(param_5 + 0x68);
  do {
    iVar5 = *param_2 + param_4;
    switch(*(undefined1 *)(iVar5 + 8)) {
    case 0:
    case 3:
    case 6:
      fVar3 = param_1[2];
      local_20 = 1.0 - fVar3 * *(float *)(iVar5 + 0xb4);
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xd0) = local_20 * *(float *)(iVar5 + 0xd0);
      *(float *)(iVar5 + 0xd4) = *(float *)(iVar5 + 0xd4) * local_20;
      *(float *)(iVar5 + 0xd8) = *(float *)(iVar5 + 0xd8) * local_20;
      *(float *)(iVar5 + 0xdc) = local_20 * *(float *)(iVar5 + 0xdc);
      fVar3 = 1.0 - *(float *)(iVar5 + 0xb8) * fVar3;
      if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      *(float *)(iVar5 + 0xe0) = fVar3 * *(float *)(iVar5 + 0xe0);
      *(float *)(iVar5 + 0xe4) = *(float *)(iVar5 + 0xe4) * fVar3;
      *(float *)(iVar5 + 0xe8) = *(float *)(iVar5 + 0xe8) * fVar3;
      *(float *)(iVar5 + 0xec) = fVar3 * *(float *)(iVar5 + 0xec);
      FUN_0064e1b0(iVar5 + 0x10);
      *param_5 = 0;
      pfVar4[-0xe] = *(float *)(iVar5 + 0xc0);
      pfVar4[-0xd] = *(float *)(iVar5 + 0xc4);
      pfVar4[-0xc] = *(float *)(iVar5 + 200);
      pfVar4[-0xb] = *(float *)(iVar5 + 0xcc);
      pfVar4[-0x16] = *(float *)(iVar5 + 0xd0);
      pfVar4[-0x15] = *(float *)(iVar5 + 0xd4);
      pfVar4[-0x14] = *(float *)(iVar5 + 0xd8);
      pfVar4[-0x13] = *(float *)(iVar5 + 0xdc);
      fVar1 = (*param_1 - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar5 + 0x6c);
      fVar3 = 1.0 - fVar1;
      pfVar4[-10] = *(float *)(iVar5 + 0x60) * fVar1 + fVar3 * *(float *)(iVar5 + 0x50);
      pfVar4[-9] = *(float *)(iVar5 + 100) * fVar1 + *(float *)(iVar5 + 0x54) * fVar3;
      pfVar4[-8] = *(float *)(iVar5 + 0x68) * fVar1 + *(float *)(iVar5 + 0x58) * fVar3;
      pfVar4[-7] = fVar3 * *(float *)(iVar5 + 0x5c) + *(float *)(iVar5 + 0x6c) * fVar1;
      fVar3 = *(float *)(iVar5 + 0xe0);
      fVar1 = *(float *)(iVar5 + 0xe4);
      fVar2 = *(float *)(iVar5 + 0xe8);
      pfVar4[-0x12] = fVar1 * pfVar4[-2] + fVar3 * pfVar4[-6] + fVar2 * pfVar4[2];
      pfVar4[-0x11] = pfVar4[3] * fVar2 + pfVar4[-5] * fVar3 + pfVar4[-1] * fVar1;
      pfVar4[-0x10] = pfVar4[-4] * fVar3 + *pfVar4 * fVar1 + pfVar4[4] * fVar2;
      pfVar4[-0xf] = 0.0;
      pfVar4[-0x19] = (float)(uint)*(byte *)(iVar5 + 0xbe);
      pfVar4[-0x18] = (float)((int)*(short *)(iVar5 + 0x11e) << 0x10);
      break;
    case 2:
      *param_5 = 0;
      goto LAB_006da246;
    case 4:
      *param_5 = 1;
      pfVar4[-0xb] = 0.0;
      pfVar4[-0xc] = 0.0;
      pfVar4[-0xd] = 0.0;
      pfVar4[-0xe] = 0.0;
      pfVar4[-10] = *(float *)(iVar5 + 0x60);
      pfVar4[-9] = *(float *)(iVar5 + 100);
      pfVar4[-8] = *(float *)(iVar5 + 0x68);
      pfVar4[-7] = *(float *)(iVar5 + 0x6c);
      pfVar4[-0x12] = *(float *)(iVar5 + 0xe0);
      pfVar4[-0x11] = *(float *)(iVar5 + 0xe4);
      pfVar4[-0x10] = *(float *)(iVar5 + 0xe8);
      pfVar4[-0xf] = *(float *)(iVar5 + 0xec);
      pfVar4[-0x16] = *(float *)(iVar5 + 0xd0);
      pfVar4[-0x15] = *(float *)(iVar5 + 0xd4);
      pfVar4[-0x14] = *(float *)(iVar5 + 0xd8);
      pfVar4[-0x13] = *(float *)(iVar5 + 0xdc);
      pfVar4[-6] = 0.0;
      pfVar4[-5] = 0.0;
      pfVar4[-4] = 0.0;
      pfVar4[-3] = 0.0;
      pfVar4[-2] = 0.0;
      pfVar4[-1] = 0.0;
      *pfVar4 = 0.0;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4[3] = 0.0;
      pfVar4[4] = 0.0;
      pfVar4[5] = 0.0;
      pfVar4[-6] = 1.0;
      pfVar4[-1] = 1.0;
      pfVar4[4] = 1.0;
      pfVar4[-0x18] = (float)((int)*(short *)(iVar5 + 0x11e) << 0x10);
      break;
    case 5:
      *param_5 = 1;
      pfVar4[-0x18] = 0.0;
      pfVar4[-0xb] = 0.0;
      pfVar4[-0xc] = 0.0;
      pfVar4[-0xd] = 0.0;
      pfVar4[-0xe] = 0.0;
      pfVar4[-0x13] = 0.0;
      pfVar4[-0x14] = 0.0;
      pfVar4[-0x15] = 0.0;
      pfVar4[-0x16] = 0.0;
      pfVar4[-0xf] = 0.0;
      pfVar4[-0x10] = 0.0;
      pfVar4[-0x11] = 0.0;
      pfVar4[-0x12] = 0.0;
      pfVar4[-7] = 0.0;
      pfVar4[-8] = 0.0;
      pfVar4[-9] = 0.0;
      pfVar4[-10] = 0.0;
      pfVar4[-6] = 0.0;
      pfVar4[-5] = 0.0;
      pfVar4[-4] = 0.0;
      pfVar4[-3] = 0.0;
      pfVar4[-2] = 0.0;
      pfVar4[-1] = 0.0;
      *pfVar4 = 0.0;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4[3] = 0.0;
      pfVar4[4] = 0.0;
      pfVar4[5] = 0.0;
      break;
    case 7:
      *param_5 = 2;
LAB_006da246:
      fVar3 = param_1[2];
      local_20 = 1.0 - fVar3 * *(float *)(iVar5 + 0xb4);
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xd0) = local_20 * *(float *)(iVar5 + 0xd0);
      *(float *)(iVar5 + 0xd4) = *(float *)(iVar5 + 0xd4) * local_20;
      *(float *)(iVar5 + 0xd8) = local_20 * *(float *)(iVar5 + 0xd8);
      *(float *)(iVar5 + 0xdc) = local_20 * *(float *)(iVar5 + 0xdc);
      local_20 = 1.0 - *(float *)(iVar5 + 0xb8) * fVar3;
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xe0) = local_20 * *(float *)(iVar5 + 0xe0);
      *(float *)(iVar5 + 0xe4) = *(float *)(iVar5 + 0xe4) * local_20;
      *(float *)(iVar5 + 0xe8) = local_20 * *(float *)(iVar5 + 0xe8);
      *(float *)(iVar5 + 0xec) = local_20 * *(float *)(iVar5 + 0xec);
      pfVar4[-0xe] = *(float *)(iVar5 + 0xc0);
      pfVar4[-0xd] = *(float *)(iVar5 + 0xc4);
      pfVar4[-0xc] = *(float *)(iVar5 + 200);
      pfVar4[-0xb] = *(float *)(iVar5 + 0xcc);
      fVar1 = (*param_1 - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar5 + 0x6c);
      fVar3 = 1.0 - fVar1;
      pfVar4[-10] = *(float *)(iVar5 + 0x60) * fVar1 + fVar3 * *(float *)(iVar5 + 0x50);
      pfVar4[-9] = *(float *)(iVar5 + 100) * fVar1 + *(float *)(iVar5 + 0x54) * fVar3;
      pfVar4[-8] = *(float *)(iVar5 + 0x68) * fVar1 + *(float *)(iVar5 + 0x58) * fVar3;
      pfVar4[-7] = fVar3 * *(float *)(iVar5 + 0x5c) + *(float *)(iVar5 + 0x6c) * fVar1;
      pfVar4[-0x12] = *(float *)(iVar5 + 0xe0);
      pfVar4[-0x11] = *(float *)(iVar5 + 0xe4);
      pfVar4[-0x10] = *(float *)(iVar5 + 0xe8);
      pfVar4[-0xf] = *(float *)(iVar5 + 0xec);
      pfVar4[-0x16] = *(float *)(iVar5 + 0xd0);
      pfVar4[-0x15] = *(float *)(iVar5 + 0xd4);
      pfVar4[-0x14] = *(float *)(iVar5 + 0xd8);
      pfVar4[-0x13] = *(float *)(iVar5 + 0xdc);
      pfVar4[-6] = 0.0;
      pfVar4[-5] = 0.0;
      pfVar4[-4] = 0.0;
      pfVar4[-3] = 0.0;
      pfVar4[-2] = 0.0;
      pfVar4[-1] = 0.0;
      *pfVar4 = 0.0;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4[3] = 0.0;
      pfVar4[4] = 0.0;
      pfVar4[5] = 0.0;
      pfVar4[-6] = 1.0;
      pfVar4[-1] = 1.0;
      pfVar4[4] = 1.0;
      pfVar4[-0x19] = (float)(uint)*(byte *)(iVar5 + 0xbe);
      pfVar4[-0x18] = (float)((int)*(short *)(iVar5 + 0x11e) << 0x10);
    }
    param_2 = param_2 + 1;
    param_5 = param_5 + 0x80;
    pfVar4 = pfVar4 + 0x20;
    local_1c = local_1c + -1;
    if (local_1c < 0) {
      return param_5;
    }
  } while( true );
}

