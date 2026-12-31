// hkpMouseSpringAction::applyAction(hkStepInfo const&)  macOS 0x10081d950

void FUN_10081d950(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined1 local_148 [48];
  undefined1 local_118 [48];
  undefined1 local_e8 [48];
  undefined1 local_b8 [48];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  lVar5 = *(long *)(param_1 + 0x30);
  FUN_1007faba0(&local_48,lVar5 + 0x170,param_1 + 0x40);
  fVar8 = local_48 - *(float *)(param_1 + 0x50);
  fVar6 = local_44 - *(float *)(param_1 + 0x54);
  fVar7 = local_40 - *(float *)(param_1 + 0x58);
  lVar3 = FUN_1007ab7b0(lVar5);
  if (lVar3 == 0) {
    plVar4 = (long *)(lVar5 + 0x150);
  }
  else {
    plVar4 = (long *)FUN_1007ab7b0(lVar5);
  }
  uVar1 = *(uint *)((long)plVar4 + 0xdc);
  local_88 = local_48 - *(float *)(lVar5 + 0x1c0);
  local_84 = local_44 - *(float *)(lVar5 + 0x1c4);
  local_80 = local_40 - *(float *)(lVar5 + 0x1c8);
  local_7c = local_3c - *(float *)(lVar5 + 0x1cc);
  FUN_100800220(local_b8,&local_88);
  (**(code **)(*plVar4 + 0x70))(plVar4,local_e8);
  local_58 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  local_78 = (ulong)uVar1;
  local_68 = (ulong)uVar1 << 0x20;
  uStack_50 = (ulong)uVar1;
  FUN_1007ffe00(local_118,local_b8,local_e8);
  FUN_1007ffe00(local_148,local_118,local_b8);
  FUN_1008008c0(&local_78,local_148);
  iVar2 = FUN_100800540(&local_78,&local_78);
  if (iVar2 == 0) {
    lVar3 = lVar5 + 0x150;
    fVar10 = *(float *)(param_1 + 0x6c);
    local_158 = (float)*(undefined8 *)(lVar5 + 0x230);
    fStack_154 = (float)((ulong)*(undefined8 *)(lVar5 + 0x230) >> 0x20);
    fStack_150 = (float)*(undefined8 *)(lVar5 + 0x238);
    fStack_14c = (float)((ulong)*(undefined8 *)(lVar5 + 0x238) >> 0x20);
    _local_158 = CONCAT44(fStack_154 * fVar10,local_158 * fVar10);
    _fStack_150 = CONCAT44(fStack_14c * fVar10,fStack_150 * fVar10);
    FUN_1007c2f90(lVar5);
    (**(code **)(*(long *)(lVar5 + 0x150) + 0xa0))(lVar3,&local_158);
    local_168 = (float)*(undefined8 *)(lVar5 + 0x240);
    fStack_164 = (float)((ulong)*(undefined8 *)(lVar5 + 0x240) >> 0x20);
    fStack_160 = (float)*(undefined8 *)(lVar5 + 0x248);
    fStack_15c = (float)((ulong)*(undefined8 *)(lVar5 + 0x248) >> 0x20);
    _local_168 = CONCAT44(fVar10 * fStack_164,fVar10 * local_168);
    _fStack_160 = CONCAT44(fVar10 * fStack_15c,fVar10 * fStack_160);
    FUN_1007c2f90(lVar5);
    (**(code **)(*(long *)(lVar5 + 0x150) + 0xa8))(lVar3,&local_168);
    local_48 = local_48 - *(float *)(lVar5 + 0x1c0);
    local_44 = local_44 - *(float *)(lVar5 + 0x1c4);
    local_40 = local_40 - *(float *)(lVar5 + 0x1c8);
    fVar10 = *(float *)(param_1 + 0x60);
    fVar11 = *(float *)(param_1 + 100) * *(float *)(param_2 + 0xc);
    fVar8 = ((*(float *)(lVar5 + 0x244) * local_40 - local_44 * *(float *)(lVar5 + 0x248)) +
            *(float *)(lVar5 + 0x230)) * fVar10 + fVar8 * fVar11;
    fVar9 = ((*(float *)(lVar5 + 0x248) * local_48 - local_40 * *(float *)(lVar5 + 0x240)) +
            *(float *)(lVar5 + 0x234)) * fVar10 + fVar6 * fVar11;
    fVar7 = ((local_44 * *(float *)(lVar5 + 0x240) - local_48 * *(float *)(lVar5 + 0x244)) +
            *(float *)(lVar5 + 0x238)) * fVar10 + fVar7 * fVar11;
    fVar10 = (float)local_58 * fVar7 + (float)local_68 * fVar9 + (float)local_78 * fVar8;
    fVar11 = local_58._4_4_ * fVar7 + local_68._4_4_ * fVar9 + local_78._4_4_ * fVar8;
    fVar6 = (float)uStack_50 * fVar7 + (float)uStack_60 * fVar9 + (float)uStack_70 * fVar8;
    local_178 = -fVar10;
    fStack_174 = -fVar11;
    fStack_170 = -fVar6;
    fStack_16c = -(fVar7 * uStack_50._4_4_ + fVar9 * uStack_60._4_4_ + fVar8 * uStack_70._4_4_);
    fVar8 = fVar6 * fVar6 + fVar11 * fVar11 + fVar10 * fVar10;
    fVar6 = *(float *)((long)plVar4 + 0xdc);
    fVar7 = 0.0;
    if ((fVar6 != 0.0) || (NAN(fVar6))) {
      fVar7 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                     0x7f000000U - (int)fVar6);
      fVar7 = (2.0 - fVar6 * fVar7) * fVar7;
      fVar7 = (2.0 - fVar6 * fVar7) * fVar7;
      fVar7 = (2.0 - fVar6 * fVar7) * fVar7;
    }
    fVar7 = *(float *)(param_2 + 8) * *(float *)(param_1 + 0x68) * fVar7;
    if (fVar7 * fVar7 < fVar8) {
      fVar6 = 0.0;
      if (0.0 < fVar8) {
        fVar10 = fVar8 * 0.5;
        fVar6 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
        fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar10 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar10 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar10 * fVar6;
      }
      fVar7 = fVar7 * fVar6;
      local_178 = fVar7 * local_178;
      fStack_174 = fVar7 * fStack_174;
      fStack_170 = fVar7 * fStack_170;
      fStack_16c = fVar7 * fStack_16c;
    }
    FUN_1007c2f90(lVar5);
    (**(code **)(*(long *)(lVar5 + 0x150) + 200))(lVar3,&local_178,&local_48);
    if (0 < *(int *)(param_1 + 0x80)) {
      lVar5 = 0;
      do {
        (**(code **)(*(long *)(param_1 + 0x78) + lVar5 * 8))(param_1,param_2,&local_178);
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < *(int *)(param_1 + 0x80));
    }
  }
  return;
}

