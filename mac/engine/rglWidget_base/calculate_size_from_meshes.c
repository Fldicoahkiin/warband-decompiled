// rglWidget_base::calculate_size_from_meshes()  macOS 0x10092ab44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10092ab44(long *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar13;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined4 uVar14;
  undefined4 uVar16;
  undefined1 auVar15 [16];
  undefined8 local_18;
  
  local_18 = 0;
  if (param_1[0x39] == 0) {
    auVar12 = ZEXT816(0);
    uVar14 = 0x497423f0;
    uVar16 = 0x497423f0;
    auVar15 = _DAT_100b4c320;
  }
  else {
    FUN_1008dcff0();
    auVar15._8_8_ = 0;
    auVar15._0_8_ = *(ulong *)(param_1[0x39] + 0x3a4);
    auVar12 = maxps(ZEXT816(0),auVar15);
    local_18 = auVar12._0_8_;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(ulong *)(param_1[0x39] + 0x394);
    auVar15 = minps(_DAT_100b4c320,auVar1);
    uVar14 = auVar15._0_4_;
    uVar16 = auVar15._4_4_;
  }
  if (param_1[0x3a] != 0) {
    FUN_1008dcff0();
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *(ulong *)(param_1[0x3a] + 0x3a4);
    auVar12 = maxps(auVar12,auVar2);
    local_18 = auVar12._0_8_;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulong *)(param_1[0x3a] + 0x394);
    auVar15 = minps(auVar15,auVar3);
    uVar14 = auVar15._0_4_;
    uVar16 = auVar15._4_4_;
  }
  if (param_1[0x3b] != 0) {
    FUN_1008dcff0();
    auVar4._8_8_ = 0;
    auVar4._0_8_ = *(ulong *)(param_1[0x3b] + 0x3a4);
    auVar12 = maxps(auVar12,auVar4);
    local_18 = auVar12._0_8_;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = *(ulong *)(param_1[0x3b] + 0x394);
    auVar15 = minps(auVar15,auVar5);
    uVar14 = auVar15._0_4_;
    uVar16 = auVar15._4_4_;
  }
  if (param_1[0x3d] != 0) {
    FUN_1008dcff0();
    auVar6._8_8_ = 0;
    auVar6._0_8_ = *(ulong *)(param_1[0x3d] + 0x3a4);
    auVar12 = maxps(auVar12,auVar6);
    local_18 = auVar12._0_8_;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = *(ulong *)(param_1[0x3d] + 0x394);
    auVar15 = minps(auVar15,auVar7);
    uVar14 = auVar15._0_4_;
    uVar16 = auVar15._4_4_;
  }
  if (param_1[0x3c] != 0) {
    FUN_1008dcff0();
    auVar8._8_8_ = 0;
    auVar8._0_8_ = *(ulong *)(param_1[0x3c] + 0x3a4);
    auVar12 = maxps(auVar12,auVar8);
    local_18 = auVar12._0_8_;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = *(ulong *)(param_1[0x3c] + 0x394);
    auVar15 = minps(auVar15,auVar9);
    uVar14 = auVar15._0_4_;
    uVar16 = auVar15._4_4_;
  }
  uVar11 = auVar12._0_8_;
  if (param_1[0x3e] != 0) {
    FUN_1008dcff0();
    auVar10._8_8_ = 0;
    auVar10._0_8_ = *(ulong *)(param_1[0x3e] + 0x3a4);
    auVar12 = maxps(auVar12,auVar10);
    local_18 = auVar12._0_8_;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = *(ulong *)(param_1[0x3e] + 0x394);
    auVar15 = minps(auVar15,auVar12);
    uVar16 = auVar15._4_4_;
    uVar14 = auVar15._0_4_;
    uVar11 = local_18;
  }
  fVar13 = (float)((ulong)uVar11 >> 0x20);
  if (0.0 < SQRT(fVar13 * fVar13 + (float)uVar11 * (float)uVar11)) {
    (**(code **)(*param_1 + 0xf0))(param_1,&local_18);
    *(undefined4 *)((long)param_1 + 0x1bc) = uVar14;
    *(undefined4 *)(param_1 + 0x38) = uVar16;
  }
  return;
}

