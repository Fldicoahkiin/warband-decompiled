// hkpBvAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x11ed6d0

/* hkpBvAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&,
   hkpProcessCollisionOutput&) */

void __thiscall
hkpBvAgent::processCollision
          (hkpBvAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpProcessCollisionInput *param_3,
          hkpProcessCollisionOutput *param_4)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *in_FS_OFFSET;
  undefined **local_68;
  char local_60;
  long local_58;
  undefined4 local_50;
  undefined8 local_48;
  hkpCdBody *local_40;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "LthkpBvAgent";
    puVar3[2] = "StcheckBvShape";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 3;
  }
  local_48 = *(undefined8 *)(param_1 + 0x10);
  lVar2 = *(long *)param_1;
  local_50 = 0xffffffff;
  local_60 = '\0';
  local_58 = *(long *)(lVar2 + 0x18);
  local_68 = &PTR__hkpFlagCdBodyPairCollector_019bfc50;
  local_40 = param_1;
  (**(code **)(**(long **)(this + 0x18) + 0x28))
            (*(long **)(this + 0x18),&local_58,param_2,param_3,&local_68);
  if (local_60 == '\0') {
    plVar6 = *(long **)(this + 0x20);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x48))(plVar6,*(undefined8 *)(param_4 + 8));
      *(undefined8 *)(this + 0x20) = 0;
    }
  }
  else {
    lVar4 = *(long *)*in_FS_OFFSET;
    puVar3 = *(undefined8 **)(lVar4 + 8);
    if (puVar3 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar3 = "Stchild";
      uVar5 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar5;
      *(undefined8 **)(lVar4 + 8) = puVar3 + 2;
    }
    plVar6 = *(long **)(this + 0x20);
    local_50 = 0;
    local_58 = *(long *)(lVar2 + 0x28);
    if (plVar6 == (long *)0x0) {
      lVar2 = *(long *)param_3 + (ulong)*(byte *)(local_58 + 0xc) * 0x23;
      if (*(int *)(param_3 + 0x28) == 0) {
        bVar1 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x2b0 + lVar2);
      }
      else {
        bVar1 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x779 + lVar2);
      }
      plVar6 = (long *)(**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar1 * 0x28))
                                 (&local_58,param_2,param_3,*(undefined8 *)(this + 0x10));
      *(long **)(this + 0x20) = plVar6;
    }
    (**(code **)(*plVar6 + 0x40))(plVar6,&local_58,param_2,param_3,param_4);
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

