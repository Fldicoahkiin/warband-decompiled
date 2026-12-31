// hkpSpringAction::applyAction(hkStepInfo const&)  macOS 0x10081a330

void FUN_10081a330(long param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  lVar1 = *(long *)(param_1 + 0x30);
  lVar2 = *(long *)(param_1 + 0x38);
  FUN_1007faba0(&local_48,lVar1 + 0x170,param_1 + 0x50);
  FUN_1007faba0(&local_58,lVar2 + 0x170,param_1 + 0x60);
  fVar7 = local_58 - local_48;
  fVar4 = local_54 - local_44;
  fVar6 = local_50 - local_40;
  fVar5 = fVar6 * fVar6 + fVar4 * fVar4 + fVar7 * fVar7;
  if ((0.0 < fVar5) && (fVar5 = SQRT(fVar5), 0.001 <= fVar5)) {
    fVar8 = *(float *)(param_1 + 0x70);
    if (((*(char *)(param_1 + 0x7c) != '\0') || (fVar8 <= fVar5)) &&
       ((*(char *)(param_1 + 0x7d) != '\0' || (fVar5 <= fVar8)))) {
      fVar3 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                     0x7f000000U - (int)fVar5);
      fVar3 = (2.0 - fVar5 * fVar3) * fVar3;
      fVar3 = (2.0 - fVar5 * fVar3) * fVar3;
      fVar3 = (2.0 - fVar5 * fVar3) * fVar3;
      fVar7 = fVar3 * fVar7;
      fVar4 = fVar3 * fVar4;
      fVar6 = fVar3 * fVar6;
      fVar3 = fVar3 * (local_4c - local_3c);
      local_48 = local_48 - *(float *)(lVar1 + 0x1c0);
      local_44 = local_44 - *(float *)(lVar1 + 0x1c4);
      local_40 = local_40 - *(float *)(lVar1 + 0x1c8);
      local_58 = local_58 - *(float *)(lVar2 + 0x1c0);
      local_54 = local_54 - *(float *)(lVar2 + 0x1c4);
      local_50 = local_50 - *(float *)(lVar2 + 0x1c8);
      fVar8 = (fVar5 - fVar8) * *(float *)(param_1 + 0x74) +
              ((((local_54 * *(float *)(lVar2 + 0x240) - local_58 * *(float *)(lVar2 + 0x244)) +
                *(float *)(lVar2 + 0x238)) -
               ((local_44 * *(float *)(lVar1 + 0x240) - local_48 * *(float *)(lVar1 + 0x244)) +
               *(float *)(lVar1 + 0x238))) * fVar6 +
              (((*(float *)(lVar2 + 0x248) * local_58 - local_50 * *(float *)(lVar2 + 0x240)) +
               *(float *)(lVar2 + 0x234)) -
              ((*(float *)(lVar1 + 0x248) * local_48 - local_40 * *(float *)(lVar1 + 0x240)) +
              *(float *)(lVar1 + 0x234))) * fVar4 +
              (((*(float *)(lVar2 + 0x244) * local_50 - local_54 * *(float *)(lVar2 + 0x248)) +
               *(float *)(lVar2 + 0x230)) -
              ((*(float *)(lVar1 + 0x244) * local_40 - local_44 * *(float *)(lVar1 + 0x248)) +
              *(float *)(lVar1 + 0x230))) * fVar7) * *(float *)(param_1 + 0x78);
      fVar5 = -fVar8;
      *(float *)(param_1 + 0x40) = fVar7 * fVar5;
      *(float *)(param_1 + 0x44) = fVar4 * fVar5;
      *(float *)(param_1 + 0x48) = fVar6 * fVar5;
      *(float *)(param_1 + 0x4c) = fVar3 * fVar5;
      FUN_1007c2f90(lVar2);
      (**(code **)(*(long *)(lVar2 + 0x150) + 0xe0))(lVar2 + 0x150,param_1 + 0x40,&local_58);
      *(float *)(param_1 + 0x40) = fVar8 * fVar7;
      *(float *)(param_1 + 0x44) = fVar8 * fVar4;
      *(float *)(param_1 + 0x48) = fVar8 * fVar6;
      *(float *)(param_1 + 0x4c) = fVar8 * fVar3;
      FUN_1007c2f90(lVar1);
      (**(code **)(*(long *)(lVar1 + 0x150) + 0xe0))(lVar1 + 0x150,param_1 + 0x40,&local_48);
    }
  }
  return;
}

