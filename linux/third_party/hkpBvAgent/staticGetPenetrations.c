// hkpBvAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x11ede90

/* hkpBvAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpCdBodyPairCollector&) */

void hkpBvAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *in_FS_OFFSET;
  undefined **local_58;
  char local_50;
  long local_48;
  undefined4 local_40;
  undefined8 local_38;
  hkpCdBody *local_30;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "LthkpBvAgent";
    puVar3[2] = "StcheckBvShape";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 3;
  }
  local_38 = *(undefined8 *)(param_1 + 0x10);
  local_40 = 0xffffffff;
  lVar2 = *(long *)param_1;
  local_48 = *(long *)(lVar2 + 0x18);
  bVar1 = *(byte *)(*(long *)param_2 + 0xc);
  local_50 = '\0';
  local_58 = &PTR__hkpFlagCdBodyPairCollector_019bfc50;
  local_30 = param_1;
  (**(code **)(*(long *)param_3 + 0xc50 +
              (ulong)*(byte *)(*(long *)param_3 + (ulong)*(byte *)(local_48 + 0xc) * 0x23 + 0x2b0 +
                              (ulong)bVar1) * 0x28))(&local_48,param_2,param_3,&local_58);
  if (local_50 != '\0') {
    lVar4 = *(long *)*in_FS_OFFSET;
    puVar3 = *(undefined8 **)(lVar4 + 8);
    if (puVar3 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar3 = "Stchild";
      uVar5 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar5;
      *(undefined8 **)(lVar4 + 8) = puVar3 + 2;
    }
    local_48 = *(long *)(lVar2 + 0x28);
    local_40 = 0;
    (**(code **)(*(long *)param_3 + 0xc50 +
                (ulong)*(byte *)(*(long *)param_3 + (ulong)*(byte *)(local_48 + 0xc) * 0x23 + 0x2b0
                                + (ulong)bVar1) * 0x28))(&local_48,param_2,param_3,param_4);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_014f5411;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

