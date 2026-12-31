// hkpCylinderShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008ab760

/* WARNING: Removing unreachable block (ram,0x0001008ab81e) */

undefined1 FUN_1008ab760(long param_1,float *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  undefined1 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_90 [2];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_60 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  uint local_2c;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtrcCylinder";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  fVar11 = param_2[4] - *param_2;
  local_44 = param_2[5] - param_2[1];
  local_40 = param_2[6] - param_2[2];
  if (local_44 == 0.0) {
    local_44 = 0.0;
  }
  if (local_40 == 0.0) {
    local_40 = 0.0;
  }
  local_3c = 0x3f800000;
  local_34 = -3.40282e+38;
  if (-1 < (int)local_44) {
    local_34 = 3.40282e+38;
  }
  local_48 = (float)(~-(uint)(fVar11 == 0.0) & (uint)fVar11);
  local_30 = -3.40282e+38;
  if (-1 < (int)local_40) {
    local_30 = 3.40282e+38;
  }
  if ((fVar11 != 0.0) || (NAN(fVar11))) {
    local_38 = (float)((int)((int)local_48 + 0x7f800000U ^ (uint)local_48) >> 0x1f &
                      0x7f000000U - (int)local_48);
    local_38 = (2.0 - local_48 * local_38) * local_38;
    local_38 = (2.0 - local_48 * local_38) * local_38;
    local_38 = (2.0 - local_48 * local_38) * local_38;
  }
  else {
    local_38 = *(float *)(&DAT_100b4a040 + (ulong)((int)local_48 < 0) * 4);
  }
  if ((local_44 != 0.0) || (NAN(local_44))) {
    local_34 = (float)((int)((int)local_44 + 0x7f800000U ^ (uint)local_44) >> 0x1f &
                      0x7f000000U - (int)local_44);
    local_34 = (2.0 - local_44 * local_34) * local_34;
    local_34 = (2.0 - local_44 * local_34) * local_34;
    local_34 = (2.0 - local_44 * local_34) * local_34;
  }
  if ((local_40 != 0.0) || (NAN(local_40))) {
    local_30 = (float)((int)((int)local_40 + 0x7f800000U ^ (uint)local_40) >> 0x1f &
                      0x7f000000U - (int)local_40);
    local_30 = (2.0 - local_40 * local_30) * local_30;
    local_30 = (2.0 - local_40 * local_30) * local_30;
    local_30 = (2.0 - local_40 * local_30) * local_30;
  }
  fVar10 = 0.0;
  local_2c = (uint)(0.0 <= local_44) * 2 | (uint)(0.0 <= local_48) | (uint)(0.0 <= local_40) << 2 |
             0x3f000000;
  local_58 = *(undefined8 *)param_2;
  uStack_50 = *(undefined8 *)(param_2 + 2);
  fVar11 = *(float *)(param_1 + 0x18);
  local_60[0] = *(float *)(param_1 + 0x1c) + fVar11;
  local_88 = (float)*(undefined8 *)(param_1 + 0x40);
  fStack_84 = (float)((ulong)*(undefined8 *)(param_1 + 0x40) >> 0x20);
  local_78 = (float)*(undefined8 *)(param_1 + 0x30);
  fStack_74 = (float)((ulong)*(undefined8 *)(param_1 + 0x30) >> 0x20);
  fVar6 = local_88 - local_78;
  fVar7 = fStack_84 - fStack_74;
  fStack_80 = (float)*(undefined8 *)(param_1 + 0x48);
  fStack_70 = (float)*(undefined8 *)(param_1 + 0x38);
  fVar8 = fStack_80 - fStack_70;
  fStack_7c = (float)((ulong)*(undefined8 *)(param_1 + 0x48) >> 0x20);
  fStack_6c = (float)((ulong)*(undefined8 *)(param_1 + 0x38) >> 0x20);
  fVar9 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
  if (0.0 < fVar9) {
    fVar10 = fVar9 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
    fVar10 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
  }
  fVar6 = fVar11 * fVar6 * fVar10;
  fVar7 = fVar11 * fVar7 * fVar10;
  fVar8 = fVar11 * fVar8 * fVar10;
  fVar11 = fVar11 * (fStack_7c - fStack_6c) * fVar10;
  _local_78 = CONCAT44(fStack_74 - fVar7,local_78 - fVar6);
  _fStack_70 = CONCAT44(fStack_6c - fVar11,fStack_70 - fVar8);
  _local_88 = CONCAT44(fStack_84 + fVar7,local_88 + fVar6);
  _fStack_80 = CONCAT44(fStack_7c + fVar11,fStack_80 + fVar8);
  local_90[0] = *(undefined4 *)(param_3 + 2);
  iVar3 = FUN_1008abc00(&local_58,&local_78,&local_88,local_60,local_90,&local_a8);
  if (iVar3 == 0) {
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar4 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
    }
    uVar5 = 0;
  }
  else {
    *param_3 = local_a8;
    param_3[1] = uStack_a0;
    *(undefined4 *)(param_3 + 2) = local_90[0];
    *(undefined4 *)((long)param_3 + (long)*(int *)(param_3 + 8) * 4 + 0x20) = 0xffffffff;
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar4 + 8);
    uVar5 = 1;
    if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
    }
  }
  return uVar5;
}

