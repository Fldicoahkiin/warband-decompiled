// hkpBvAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x11ee2f0

/* hkpBvAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&,
   hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpBvAgent::linearCast
          (hkpBvAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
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
  local_60 = 0x7f7fffee;
  local_5c = '\0';
  local_88 = *(long *)(lVar2 + 0x18);
  local_68 = &PTR__hkpSimpleClosestContactCollector_019c20d0;
  uStack_3c = 0x7f7fffee;
  local_70 = param_1;
  (**(code **)(**(long **)(this + 0x18) + 0x38))
            (*(long **)(this + 0x18),&local_88,param_2,param_3,&local_68);
  if (local_5c != '\0') {
    lVar4 = *(long *)*in_FS_OFFSET;
    puVar3 = *(undefined8 **)(lVar4 + 8);
    if (puVar3 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar3 = "Stchild";
      uVar5 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar5;
      *(undefined8 **)(lVar4 + 8) = puVar3 + 2;
    }
    plVar6 = *(long **)(this + 0x20);
    local_80 = 0;
    local_88 = *(long *)(lVar2 + 0x28);
    if (plVar6 == (long *)0x0) {
      lVar2 = *(long *)param_3 + (ulong)*(byte *)(local_88 + 0xc) * 0x23;
      if (*(int *)(param_3 + 0x28) == 0) {
        bVar1 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x2b0 + lVar2);
      }
      else {
        bVar1 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x779 + lVar2);
      }
      plVar6 = (long *)(**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar1 * 0x28))
                                 (&local_88,param_2,param_3,*(undefined8 *)(this + 0x10));
      *(long **)(this + 0x20) = plVar6;
    }
    (**(code **)(*plVar6 + 0x38))(plVar6,&local_88,param_2,param_3,param_4,param_5);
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

