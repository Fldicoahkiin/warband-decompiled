// hkpConvexListAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x12006d0

/* hkpConvexListAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void hkpConvexListAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  undefined **local_58;
  char local_50;
  undefined **local_48;
  undefined1 local_40;
  hkpCdBodyPairCollector *local_38;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "LtCvxList";
    puVar2[2] = "StcheckHull";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 3;
  }
  local_50 = '\0';
  local_58 = &PTR__hkpFlagCdBodyPairCollector_019bfc50;
  hkpGskBaseAgent::staticGetPenetrations
            (param_1,param_2,param_3,(hkpCdBodyPairCollector *)&local_58);
  if (local_50 != '\0') {
    lVar1 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = "Stchildren";
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
    local_40 = 0;
    local_48 = &PTR__hkpSymmetricAgentFlipBodyCollector_019c2f30;
    local_38 = param_4;
    hkpShapeCollectionAgent::staticGetPenetrations
              (param_2,param_1,param_3,(hkpCdBodyPairCollector *)&local_48);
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

