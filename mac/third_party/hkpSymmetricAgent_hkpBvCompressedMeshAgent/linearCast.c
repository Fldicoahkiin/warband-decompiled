// hkpSymmetricAgent<hkpBvCompressedMeshAgent>::linearCast  macOS 0x1008909b0

/* hkpSymmetricAgent<hkpBvCompressedMeshAgent>::linearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpSymmetricAgent<hkpBvCompressedMeshAgent>::linearCast
          (hkpSymmetricAgent<hkpBvCompressedMeshAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  undefined *puVar1;
  long lVar2;
  float *pfVar3;
  long *plVar4;
  float *pfVar5;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulong uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined **local_108;
  undefined4 local_100;
  hkpCdBody *local_f8;
  hkpCdBody *local_f0;
  undefined8 *local_e8;
  undefined ***local_e0;
  undefined8 *local_d8;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  hkpCdPointCollector *local_78;
  undefined **local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  hkpCdPointCollector *local_48;
  long local_38;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_118 = *(undefined8 *)(param_3 + 0x70);
  uStack_110 = *(undefined8 *)(param_3 + 0x78);
  local_138 = *(undefined8 *)(param_3 + 0x50);
  uStack_130 = *(undefined8 *)(param_3 + 0x58);
  local_148 = *(undefined8 *)(param_3 + 0x40);
  uStack_140 = *(undefined8 *)(param_3 + 0x48);
  local_188 = *(undefined8 *)param_3;
  uStack_180 = *(undefined8 *)(param_3 + 8);
  local_178 = *(undefined8 *)(param_3 + 0x10);
  uStack_170 = *(undefined8 *)(param_3 + 0x18);
  local_168 = *(undefined8 *)(param_3 + 0x20);
  uStack_160 = *(undefined8 *)(param_3 + 0x28);
  local_158 = *(undefined8 *)(param_3 + 0x30);
  uStack_150 = *(undefined8 *)(param_3 + 0x38);
  local_128 = *(ulong *)(param_3 + 0x60) ^ 0x8000000080000000;
  uStack_120 = *(ulong *)(param_3 + 0x68) ^ 0x8000000080000000;
  local_60 = 0x7f7fffee;
  local_68 = &PTR_FUN_100dcd550;
  local_58 = *(undefined8 *)(param_3 + 0x60);
  uStack_50 = *(undefined8 *)(param_3 + 0x68);
  local_48 = param_4;
  if (param_5 == (hkpCdPointCollector *)0x0) {
    pfVar3 = *(float **)(param_1 + 0x10);
    FUN_100804800((float *)&local_108,pfVar3,*(float **)(param_2 + 0x10));
    pfVar5 = (float *)&local_98;
    (**(code **)(**(long **)param_2 + 0x30))
              ((undefined4)local_178,*(long **)param_2,&local_108,pfVar5);
    fStack_ac = (float)uStack_120 * pfVar3[10] +
                local_128._4_4_ * pfVar3[9] + (float)local_128 * pfVar3[8];
    local_b8 = pfVar3[2] * (float)uStack_120 +
               pfVar3[1] * local_128._4_4_ + *pfVar3 * (float)local_128 +
               ((float)local_98 + (float)local_88) * 0.5;
    fStack_b4 = pfVar3[6] * (float)uStack_120 +
                pfVar3[5] * local_128._4_4_ + pfVar3[4] * (float)local_128 +
                (local_98._4_4_ + local_88._4_4_) * 0.5;
    fStack_b0 = fStack_ac + (fStack_90 + (float)uStack_80) * 0.5;
    fStack_ac = fStack_ac + (fStack_8c + uStack_80._4_4_) * 0.5;
    plVar4 = *(long **)param_1;
    local_d8 = (undefined8 *)0x0;
    lVar2 = *plVar4;
    pfVar3 = &local_b8;
  }
  else {
    fStack_90 = 3.40282e+38;
    local_98 = &PTR_FUN_100dcd550;
    local_88 = *(undefined8 *)(param_3 + 0x60);
    uStack_80 = *(undefined8 *)(param_3 + 0x68);
    pfVar3 = *(float **)(param_1 + 0x10);
    local_78 = param_5;
    FUN_100804800((float *)&local_108,pfVar3,*(float **)(param_2 + 0x10));
    pfVar5 = &local_b8;
    (**(code **)(**(long **)param_2 + 0x30))
              ((undefined4)local_178,*(long **)param_2,&local_108,pfVar5);
    fStack_bc = (float)uStack_120 * pfVar3[10] +
                local_128._4_4_ * pfVar3[9] + (float)local_128 * pfVar3[8];
    local_c8 = pfVar3[2] * (float)uStack_120 +
               pfVar3[1] * local_128._4_4_ + *pfVar3 * (float)local_128 +
               (local_b8 + local_a8) * 0.5;
    fStack_c4 = pfVar3[6] * (float)uStack_120 +
                pfVar3[5] * local_128._4_4_ + pfVar3[4] * (float)local_128 +
                (fStack_b4 + fStack_a4) * 0.5;
    fStack_c0 = fStack_bc + (fStack_b0 + fStack_a0) * 0.5;
    fStack_bc = fStack_bc + (fStack_ac + fStack_9c) * 0.5;
    plVar4 = *(long **)param_1;
    local_d8 = &local_98;
    lVar2 = *plVar4;
    pfVar3 = &local_c8;
  }
  local_e0 = &local_68;
  local_e8 = &local_188;
  local_100 = 0x3f800000;
  local_108 = &PTR_FUN_100dcc010;
  local_f8 = param_2;
  local_f0 = param_1;
  (**(code **)(lVar2 + 0xa0))(plVar4,pfVar5,pfVar3,&local_108);
  if (*(long *)puVar1 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

