// Agent::drop_item_aux(int const&, float const&)  macOS 0x100a876c2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a876c2(long param_1,int *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  float local_40 [4];
  
  local_50 = *(undefined8 *)(param_1 + 0xc0);
  local_58 = *(undefined8 *)(param_1 + 0xb8);
  local_60 = *(undefined8 *)(param_1 + 0xb0);
  local_68 = *(undefined8 *)(param_1 + 0xa8);
  local_70 = *(undefined8 *)(param_1 + 0xa0);
  local_78 = *(undefined8 *)(param_1 + 0x98);
  local_88 = *(undefined8 *)(param_1 + 0x88);
  local_80 = *(undefined8 *)(param_1 + 0x90);
  FUN_1009a86dc(*DAT_1018450c8,&local_58,local_40,local_48);
  local_40[0] = local_40[0] + 0.1;
  fVar2 = *param_3;
  fVar7 = 0.0;
  if (0.0 < fVar2) {
    uVar3 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fVar10 = (float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
    DAT_1012c4b10 = uVar3 * 0x343fd + 0x269ec3;
    fVar8 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
    fVar9 = SQRT(fVar8 * fVar8 + fVar10 * fVar10 + 0.0);
    if (fVar9 <= 1e-10) {
      fVar8 = 1.0;
      fVar9 = 0.0;
    }
    else {
      fVar9 = 1.0 / fVar9;
      fVar7 = fVar10 * fVar9;
      fVar8 = fVar8 * fVar9;
      fVar9 = fVar9 * 0.0;
    }
    if ((fVar2 != 1.0) || (NAN(fVar2))) {
      fVar7 = fVar7 * fVar2;
      fVar8 = fVar8 * fVar2;
      fVar9 = fVar9 * fVar2;
    }
    local_58 = CONCAT44(fVar8 + local_58._4_4_,fVar7 + (float)local_58);
    local_40[0] = fVar9 + local_40[0];
  }
  local_50 = CONCAT44(local_50._4_4_,local_40[0]);
  local_40[1] = -NAN;
  local_40[2] = 8.40779e-45;
  local_40[3] = (float)_DAT_1014b36ac;
  iVar4 = FUN_100a18d44(DAT_1018450c8,local_40 + 2,param_1 + 0x9a4 + (long)*param_2 * 8,
                        param_1 + 0x9a8 + (long)*param_2 * 8,&local_88,local_40 + 1,local_40 + 3);
  if (DAT_101464ca8 != 1) {
    _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
    _DAT_10145d640 = (long)*(int *)(param_1 + 0x9a4 + (long)*param_2 * 8);
    _DAT_10145d648 = (long)iVar4;
    if (0 < *(int *)(DAT_103839480 + 0x1f0 + (long)*(int *)(DAT_1018450c8 + 0x190b) * 0x208)) {
      piVar1 = (int *)(DAT_103839480 + 0x1f0 + (long)*(int *)(DAT_1018450c8 + 0x190b) * 0x208);
      lVar6 = 0;
      lVar5 = 0;
      do {
        FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar6,0xffffffca);
        lVar5 = lVar5 + 1;
        lVar6 = lVar6 + 400;
      } while (lVar5 < *piVar1);
    }
  }
  *(undefined4 *)(param_1 + 0x9a4 + (long)*param_2 * 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9a8 + (long)*param_2 * 8) = 0;
  *(undefined4 *)(param_1 + 0xa14 + (long)*param_2 * 4) = 0;
  *(undefined1 *)(param_1 + 0x9f4 + (long)*param_2) = 0;
  FUN_1009ba336(param_1);
  iVar4 = *param_2;
  if (*(int *)(param_1 + 0xa00) == iVar4) {
    local_40[2] = 0.0;
    local_40[3] = -NAN;
    FUN_100a75140(param_1);
    iVar4 = *param_2;
  }
  if (*(int *)(param_1 + 0xa04) == iVar4) {
    local_40[2] = 1.4013e-45;
    local_40[3] = -NAN;
    FUN_100a75140(param_1);
  }
  return;
}

