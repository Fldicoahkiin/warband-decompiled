// rglSlider_widget::tick(float)  macOS 0x100937a0c

void FUN_100937a0c(long *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_24;
  
  (**(code **)(*param_1 + 0x20))();
  fVar12 = (float)((&DAT_101843d90)[(int)param_1[5]] - param_1[6]) / 100000.0;
  fVar8 = (float)((&DAT_101843d90)[(int)param_1[0xb]] - param_1[0xc]) / 100000.0;
  fVar11 = (float)((&DAT_101843d90)[(int)param_1[0xd]] - param_1[0xe]);
  fVar10 = *(float *)(param_1 + 0x11);
  if (fVar10 <= fVar8) {
    if (*(char *)((long)param_1 + 0xd4) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd4) = 0;
      local_48 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_44 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_40 = 0x3f800000;
      local_38 = fVar11;
      local_24 = fVar12;
      FUN_100901314(0x3f800000,param_1[0x39],&local_48,0);
      local_48 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_44 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_40 = 0x3f800000;
      FUN_100901314(0x3f800000,param_1[0x3d],&local_48,0);
      (**(code **)(*param_1 + 0x48))(param_1);
      local_48 = *(float *)(param_1 + 0x13) * 0.25;
      local_44 = (float)param_1[0x37];
      (**(code **)(*param_1 + 0xf0))(param_1,&local_48);
      *(long *)((long)param_1 + 0x19c) = param_1[0x13];
      fVar11 = local_38;
      fVar12 = local_24;
    }
  }
  else {
    fVar9 = (1.0 / fVar10) *
            (fVar8 * (float)param_1[0x13] + (fVar10 - fVar8) * (float)param_1[0x17]);
    fVar10 = (1.0 / fVar10) *
             (fVar8 * (float)((ulong)param_1[0x13] >> 0x20) +
             (fVar10 - fVar8) * (float)((ulong)param_1[0x17] >> 0x20));
    local_48 = fVar9 / *(float *)((long)param_1 + 0x19c);
    local_44 = fVar10 / *(float *)(param_1 + 0x34);
    local_40 = 0x3f800000;
    local_38 = fVar11;
    local_24 = fVar12;
    FUN_100901314(0x3f800000,param_1[0x39],&local_48,0);
    local_48 = fVar9 / *(float *)((long)param_1 + 0x19c);
    local_44 = fVar10 / *(float *)(param_1 + 0x34);
    local_40 = 0x3f800000;
    FUN_100901314(0x3f800000,param_1[0x3d],&local_48,0);
    (**(code **)(*param_1 + 0x48))(param_1);
    local_48 = fVar9 * 0.25;
    local_44 = (float)param_1[0x37];
    (**(code **)(*param_1 + 0xf0))(param_1,&local_48);
    *(float *)((long)param_1 + 0x19c) = fVar9;
    *(float *)(param_1 + 0x34) = fVar10;
    fVar11 = local_38;
    fVar12 = local_24;
  }
  fVar11 = fVar11 / 100000.0;
  fVar10 = *(float *)((long)param_1 + 0x7c);
  if (fVar10 <= fVar12) {
    if (*(char *)((long)param_1 + 0xd1) == '\0') goto LAB_100937dea;
    *(undefined1 *)((long)param_1 + 0xd1) = 0;
    uVar3 = *(uint *)((long)param_1 + 0xa4);
    *(uint *)(param_1[0x39] + 0x164) = *(uint *)(param_1[0x39] + 0x164) & 0xffffff | uVar3;
    *(uint *)(param_1[0x3d] + 0x164) = *(uint *)(param_1[0x3d] + 0x164) & 0xffffff | uVar3;
    local_48 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | uVar3);
    lVar7 = *param_1;
    local_38 = fVar11;
  }
  else {
    bVar1 = *(byte *)((long)param_1 + 199);
    bVar2 = *(byte *)((long)param_1 + 0xa7);
    local_38 = fVar11;
    fVar11 = (float)_floorf();
    iVar6 = (int)fVar11 +
            (uint)(0.5 < (1.0 / fVar10) * ((float)bVar2 * fVar12 + (fVar10 - fVar12) * (float)bVar1)
                         - fVar11);
    uVar5 = (undefined1)iVar6;
    *(undefined1 *)(param_1[0x39] + 0x167) = uVar5;
    *(undefined1 *)(param_1[0x3d] + 0x167) = uVar5;
    local_48 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | iVar6 * 0x1000000);
    lVar7 = *param_1;
  }
  (**(code **)(lVar7 + 0x180))(param_1);
  fVar11 = local_38;
LAB_100937dea:
  fVar10 = *(float *)((long)param_1 + 0x8c);
  if (fVar10 <= fVar11) {
    if (*(char *)((long)param_1 + 0xd5) != '\0') {
      *(long *)((long)param_1 + 0x1ac) = param_1[0x12];
      plVar4 = (long *)param_1[0x5d];
      if (plVar4 == (long *)0x0) {
        *(long *)((long)param_1 + 0x1a4) = param_1[0x12];
      }
      else {
        (**(code **)(*plVar4 + 0xe0))(plVar4,param_1);
      }
      (**(code **)(*param_1 + 0xe8))(param_1);
      *(undefined1 *)((long)param_1 + 0xd5) = 0;
    }
  }
  else {
    fVar12 = (1.0 / fVar10) *
             (fVar11 * (float)param_1[0x12] + (fVar10 - fVar11) * (float)param_1[0x16]);
    fVar10 = (1.0 / fVar10) *
             (fVar11 * (float)((ulong)param_1[0x12] >> 0x20) +
             (fVar10 - fVar11) * (float)((ulong)param_1[0x16] >> 0x20));
    *(ulong *)((long)param_1 + 0x1ac) = CONCAT44(fVar10,fVar12);
    plVar4 = (long *)param_1[0x5d];
    if (plVar4 == (long *)0x0) {
      *(ulong *)((long)param_1 + 0x1a4) = CONCAT44(fVar10,fVar12);
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,param_1);
    }
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  return;
}

