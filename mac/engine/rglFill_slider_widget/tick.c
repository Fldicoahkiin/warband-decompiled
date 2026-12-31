// rglFill_slider_widget::tick(float)  macOS 0x100ae98e4

void FUN_100ae98e4(long *param_1)

{
  long *plVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_24;
  
  (**(code **)(*param_1 + 0x20))();
  fVar10 = (float)((&DAT_101843d90)[(int)param_1[5]] - param_1[6]) / 100000.0;
  fVar6 = (float)((&DAT_101843d90)[(int)param_1[0xb]] - param_1[0xc]) / 100000.0;
  fVar9 = (float)((&DAT_101843d90)[(int)param_1[0xd]] - param_1[0xe]);
  fVar8 = *(float *)(param_1 + 0x11);
  if (fVar8 <= fVar6) {
    if (*(char *)((long)param_1 + 0xd4) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd4) = 0;
      *(float *)(param_1 + 0x67) = (*(float *)(param_1 + 0x13) * 0.25) / 0.642;
      *(float *)((long)param_1 + 0x33c) = *(float *)((long)param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
      *(undefined4 *)((long)param_1 + 0x334) = 0xcbb14326;
      local_48 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_44 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_40 = 0x3f800000;
      local_38 = fVar9;
      local_24 = fVar10;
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
      fVar9 = local_38;
      fVar10 = local_24;
    }
  }
  else {
    fVar7 = (1.0 / fVar8) * (fVar6 * (float)param_1[0x13] + (fVar8 - fVar6) * (float)param_1[0x17]);
    fVar8 = (1.0 / fVar8) *
            (fVar6 * (float)((ulong)param_1[0x13] >> 0x20) +
            (fVar8 - fVar6) * (float)((ulong)param_1[0x17] >> 0x20));
    *(float *)(param_1 + 0x67) = (fVar7 * 0.25) / 0.642;
    *(float *)((long)param_1 + 0x33c) = fVar8;
    *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
    *(undefined4 *)((long)param_1 + 0x334) = 0xcbb14326;
    local_48 = fVar7 / *(float *)((long)param_1 + 0x19c);
    local_44 = fVar8 / *(float *)(param_1 + 0x34);
    local_40 = 0x3f800000;
    local_38 = fVar9;
    local_24 = fVar10;
    FUN_100901314(0x3f800000,param_1[0x39],&local_48,0);
    local_48 = fVar7 / *(float *)((long)param_1 + 0x19c);
    local_44 = fVar8 / *(float *)(param_1 + 0x34);
    local_40 = 0x3f800000;
    FUN_100901314(0x3f800000,param_1[0x3d],&local_48,0);
    (**(code **)(*param_1 + 0x48))(param_1);
    local_44 = (float)param_1[0x37];
    local_48 = fVar7 * 0.25;
    (**(code **)(*param_1 + 0xf0))(param_1,&local_48);
    *(float *)((long)param_1 + 0x19c) = fVar7;
    *(float *)(param_1 + 0x34) = fVar8;
    fVar9 = local_38;
    fVar10 = local_24;
  }
  fVar9 = fVar9 / 100000.0;
  fVar8 = *(float *)((long)param_1 + 0x7c);
  if (fVar8 <= fVar10) {
    if (*(char *)((long)param_1 + 0xd1) == '\0') goto LAB_100ae9d49;
    *(undefined1 *)((long)param_1 + 0xd1) = 0;
    uVar5 = *(uint *)((long)param_1 + 0xa4);
    *(uint *)(param_1 + 0x69) = uVar5;
    *(undefined4 *)((long)param_1 + 0x334) = 0xcbb14326;
    *(uint *)(param_1[0x39] + 0x164) = *(uint *)(param_1[0x39] + 0x164) & 0xffffff | uVar5;
    *(uint *)(param_1[0x3d] + 0x164) = *(uint *)(param_1[0x3d] + 0x164) & 0xffffff | uVar5;
    local_48 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | uVar5);
    lVar4 = *param_1;
    local_38 = fVar9;
  }
  else {
    local_24 = (1.0 / fVar8) *
               ((float)*(byte *)((long)param_1 + 0xa7) * fVar10 +
               (fVar8 - fVar10) * (float)*(byte *)((long)param_1 + 199));
    local_38 = fVar9;
    fVar8 = (float)_floorf();
    iVar3 = (int)fVar8 + (uint)(0.5 < local_24 - fVar8);
    uVar5 = iVar3 * 0x1000000;
    *(uint *)(param_1 + 0x69) = uVar5;
    *(undefined4 *)((long)param_1 + 0x334) = 0xcbb14326;
    uVar2 = (undefined1)iVar3;
    *(undefined1 *)(param_1[0x39] + 0x167) = uVar2;
    *(undefined1 *)(param_1[0x3d] + 0x167) = uVar2;
    local_48 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | uVar5);
    lVar4 = *param_1;
  }
  (**(code **)(lVar4 + 0x180))(param_1);
  fVar9 = local_38;
LAB_100ae9d49:
  fVar8 = *(float *)((long)param_1 + 0x8c);
  if (fVar8 <= fVar9) {
    if (*(char *)((long)param_1 + 0xd5) != '\0') {
      *(long *)((long)param_1 + 0x1ac) = param_1[0x12];
      plVar1 = (long *)param_1[0x5d];
      if (plVar1 == (long *)0x0) {
        *(long *)((long)param_1 + 0x1a4) = param_1[0x12];
      }
      else {
        (**(code **)(*plVar1 + 0xe0))(plVar1,param_1);
      }
      (**(code **)(*param_1 + 0xe8))(param_1);
      *(undefined1 *)((long)param_1 + 0xd5) = 0;
    }
  }
  else {
    fVar10 = (1.0 / fVar8) * (fVar9 * (float)param_1[0x12] + (fVar8 - fVar9) * (float)param_1[0x16])
    ;
    fVar8 = (1.0 / fVar8) *
            (fVar9 * (float)((ulong)param_1[0x12] >> 0x20) +
            (fVar8 - fVar9) * (float)((ulong)param_1[0x16] >> 0x20));
    *(ulong *)((long)param_1 + 0x1ac) = CONCAT44(fVar8,fVar10);
    plVar1 = (long *)param_1[0x5d];
    if (plVar1 == (long *)0x0) {
      *(ulong *)((long)param_1 + 0x1a4) = CONCAT44(fVar8,fVar10);
    }
    else {
      (**(code **)(*plVar1 + 0xe0))(plVar1,param_1);
    }
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  return;
}

