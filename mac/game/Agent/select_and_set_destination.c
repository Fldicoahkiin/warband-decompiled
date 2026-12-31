// Agent::select_and_set_destination(rglVec3 const&, float const&)  macOS 0x100a726cc

void FUN_100a726cc(float param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_38;
  float fStack_34;
  undefined8 local_30;
  
  puVar1 = DAT_1018450c8;
  iVar3 = 0;
  bVar6 = false;
  do {
    local_30 = param_3[1];
    uVar5 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    local_38 = (float)*param_3;
    local_38 = ((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * (param_1 + param_1) +
               local_38;
    fStack_34 = (float)((ulong)*param_3 >> 0x20);
    DAT_1012c4b10 = uVar5 * 0x343fd + 0x269ec3;
    fStack_34 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) *
                (param_1 + param_1) + fStack_34;
    if ((((*(float *)(DAT_1018450c8 + 0x1af2) <= local_38) &&
         (local_38 < *(float *)(DAT_1018450c8 + 0x1af3))) &&
        (*(float *)((long)DAT_1018450c8 + 0xd794) <= fStack_34)) &&
       (fStack_34 < *(float *)((long)DAT_1018450c8 + 0xd79c))) {
      bVar6 = true;
    }
    if (!bVar6) {
      param_1 = param_1 * 0.9;
    }
    iVar3 = iVar3 + (uint)!bVar6;
  } while ((iVar3 < 0x20) && (!bVar6));
  fVar9 = *(float *)(param_2 + 0xa48) - fStack_34;
  fVar7 = *(float *)(param_2 + 0xa44) - local_38;
  fVar8 = *(float *)(param_2 + 0xa4c) - (float)local_30;
  if (1e-06 <= fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7) {
    lVar4 = *(long *)(param_2 + 0xa68);
    if ((lVar4 == 0) ||
       ((cVar2 = FUN_100a739ee(lVar4,&local_38), cVar2 == '\0' &&
        (lVar4 = FUN_100a73c0e(*puVar1,&local_38,lVar4), lVar4 == 0)))) {
      lVar4 = FUN_100a384f0(*puVar1,&local_38);
    }
    FUN_100a73aaa(param_2,&local_38,lVar4);
    return;
  }
  *(undefined4 *)(param_2 + 0x8b6c) = 1;
  return;
}

