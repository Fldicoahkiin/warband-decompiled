// hkpVehicleInstance::updateWheels(float, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*)  Windows 0x74f6c0

void __thiscall FUN_0074f6c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 *local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar4 = *(int *)(param_1 + 0x18);
  local_68 = 0;
  if ('\0' < *(char *)(*(int *)(param_1 + 0x1c) + 0x20)) {
    local_6c = (undefined4 *)(param_3 + 0x2c);
    local_5c = 0;
    local_64 = 0;
    local_60 = 0x2c;
    puVar9 = (undefined4 *)(param_3 + 0x18);
    do {
      fVar8 = 0.0;
      iVar1 = local_64 + *(int *)(param_1 + 0x48);
      *(undefined4 *)(iVar1 + 0x70) = puVar9[0xc];
      iVar5 = *(int *)(param_1 + 0x48);
      *(undefined4 *)(local_64 + iVar5) = puVar9[-6];
      iVar5 = local_64 + iVar5;
      *(undefined4 *)(iVar5 + 4) = puVar9[-5];
      *(undefined4 *)(iVar5 + 8) = puVar9[-4];
      *(undefined4 *)(iVar5 + 0xc) = puVar9[-3];
      *(undefined4 *)(iVar5 + 0x10) = puVar9[-2];
      *(undefined4 *)(iVar5 + 0x14) = puVar9[-1];
      *(undefined4 *)(iVar5 + 0x18) = *puVar9;
      *(undefined4 *)(iVar5 + 0x1c) = puVar9[1];
      *(undefined4 *)(iVar5 + 0x20) = puVar9[2];
      *(undefined4 *)(local_64 + 0x24 + *(int *)(param_1 + 0x48)) = puVar9[3];
      *(undefined4 *)(local_60 + -4 + *(int *)(param_1 + 0x48)) = local_6c[-1];
      *(undefined4 *)(local_60 + *(int *)(param_1 + 0x48)) = *local_6c;
      *(undefined4 *)(local_60 + 4 + *(int *)(param_1 + 0x48)) = local_6c[1];
      *(undefined4 *)(local_60 + 8 + *(int *)(param_1 + 0x48)) = local_6c[2];
      *(undefined4 *)(local_60 + 0xc + *(int *)(param_1 + 0x48)) = local_6c[3];
      *(undefined4 *)(local_60 + 0x10 + *(int *)(param_1 + 0x48)) = local_6c[4];
      *(undefined4 *)(local_60 + 0x14 + *(int *)(param_1 + 0x48)) = local_6c[5];
      *(undefined4 *)(local_60 + 0x18 + *(int *)(param_1 + 0x48)) = local_6c[6];
      pfVar2 = (float *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x10 + local_5c);
      fVar3 = *(float *)(*(int *)(param_1 + 0xc0) + local_68 * 4) * 0.5;
      fVar6 = fVar3 * *pfVar2;
      fVar7 = pfVar2[1] * fVar3;
      fVar3 = fVar3 * pfVar2[2];
      if (fVar6 * fVar6 + fVar7 * fVar7 + fVar3 * fVar3 + 1.0 != 0.0) {
        fVar10 = (float10)FUN_00623ff0();
        fVar8 = 1.0 / (float)fVar10;
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      *(float *)(iVar1 + 0xb0) = fVar8 * fVar6;
      *(float *)(iVar1 + 0xb4) = fVar8 * fVar7;
      *(float *)(iVar1 + 0xb8) = fVar3 * fVar8;
      *(float *)(iVar1 + 0xbc) = fVar8;
      *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(iVar5 + 0x50);
      *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(iVar5 + 0x54);
      *(undefined4 *)(iVar1 + 0x98) = *(undefined4 *)(iVar5 + 0x58);
      *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(iVar5 + 0x5c);
      fVar3 = *(float *)(iVar1 + 0xbc);
      fVar6 = fVar3 * fVar3 - 0.5;
      fVar7 = *(float *)(iVar1 + 0xb8) * *(float *)(iVar1 + 0x98) +
              *(float *)(iVar1 + 0xb0) * *(float *)(iVar1 + 0x90) +
              *(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xb4);
      local_20 = (*(float *)(iVar1 + 0xb4) * *(float *)(iVar1 + 0x98) -
                 *(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xb8)) * fVar3 +
                 fVar6 * *(float *)(iVar1 + 0x90) + fVar7 * *(float *)(iVar1 + 0xb0);
      local_1c = (*(float *)(iVar1 + 0x90) * *(float *)(iVar1 + 0xb8) -
                 *(float *)(iVar1 + 0xb0) * *(float *)(iVar1 + 0x98)) * fVar3 +
                 *(float *)(iVar1 + 0xb4) * fVar7 + *(float *)(iVar1 + 0x94) * fVar6;
      local_18 = (*(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xb0) -
                 *(float *)(iVar1 + 0x90) * *(float *)(iVar1 + 0xb4)) * fVar3 +
                 *(float *)(iVar1 + 0xb8) * fVar7 + *(float *)(iVar1 + 0x98) * fVar6;
      local_14 = fVar3 * 0.0 + fVar7 * *(float *)(iVar1 + 0xbc) + fVar6 * *(float *)(iVar1 + 0x9c);
      local_20 = local_20 + local_20;
      local_1c = local_1c + local_1c;
      local_18 = local_18 + local_18;
      local_14 = local_14 + local_14;
      FUN_00646270(iVar4 + 0xf0,&local_20);
      local_6c = local_6c + 0x18;
      local_5c = local_5c + 0x30;
      local_64 = local_64 + 0xe0;
      local_60 = local_60 + 0xe0;
      local_68 = local_68 + 1;
      puVar9 = puVar9 + 0x18;
    } while (local_68 < *(char *)(*(int *)(param_1 + 0x1c) + 0x20));
  }
  return;
}

