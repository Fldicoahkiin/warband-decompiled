// _hkVehicleFrictionDescriptionInitValues  macOS 0x10082d650

void FUN_10082d650(float *param_1,long param_2)

{
  undefined *puVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_24;
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  *(float *)(param_2 + 0x10) = param_1[0x24];
  *(float *)(param_2 + 0x68) = param_1[0x27];
  *(float *)(param_2 + 0xcc) = param_1[0x28];
  fVar4 = param_1[0x27];
  *(float *)(param_2 + 0x6c) = 1.0 / fVar4;
  fVar6 = param_1[0x28];
  *(float *)(param_2 + 0xd0) = 1.0 / fVar6;
  fVar4 = (1.0 / fVar4) * param_1[0x25];
  *(float *)(param_2 + 0x5c) = fVar4;
  fVar6 = (1.0 / fVar6) * param_1[0x26];
  *(float *)(param_2 + 0xc0) = fVar6;
  *(float *)(param_2 + 0x60) = 1.0 / fVar4;
  *(float *)(param_2 + 0xc4) = 1.0 / fVar6;
  fVar9 = param_1[2] * param_1[0x12] + param_1[1] * param_1[0x11] + *param_1 * param_1[0x10];
  fVar4 = param_1[0x12] * param_1[6] + param_1[0x11] * param_1[5] + param_1[0x10] * param_1[4];
  fVar6 = ABS(fVar9 - fVar4);
  *(float *)(param_2 + 0xc) = fVar6;
  fVar6 = 1.0 / fVar6;
  *(float *)(param_2 + 0x70) = 1.0 - param_1[0x29];
  *(float *)(param_2 + 0x74) = ABS(fVar4 * fVar6) * param_1[0x29];
  *(float *)(param_2 + 0xd4) = 1.0 - param_1[0x29];
  *(float *)(param_2 + 0xd8) = ABS(fVar6 * fVar9) * param_1[0x29];
  fVar4 = param_1[0xe];
  fVar6 = param_1[0xd];
  fVar9 = param_1[0xc];
  fVar7 = param_1[0x27];
  fVar10 = (*param_1 - param_1[8]) - param_1[0x14] * fVar7;
  fVar5 = (param_1[1] - param_1[9]) - param_1[0x15] * fVar7;
  fVar8 = (param_1[2] - param_1[10]) - fVar7 * param_1[0x16];
  fVar7 = fVar5 * fVar4 - fVar8 * fVar6;
  fVar8 = fVar8 * fVar9 - fVar10 * fVar4;
  fVar5 = fVar10 * fVar6 - fVar5 * fVar9;
  fVar5 = (fVar5 * param_1[0x22] + fVar8 * param_1[0x1e] + fVar7 * param_1[0x1a]) * fVar5 +
          (fVar5 * param_1[0x21] + fVar8 * param_1[0x1d] + fVar7 * param_1[0x19]) * fVar8 +
          (fVar5 * param_1[0x20] + fVar8 * param_1[0x1c] + fVar7 * param_1[0x18]) * fVar7 +
          *(float *)(param_2 + 0x10);
  fVar7 = param_1[0x28];
  fVar8 = (param_1[4] - param_1[8]) - param_1[0x14] * fVar7;
  fVar10 = (param_1[5] - param_1[9]) - param_1[0x15] * fVar7;
  fVar7 = (param_1[6] - param_1[10]) - param_1[0x16] * fVar7;
  fVar11 = fVar10 * fVar4 - fVar7 * fVar6;
  fVar4 = fVar7 * fVar9 - fVar4 * fVar8;
  fVar6 = fVar8 * fVar6 - fVar10 * fVar9;
  pfVar2 = (float *)(param_2 + 0x14);
  local_24 = (param_1[0x22] * fVar6 + param_1[0x1e] * fVar4 + param_1[0x1a] * fVar11) * fVar6 +
             (param_1[0x21] * fVar6 + param_1[0x1d] * fVar4 + param_1[0x19] * fVar11) * fVar4 +
             (param_1[0x20] * fVar6 + param_1[0x1c] * fVar4 + param_1[0x18] * fVar11) * fVar11 +
             *(float *)(param_2 + 0x10);
  lVar3 = 0;
  while( true ) {
    fVar5 = fVar5 * pfVar2[0x12];
    pfVar2[0x14] = fVar5;
    fVar9 = fVar5 * 0.0625;
    pfVar2[0x11] = fVar9;
    fVar4 = (float)_powf(1.0 / fVar9,0x3d888889);
    pfVar2[0x10] = fVar4;
    fVar5 = 1.0 / fVar5;
    fVar6 = (float)_powf(1.0 - fVar9);
    *pfVar2 = 1.0 - fVar6;
    fVar6 = (float)_powf(1.0 - fVar9 * fVar4,fVar5);
    pfVar2[1] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[2] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[3] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[4] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[5] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[6] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[7] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[8] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[9] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[10] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[0xb] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[0xc] = 1.0 - fVar6;
    fVar9 = fVar9 * fVar4;
    fVar6 = (float)_powf(1.0 - fVar9,fVar5);
    pfVar2[0xd] = 1.0 - fVar6;
    fVar4 = (float)_powf(1.0 - fVar9 * fVar4,fVar5);
    pfVar2[0xe] = 1.0 - fVar4;
    pfVar2[0xf] = 1.0;
    if (lVar3 == 1) break;
    fVar5 = (&local_24)[lVar3];
    lVar3 = lVar3 + 1;
    pfVar2 = pfVar2 + 0x19;
  }
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

