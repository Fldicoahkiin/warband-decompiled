// hkpWorld::linearCast(hkpCollidable const*, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*) const  Linux 0x1269010

/* hkpWorld::linearCast(hkpCollidable const*, hkpLinearCastInput const&, hkpCdPointCollector&,
   hkpCdPointCollector*) const */

void __thiscall
hkpWorld::linearCast
          (hkpWorld *this,hkpCollidable *param_1,hkpLinearCastInput *param_2,
          hkpCdPointCollector *param_3,hkpCdPointCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  hkpCollidableCollidableFilter *phVar4;
  undefined8 *in_FS_OFFSET;
  undefined **local_f8 [9];
  undefined4 local_ac;
  undefined4 local_48;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtworldLinCast";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_48 = 0x34000000;
  local_ac = 0;
  phVar4 = (hkpCollidableCollidableFilter *)0x0;
  if (*(long *)(this + 0xc0) != 0) {
    phVar4 = (hkpCollidableCollidableFilter *)(*(long *)(this + 0xc0) + 0x10);
  }
  local_f8[0] = &PTR__hkpWorldLinearCaster_019da790;
  hkpWorldLinearCaster::linearCast
            ((hkpWorldLinearCaster *)local_f8,*(hkpBroadPhase **)(this + 0x88),param_1,param_2,
             phVar4,*(hkpCollisionInput **)(this + 0xb8),
             *(hkpCollisionAgentConfig **)(*(hkpCollisionInput **)(this + 0xb8) + 0x90),(char *)0x0,
             param_3,param_4);
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

