// hkpConvexListAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x1200890

/* hkpConvexListAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void hkpConvexListAgent::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  undefined **local_d8;
  char local_d0;
  undefined **local_c8;
  undefined8 uStack_c0;
  hkpCdPointCollector *local_b8;
  undefined4 uStack_b0;
  float fStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  hkpCdBody *local_98;
  hkpCdBody *local_90;
  undefined **local_88;
  undefined4 local_80;
  hkpCdPointCollector *local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  long local_58;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "LtCvxList";
    puVar2[2] = "StcheckHull";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 3;
  }
  local_d0 = '\0';
  local_d8 = &PTR__hkpFlagCdBodyPairCollector_019bfc50;
  hkpGskBaseAgent::staticGetPenetrations
            (param_1,param_2,param_3,(hkpCdBodyPairCollector *)&local_d8);
  if (local_d0 == '\0') {
    local_80 = 0x7f7fffee;
    local_58 = 0;
    local_88 = &PTR__hkpClosestCdPointCollector_019c3770;
    fStack_5c = (float)0x7f7fffee;
    hkpGskBaseAgent::staticGetClosestPoints
              (param_1,param_2,param_3,(hkpCdPointCollector *)&local_88);
    if (local_58 != 0) {
      if (*(float *)(*(long *)param_2 + 0x28) <= fStack_5c &&
          fStack_5c != *(float *)(*(long *)param_2 + 0x28)) {
        local_c8 = (undefined **)local_78;
        uStack_c0 = uStack_70;
        uStack_b0 = uStack_60;
        fStack_ac = fStack_5c;
        local_a8 = local_68;
        uStack_a4 = uStack_64;
        uStack_a0 = uStack_60;
        fStack_9c = fStack_5c;
        local_98 = param_1;
        local_90 = param_2;
        (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_c8);
      }
      else {
        lVar1 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar1 + 8);
        if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
          *puVar2 = "Stchildren";
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
        }
        uStack_c0 = CONCAT44(uStack_c0._4_4_,0x7f7fffee);
        local_c8 = &PTR__hkpSymmetricAgentFlipCollector_019c2eb0;
        local_b8 = param_4;
        hkpShapeCollectionAgent::staticGetClosestPoints
                  (param_2,param_1,param_3,(hkpCdPointCollector *)&local_c8);
      }
    }
  }
  else {
    lVar1 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = "Stchildren";
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
    local_80 = 0x7f7fffee;
    local_88 = &PTR__hkpSymmetricAgentFlipCollector_019c2eb0;
    local_78 = param_4;
    hkpShapeCollectionAgent::staticGetClosestPoints
              (param_2,param_1,param_3,(hkpCdPointCollector *)&local_88);
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_014f5411;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

