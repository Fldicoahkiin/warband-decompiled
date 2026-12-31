// Game_mesh_manager::get_mesh_via_copy(int)  macOS 0x1009498ae

long FUN_1009498ae(long *param_1,int param_2)

{
  float fVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  ulong local_a0;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_38;
  float local_34;
  float fStack_30;
  float local_24;
  
  lVar4 = *param_1;
  lVar5 = (long)param_2 * 0x168;
  if (*(long *)(lVar4 + 0x98 + lVar5) == 0) {
    uVar2 = FUN_100a5d7b0(&DAT_10384ba20,lVar4 + lVar5);
    *(undefined8 *)(lVar4 + 0x98 + lVar5) = uVar2;
  }
  lVar3 = FUN_1008d7db0();
  lVar4 = *param_1;
  if ((*(byte *)(lVar4 + 0xa0 + lVar5) & 1) != 0) {
    *(int *)(lVar3 + 0x37c) = *(int *)(lVar3 + 0x37c) + 0x2000;
  }
  local_38 = *(float *)(lVar4 + 0x140 + lVar5);
  local_34 = *(float *)(lVar4 + 0x144 + lVar5);
  fStack_30 = *(float *)(lVar4 + 0x148 + lVar5);
  local_68 = *(float *)(lVar4 + 0x158 + lVar5);
  local_64 = *(float *)(lVar4 + 0x15c + lVar5);
  local_60 = *(float *)(lVar4 + 0x160 + lVar5);
  if ((((local_68 != 1.0) || (NAN(local_68))) || (local_64 != 1.0)) ||
     (((NAN(local_64) || (local_60 != 1.0)) || (NAN(local_60))))) {
    FUN_100901314(0x3f800000,lVar3,&local_68,0);
    lVar4 = *param_1;
  }
  fVar8 = *(float *)(lVar4 + 0x14c + lVar5);
  fVar9 = *(float *)(lVar4 + 0x150 + lVar5);
  fVar1 = *(float *)(lVar4 + 0x154 + lVar5);
  if (((fVar8 != 0.0) || (NAN(fVar8))) ||
     ((fVar9 != 0.0 || (((NAN(fVar9) || (fVar1 != 0.0)) || (NAN(fVar1))))))) {
    local_58 = fVar9;
    local_24 = fVar1;
    uVar2 = ___sincosf_stret(fVar8 * 0.017453292);
    fStack_94 = (float)((ulong)uVar2 >> 0x20);
    fStack_74 = fStack_94 * 0.0;
    fVar8 = (float)uVar2;
    local_78 = fVar8 * 0.0;
    local_88 = local_78 + fStack_74;
    fStack_84 = local_78 + fStack_94;
    fStack_80 = fStack_94 + fStack_94;
    fStack_7c = fStack_94 + fStack_94;
    local_98 = fStack_74 + fVar8;
    local_48 = fStack_94 - local_78;
    local_78 = fStack_74 - local_78;
    fStack_74 = fStack_74 - fVar8;
    fStack_70 = fStack_94 - fStack_94;
    fStack_6c = fStack_94 - fStack_94;
    fStack_44 = fStack_94;
    uVar2 = ___sincosf_stret(local_58 * 0.017453292);
    fStack_44 = (float)((ulong)uVar2 >> 0x20);
    fVar8 = (float)uVar2;
    fVar9 = local_48 * fStack_44;
    local_58 = fStack_44 - fVar8 * local_78;
    fStack_54 = fStack_44 * 0.0 - fVar8 * fStack_74;
    fStack_50 = fStack_44 - fStack_44 * fStack_70;
    fStack_4c = fStack_44 - fStack_44 * fStack_6c;
    local_48 = fStack_44 * 0.0 - fVar8 * local_48;
    local_a8 = CONCAT44(fVar8 * 0.0 + fStack_44 * fStack_74,fVar8 + fStack_44 * local_78);
    local_a0 = (ulong)(uint)(fVar8 * 0.0 + fVar9);
    auVar6._0_8_ = ___sincosf_stret(local_24 * 0.017453292);
    auVar6._8_8_ = extraout_XMM0_Qb;
    fVar9 = (float)((ulong)auVar6._0_8_ >> 0x20);
    fVar8 = (float)auVar6._0_8_;
    auVar7._4_12_ = auVar6._4_12_;
    auVar7._0_4_ = fVar8 * local_98 + fVar9 * local_48;
    local_c8 = CONCAT44(fVar8 * fStack_84 + fVar9 * fStack_54,fVar8 * local_88 + fVar9 * local_58);
    local_c0 = auVar7._0_8_;
    local_b8 = CONCAT44(fStack_84 * fVar9 - fStack_54 * fVar8,local_88 * fVar9 - local_58 * fVar8);
    local_b0 = CONCAT44(fStack_94,local_98 * fVar9 - local_48 * fVar8);
    FUN_1008dc656(lVar3,&local_c8);
  }
  fVar8 = fStack_30 * fStack_30 + local_38 * local_38 + local_34 * local_34;
  if ((fVar8 != 0.0) || (NAN(fVar8))) {
    FUN_1008dcb24(lVar3,&local_38);
  }
  return lVar3;
}

