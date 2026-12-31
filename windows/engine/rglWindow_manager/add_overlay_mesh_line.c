// rglWindow_manager::add_overlay_mesh_line(rglString const&, float, unsigned int, bool)  Windows 0x4633c0

undefined4 __thiscall
FUN_004633c0(void *this,undefined4 *param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  
  if (*(int *)((int)this + 0xaf4) == 0) {
    iVar5 = FUN_00624936(0x378);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0041c030();
    }
    FUN_00456dc0(uVar6,1);
  }
  iVar5 = *(int *)((int)this + 0x3e58);
  if (iVar5 < 0x50) {
    FUN_00452fb0((void *)(iVar5 * 0x90 + 0xe88 + (int)this),param_1);
    if (DAT_008e2460 != '\0') {
      FUN_004dcb70(*(int *)((int)this + 0x3e58) * 0x90 + 0xe88 + (int)this);
    }
    fVar2 = param_3;
    cVar4 = param_4._0_1_;
    *(char *)(*(int *)((int)this + 0x3e58) + 0x3b88 + (int)this) = param_4._0_1_;
    *(float *)((int)this + *(int *)((int)this + 0x3e58) * 4 + 0x3bd8) = param_2;
    *(float *)((int)this + *(int *)((int)this + 0x3e58) * 4 + 0x3d18) = param_3;
    uVar6 = FUN_00419ab0();
    param_4 = 0.0;
    *(undefined4 *)(*(int *)((int)this + 0xaf4) + 0x134) = uVar6;
    if (cVar4 == '\0') {
      param_1 = (undefined4 *)(*(float *)((int)this + 0x3e60) + 1.0);
      uVar6 = *(undefined4 *)((int)this + 0xaf4);
      uVar11 = 0;
      pfVar10 = (float *)((int)this + 0x3e60);
      local_30 = param_2;
      local_2c = param_2;
      pfVar9 = &param_3;
      pfVar8 = &local_30;
      pfVar7 = &local_20;
      param_3 = fVar2;
    }
    else {
      param_1 = (undefined4 *)0x3f800000;
      uVar11 = 0x10;
      param_3 = -1.0;
      uVar6 = *(undefined4 *)((int)this + 0xaf4);
      local_20 = param_2;
      pfVar10 = &param_3;
      local_1c = param_2;
      pfVar9 = &local_30;
      pfVar8 = &local_20;
      local_30 = fVar2;
      pfVar7 = &local_10;
    }
    pfVar1 = (float *)((int)this + 0x4930);
    FUN_004600c0(pfVar7,*(int *)((int)this + 0x3e58) * 0x90 + 0xe88 + (int)this,pfVar1,pfVar8,uVar6,
                 pfVar9,pfVar10,&param_1,uVar11,&param_4);
    *(int *)((int)this + 0x3e58) = *(int *)((int)this + 0x3e58) + 1;
    *pfVar1 = *pfVar1 - param_2;
    FUN_00459200(&local_30,&local_20,0);
    param_4 = local_20 - local_30;
    local_c = local_1c - local_2c;
    local_20 = param_4 + 0.02;
    local_1c = local_c + 0.02;
    local_30 = local_30 - 0.01;
    local_2c = local_2c - 0.01;
    local_10 = param_4;
    FUN_0045e670(&local_30,&local_20);
    local_20 = *(float *)((int)this + 0x4918);
    local_1c = *(float *)((int)this + 0x491c);
    FUN_0045b600(&local_20,2);
    fVar2 = *(float *)((int)this + 0x3e5c);
    iVar5 = CONCAT22(extraout_var,
                     (ushort)(fVar2 < param_4) << 8 | (ushort)(NAN(fVar2) || NAN(param_4)) << 10 |
                     (ushort)(fVar2 == param_4) << 0xe);
    if (fVar2 < param_4) {
      if (cVar4 != '\0') {
        *(float *)((int)this + 0x3e5c) = param_4;
        return iVar5;
      }
      fVar2 = *(float *)((int)this + 0x3e5c) - param_4;
      fVar3 = *(float *)((int)this + 0x3e60) + fVar2;
      *(float *)((int)this + 0x3e60) = fVar3;
      if (*(float *)((int)this + 0x3e5c) * -0.5 <= fVar3) {
        *(float *)((int)this + 0x3e5c) = param_4;
        param_4 = fVar3;
        uVar6 = FUN_00464630();
        return uVar6;
      }
      param_4 = fVar3 - fVar2 * 0.525;
      *(float *)((int)this + 0x3e60) = param_4;
      *(float *)((int)this + 0x3e5c) = param_4 * -2.1;
      uVar6 = FUN_00464630();
      return uVar6;
    }
  }
  return iVar5;
}

