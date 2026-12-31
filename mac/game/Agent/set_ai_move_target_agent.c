// Agent::set_ai_move_target_agent(int)  macOS 0x100a784ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a784ac(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  ulong uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_38;
  float local_34;
  
  uVar5 = (ulong)(param_2 >> 4);
  lVar6 = (ulong)(param_2 & 0xf) * 0x94a0;
  lVar1 = (long)*(int *)(param_1 + 0x8b60);
  if (lVar1 < 1) {
    local_38 = 0.0;
    local_34 = 1.0;
  }
  else {
    lVar2 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + uVar5 * 8);
    fVar9 = *(float *)(lVar2 + 0x44 + lVar6);
    fVar7 = *(float *)(lVar2 + 0x48 + lVar6);
    fVar8 = *(float *)(lVar2 + 0x4c + lVar6);
    fVar10 = *(float *)(param_1 + 0x2b40 + lVar1 * 0x18) - fVar9;
    fVar11 = *(float *)(param_1 + 0x2b44 + lVar1 * 0x18) - fVar7;
    fVar12 = *(float *)(param_1 + 0x2b48 + lVar1 * 0x18) - fVar8;
    local_34 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10);
    fVar9 = fVar9 - *(float *)(param_1 + 0x44);
    fVar7 = fVar7 - *(float *)(param_1 + 0x48);
    fVar8 = fVar8 - *(float *)(param_1 + 0x4c);
    local_38 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9) * 0.12;
  }
  lVar1 = FUN_100a71c60(param_1);
  lVar2 = FUN_100a71c60(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + uVar5 * 8) + lVar6);
  if (lVar1 != lVar2) {
    if (*(int *)(param_1 + 0x8b58) != 0) {
      if ((local_34 < local_38) ||
         (lVar1 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + uVar5 * 8),
         fVar8 = *(float *)(lVar1 + 0x48 + lVar6) - _DAT_103886c44,
         fVar9 = *(float *)(lVar1 + 0x44 + lVar6) - DAT_103886c40,
         fVar7 = *(float *)(lVar1 + 0x4c + lVar6) - DAT_103886c48,
         SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9) < local_38)) {
        piVar4 = (int *)(param_1 + 0xa78);
        goto LAB_100a7867a;
      }
      lVar1 = FUN_100a71c60(lVar1 + lVar6);
      piVar4 = (int *)(param_1 + 0xa78);
      if (lVar1 == *(long *)(param_1 + 0xa68)) goto LAB_100a7867a;
    }
    *(undefined4 *)(param_1 + 0xa78) = 1;
  }
  piVar4 = (int *)(param_1 + 0x8b58);
LAB_100a7867a:
  *piVar4 = 0;
  *(uint *)(param_1 + 0xb48) = param_2;
  lVar2 = DAT_1018450c8;
  lVar1 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + uVar5 * 8);
  uVar3 = *(undefined8 *)(lVar1 + 0x44 + lVar6);
  *(undefined8 *)(param_1 + 0xa4c) = *(undefined8 *)(lVar1 + 0x4c + lVar6);
  *(undefined8 *)(param_1 + 0xa44) = uVar3;
  lVar1 = *(long *)(*(long *)(lVar2 + 0x28) + uVar5 * 8);
  uVar3 = *(undefined8 *)(lVar1 + 0x9200 + lVar6);
  *(undefined8 *)(param_1 + 0xa5c) = *(undefined8 *)(lVar1 + 0x9208 + lVar6);
  *(undefined8 *)(param_1 + 0xa54) = uVar3;
  uVar3 = FUN_100a71c60(lVar6 + *(long *)(*(long *)(lVar2 + 0x28) + uVar5 * 8));
  *(undefined8 *)(param_1 + 0xa68) = uVar3;
  *(undefined4 *)(param_1 + 0x8b6c) = 2;
  *(undefined1 *)(param_1 + 0x8b64) = 0;
  return;
}

