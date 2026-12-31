// hkpSymmetricAgent<hkpBvCompressedMeshAgent>::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x11ef460

/* hkpSymmetricAgent<hkpBvCompressedMeshAgent>::linearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpSymmetricAgent<hkpBvCompressedMeshAgent>::linearCast
          (hkpSymmetricAgent<hkpBvCompressedMeshAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  undefined **local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  hkpCdPointCollector *local_c8;
  undefined **local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  hkpCdPointCollector *local_98;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  local_88 = *(undefined8 *)param_3;
  local_e0 = 0x7f7fffee;
  local_80 = *(undefined8 *)(param_3 + 8);
  local_78 = *(undefined8 *)(param_3 + 0x10);
  local_70 = *(undefined8 *)(param_3 + 0x18);
  local_68 = *(undefined8 *)(param_3 + 0x20);
  local_60 = *(undefined8 *)(param_3 + 0x28);
  local_58 = *(undefined8 *)(param_3 + 0x30);
  local_50 = *(undefined8 *)(param_3 + 0x38);
  local_48 = *(undefined8 *)(param_3 + 0x40);
  local_40 = *(undefined8 *)(param_3 + 0x48);
  local_38 = *(undefined8 *)(param_3 + 0x50);
  local_30 = *(undefined8 *)(param_3 + 0x58);
  local_18 = *(undefined8 *)(param_3 + 0x70);
  local_10 = *(undefined8 *)(param_3 + 0x78);
  local_28 = *(uint *)(param_3 + 0x60) ^ 0x80000000;
  uStack_24 = *(uint *)(param_3 + 100) ^ 0x80000000;
  uStack_20 = *(uint *)(param_3 + 0x68) ^ 0x80000000;
  uStack_1c = *(uint *)(param_3 + 0x6c) ^ 0x80000000;
  local_e8 = &PTR__hkpSymmetricAgentFlipCastCollector_019c2ef0;
  local_d8 = *(undefined8 *)(param_3 + 0x60);
  uStack_d0 = *(undefined8 *)(param_3 + 0x68);
  local_c8 = param_4;
  if (param_5 == (hkpCdPointCollector *)0x0) {
    hkpBvCompressedMeshAgent::linearCast
              ((hkpBvCompressedMeshAgent *)this,param_2,param_1,
               (hkpLinearCastCollisionInput *)&local_88,(hkpCdPointCollector *)&local_e8,
               (hkpCdPointCollector *)0x0);
    return;
  }
  local_b0 = 0x7f7fffee;
  local_b8 = &PTR__hkpSymmetricAgentFlipCastCollector_019c2ef0;
  local_a8 = local_d8;
  uStack_a0 = uStack_d0;
  local_98 = param_5;
  hkpBvCompressedMeshAgent::linearCast
            ((hkpBvCompressedMeshAgent *)this,param_2,param_1,
             (hkpLinearCastCollisionInput *)&local_88,(hkpCdPointCollector *)&local_e8,
             (hkpCdPointCollector *)&local_b8);
  return;
}

