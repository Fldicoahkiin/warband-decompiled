// hkpListAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x1209930

/* hkpListAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput
   const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpListAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  undefined **ppuStack_d8;
  undefined4 uStack_d0;
  hkpCdPointCollector *phStack_c8;
  undefined **ppuStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  hkpCdPointCollector *phStack_98;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_88 = *(undefined8 *)param_3;
  uStack_b0 = 0x7f7fffee;
  uStack_80 = *(undefined8 *)(param_3 + 8);
  uStack_78 = *(undefined8 *)(param_3 + 0x10);
  uStack_70 = *(undefined8 *)(param_3 + 0x18);
  uStack_68 = *(undefined8 *)(param_3 + 0x20);
  uStack_60 = *(undefined8 *)(param_3 + 0x28);
  uStack_58 = *(undefined8 *)(param_3 + 0x30);
  uStack_50 = *(undefined8 *)(param_3 + 0x38);
  uStack_48 = *(undefined8 *)(param_3 + 0x40);
  uStack_40 = *(undefined8 *)(param_3 + 0x48);
  uStack_38 = *(undefined8 *)(param_3 + 0x50);
  uStack_30 = *(undefined8 *)(param_3 + 0x58);
  uStack_18 = *(undefined8 *)(param_3 + 0x70);
  uStack_10 = *(undefined8 *)(param_3 + 0x78);
  uStack_28 = *(uint *)(param_3 + 0x60) ^ 0x80000000;
  uStack_24 = *(uint *)(param_3 + 100) ^ 0x80000000;
  uStack_20 = *(uint *)(param_3 + 0x68) ^ 0x80000000;
  uStack_1c = *(uint *)(param_3 + 0x6c) ^ 0x80000000;
  ppuStack_b8 = &PTR__hkpSymmetricAgentFlipCastCollector_019c2ef0;
  uStack_a8 = *(undefined8 *)(param_3 + 0x60);
  uStack_a0 = *(undefined8 *)(param_3 + 0x68);
  phStack_98 = param_4;
  if (param_5 == (hkpCdPointCollector *)0x0) {
    hkpShapeCollectionAgent::staticLinearCast
              (param_2,param_1,(hkpLinearCastCollisionInput *)&uStack_88,
               (hkpCdPointCollector *)&ppuStack_b8,(hkpCdPointCollector *)0x0);
    return;
  }
  uStack_d0 = 0x7f7fffee;
  ppuStack_d8 = &PTR__hkpSymmetricAgentFlipCollector_019c2eb0;
  phStack_c8 = param_5;
  hkpShapeCollectionAgent::staticLinearCast
            (param_2,param_1,(hkpLinearCastCollisionInput *)&uStack_88,
             (hkpCdPointCollector *)&ppuStack_b8,(hkpCdPointCollector *)&ppuStack_d8);
  return;
}

