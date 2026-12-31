// hkpIterativeLinearCastAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x12087d0

/* hkpIterativeLinearCastAgent::linearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpIterativeLinearCastAgent::linearCast
          (hkpIterativeLinearCastAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 *local_1e8;
  hkpCdBody *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  hkpCdBody *local_168;
  hkpCdBody *local_160;
  undefined **local_158;
  undefined4 local_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_12c;
  long local_128;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined8 local_f8;
  int local_f0;
  undefined4 uStack_ec;
  float local_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  hkpCdBody *local_68;
  hkpCdBody *local_60;
  float local_48;
  float fStack_44;
  float fStack_40;
  
  local_150 = 0x7f7fffee;
  local_128 = 0;
  local_158 = &PTR__hkpClosestCdPointCollector_019c3770;
  local_f8 = *(undefined8 *)param_3;
  fStack_12c = 3.40282e+38;
  local_e0 = *(undefined8 *)(param_3 + 0x18);
  local_d8 = *(undefined8 *)(param_3 + 0x20);
  local_d0 = *(undefined8 *)(param_3 + 0x28);
  local_c8 = *(undefined8 *)(param_3 + 0x30);
  local_c0 = *(undefined8 *)(param_3 + 0x38);
  local_b8 = *(undefined8 *)(param_3 + 0x40);
  local_b0 = *(undefined8 *)(param_3 + 0x48);
  local_f0 = (int)*(undefined8 *)(param_3 + 8);
  _local_f0 = CONCAT44(1,local_f0);
  local_e8 = (float)*(undefined8 *)(param_3 + 0x10);
  local_a8 = *(undefined8 *)(param_3 + 0x50);
  local_a0 = *(undefined8 *)(param_3 + 0x58);
  _local_e8 = CONCAT44((int)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20),
                       local_e8 + *(float *)(param_3 + 0x74));
  (**(code **)(*(long *)this + 0x30))(this,param_1,param_2,&local_f8,&local_158);
  fVar7 = fStack_12c;
  if (local_128 != 0) {
    if ((fStack_12c < *(float *)(param_3 + 0x10)) && (param_5 != (hkpCdPointCollector *)0x0)) {
      fStack_90 = fStack_140;
      fStack_8c = fStack_13c;
      local_88 = local_108;
      fStack_84 = fStack_104;
      fStack_80 = fStack_100;
      fStack_7c = fStack_12c;
      local_78 = local_108;
      fStack_74 = fStack_104;
      fStack_70 = fStack_100;
      fStack_6c = fStack_12c;
      local_68 = param_1;
      local_60 = param_2;
      (**(code **)(*(long *)param_5 + 0x10))(param_5,&local_98);
    }
    fVar5 = *(float *)(param_3 + 0x60) * local_108;
    fVar8 = *(float *)(param_3 + 100) * fStack_104;
    fVar10 = *(float *)(param_3 + 0x68) * fStack_100;
    fVar6 = fVar10 + fVar8 + fVar5;
    fVar9 = fVar10 + fVar8 + fVar5;
    fVar11 = fVar10 + fVar8 + fVar5;
    fVar10 = fVar10 + fVar8 + fVar5;
    fVar5 = fVar7 + fVar6;
    if (fVar5 <= 0.0) {
      fVar8 = *(float *)(param_3 + 0x70);
      auVar12._0_4_ = fVar8 + fVar6;
      auVar12._4_4_ = fVar8 + fVar9;
      auVar12._8_4_ = fVar8 + fVar11;
      auVar12._12_4_ = fVar8 + fVar10;
      if (auVar12._0_4_ < 0.0) {
        fVar5 = fVar7 - fVar5;
        fVar6 = fVar7 - (fVar7 + fVar10);
        auVar1._4_4_ = fVar7 - (fVar7 + fVar9);
        auVar1._0_4_ = fVar5;
        auVar1._8_4_ = fVar7 - (fVar7 + fVar11);
        auVar1._12_4_ = fVar6;
        auVar12 = rcpps(auVar12,auVar1);
        fVar6 = ((float)0x40000000 - fVar6 * auVar12._12_4_) * auVar12._12_4_ * fVar7;
        if (**(float **)(param_3 + 0x78) < fVar7) {
          fStack_90 = 3.40282e+38;
          local_68 = (hkpCdBody *)0x0;
          local_98 = &PTR__hkpClosestCdPointCollector_019c3770;
          puVar3 = *(undefined8 **)(param_1 + 0x10);
          fStack_6c = 3.40282e+38;
          local_1d8 = *puVar3;
          local_1d0 = puVar3[1];
          local_1f0 = 0xffffffff;
          local_1c8 = puVar3[2];
          local_1c0 = puVar3[3];
          local_1b8 = puVar3[4];
          local_1b0 = puVar3[5];
          local_1a8 = puVar3[6];
          uStack_1a0 = puVar3[7];
          local_1e8 = &local_1d8;
          local_1f8 = *(undefined8 *)param_1;
          iVar4 = (int)(*(float **)(param_3 + 0x78))[1] + -1;
          local_1e0 = param_1;
          if (iVar4 < 0) {
LAB_01208cf0:
            if (local_f0 != 0) {
              local_108 = local_78;
              fStack_104 = fStack_74;
              fStack_100 = fStack_70;
            }
            local_198 = local_148;
            fStack_194 = fStack_144;
            fStack_190 = fStack_140;
            fStack_18c = fStack_13c;
            local_188 = local_108;
            fStack_184 = fStack_104;
            fStack_180 = fStack_100;
            fStack_17c = fVar6;
            local_178 = local_108;
            fStack_174 = fStack_104;
            fStack_170 = fStack_100;
            fStack_16c = fVar6;
            local_168 = param_1;
            local_160 = param_2;
            (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_198);
          }
          else {
            while( true ) {
              fStack_6c = 3.40282e+38;
              local_68 = (hkpCdBody *)0x0;
              fStack_90 = 3.40282e+38;
              local_1a8 = CONCAT44(*(float *)(param_3 + 100) * fVar6 +
                                   *(float *)((long)puVar3 + 0x34),
                                   *(float *)(param_3 + 0x60) * fVar6 + *(float *)(puVar3 + 6));
              uStack_1a0 = CONCAT44(*(float *)(param_3 + 0x6c) * fVar6 +
                                    *(float *)((long)puVar3 + 0x3c),
                                    *(float *)(param_3 + 0x68) * fVar6 + *(float *)(puVar3 + 7));
              (**(code **)(*(long *)this + 0x30))(this,&local_1f8,param_2,&local_f8,&local_98);
              fVar7 = *(float *)(param_3 + 0x60) * local_48;
              fVar8 = *(float *)(param_3 + 100) * fStack_44;
              fVar9 = *(float *)(param_3 + 0x68) * fStack_40;
              fVar5 = fVar9 + fVar8 + fVar7;
              if (0.0 <= fVar5) break;
              fVar5 = 0.0 - fVar5;
              fVar10 = 0.0 - (fVar9 + fVar8 + fVar7);
              auVar2._4_4_ = fVar10;
              auVar2._0_4_ = fVar5;
              fVar11 = 0.0 - (fVar9 + fVar8 + fVar7);
              fVar7 = 0.0 - (fVar9 + fVar8 + fVar7);
              auVar13._0_4_ = fVar5 * fVar6 + fStack_6c;
              auVar13._4_4_ = fVar10 * fVar6 + fStack_6c;
              auVar13._8_4_ = fVar11 * fVar6 + fStack_6c;
              auVar13._12_4_ = fVar7 * fVar6 + fStack_6c;
              if (fVar5 < auVar13._0_4_) {
                return;
              }
              auVar2._8_4_ = fVar11;
              auVar2._12_4_ = fVar7;
              auVar12 = rcpps(auVar13,auVar2);
              fVar5 = ((float)0x40000000 - fVar5 * auVar12._0_4_) * auVar12._0_4_ * fStack_6c +
                      fVar6;
              fVar6 = ((float)0x40000000 - fVar7 * auVar12._12_4_) * auVar12._12_4_ * fStack_6c +
                      fVar6;
              if (*(float *)(param_4 + 8) < fVar5) {
                return;
              }
              local_108 = local_48;
              fStack_104 = fStack_44;
              fStack_100 = fStack_40;
              local_148 = local_88;
              fStack_144 = fStack_84;
              fStack_140 = fStack_80;
              fStack_13c = fStack_7c;
              if ((fStack_6c <= **(float **)(param_3 + 0x78)) || (iVar4 = iVar4 + -1, iVar4 == -1))
              goto LAB_01208cf0;
              puVar3 = *(undefined8 **)(param_1 + 0x10);
            }
          }
        }
        else {
          if (fVar7 <= 0.0) {
            fVar6 = (float)0;
          }
          else if (*(float *)(param_4 + 8) <
                   ((float)0x40000000 - fVar5 * auVar12._0_4_) * auVar12._0_4_ * fVar7) {
            return;
          }
          fStack_7c = fVar6;
          fStack_6c = fVar6;
          local_68 = param_1;
          local_60 = param_2;
          (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_98);
        }
      }
    }
  }
  return;
}

