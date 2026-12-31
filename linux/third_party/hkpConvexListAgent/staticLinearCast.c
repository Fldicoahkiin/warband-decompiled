// hkpConvexListAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x1201300

/* hkpConvexListAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpConvexListAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  undefined **local_58;
  undefined4 local_50;
  char local_4c;
  undefined4 uStack_2c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "LtCvsListAgent";
    puVar2[2] = "StcheckHull";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 3;
  }
  local_50 = 0x7f7fffee;
  local_4c = '\0';
  local_58 = &PTR__hkpSimpleClosestContactCollector_019c20d0;
  uStack_2c = 0x7f7fffee;
  hkpIterativeLinearCastAgent::staticLinearCast
            (param_1,param_2,param_3,(hkpCdPointCollector *)&local_58,
             (hkpCdPointCollector *)&local_58);
  if (local_4c != '\0') {
    lVar1 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = "Stchild";
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
    hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticLinearCast
              (param_1,param_2,param_3,param_4,param_5);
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

