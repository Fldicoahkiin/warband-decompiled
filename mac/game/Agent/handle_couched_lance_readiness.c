// Agent::handle_couched_lance_readiness(float const&)  macOS 0x100a8c3b6

void FUN_100a8c3b6(long param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  
  if (*(int *)(param_1 + 0x2a8) != 1) {
    if (DAT_1014651c0 != 0 || DAT_101464ca8 != 0) {
      bVar1 = DAT_101464ca8 == 0;
      bVar2 = DAT_1014651c0 == 1;
      if (((*(uint *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                               (ulong)(*(uint *)(param_1 + 0x120) >> 4) * 8) + 0x7f8 +
                     (ulong)(*(uint *)(param_1 + 0x120) & 0xf) * 0x94a0) & 0xfffffffe) == 0x230) &&
         (0.0 < *(float *)(param_1 + 0x364))) {
        *(undefined4 *)(param_1 + 0x364) = 0;
      }
      if ((*(uint *)(param_1 + 0x828) | 1) == 0x85) {
        uVar4 = -(uint)(0.9 < *(float *)(param_1 + 0x364));
        fVar5 = *(float *)(param_1 + 0x364) -
                (float)(~uVar4 & (uint)(*param_2 * 0.23) | uVar4 & 0x3de147ae) /
                *(float *)(&DAT_100b4d718 + (ulong)(bVar1 && bVar2) * 4);
        *(float *)(param_1 + 0x364) = fVar5;
      }
      else {
        fVar5 = *(float *)(&DAT_100b4d718 + (ulong)(bVar1 && bVar2) * 4) * *param_2 * 0.15 +
                *(float *)(param_1 + 0x364);
        *(float *)(param_1 + 0x364) = fVar5;
      }
      fVar3 = 0.0;
      if ((fVar5 < 0.0) || (fVar3 = 1.0, 1.0 < fVar5)) {
        fVar5 = fVar3;
        *(float *)(param_1 + 0x364) = fVar5;
      }
      goto LAB_100a8c53b;
    }
  }
  fVar5 = *param_2 * 0.15 + *(float *)(param_1 + 0x364);
  *(float *)(param_1 + 0x364) = fVar5;
  fVar3 = 0.0;
  if ((fVar5 < 0.0) || (fVar3 = 1.0, 1.0 < fVar5)) {
    fVar5 = fVar3;
    *(float *)(param_1 + 0x364) = fVar5;
  }
  if (0.9 < fVar5) {
    *(undefined4 *)(param_1 + 0x368) = 1;
  }
LAB_100a8c53b:
  if ((DAT_101464ca8 != 1) && (fVar5 < 0.01)) {
    *(undefined4 *)(param_1 + 0x368) = 0;
  }
  return;
}

