// hkpBvAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x11ee0f0

/* hkpBvAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput
   const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpBvAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *in_FS_OFFSET;
  long local_88;
  undefined4 local_80;
  undefined8 local_78;
  hkpCdBody *local_70;
  undefined **local_68;
  undefined4 local_60;
  char local_5c;
  undefined4 uStack_3c;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "LthkpBvAgent";
    puVar3[2] = "StcheckBvShape";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 3;
  }
  local_78 = *(undefined8 *)(param_1 + 0x10);
  lVar2 = *(long *)param_1;
  local_80 = 0xffffffff;
  local_88 = *(long *)(lVar2 + 0x18);
  bVar1 = *(byte *)(*(long *)param_2 + 0xc);
  local_60 = 0x7f7fffee;
  local_5c = '\0';
  local_68 = &PTR__hkpSimpleClosestContactCollector_019c20d0;
  uStack_3c = 0x7f7fffee;
  local_70 = param_1;
  (**(code **)(*(long *)param_3 + 0xc60 +
              (ulong)*(byte *)(*(long *)param_3 + (ulong)*(byte *)(local_88 + 0xc) * 0x23 + 0x2b0 +
                              (ulong)bVar1) * 0x28))(&local_88,param_2,param_3,&local_68);
  if (local_5c != '\0') {
    lVar4 = *(long *)*in_FS_OFFSET;
    puVar3 = *(undefined8 **)(lVar4 + 8);
    if (puVar3 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar3 = "Stchild";
      uVar5 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar5;
      *(undefined8 **)(lVar4 + 8) = puVar3 + 2;
    }
    local_88 = *(long *)(lVar2 + 0x28);
    local_80 = 0;
    (**(code **)(*(long *)param_3 + 0xc60 +
                (ulong)*(byte *)(*(long *)param_3 + (ulong)*(byte *)(local_88 + 0xc) * 0x23 + 0x2b0
                                + (ulong)bVar1) * 0x28))(&local_88,param_2,param_3,param_4,param_5);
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

