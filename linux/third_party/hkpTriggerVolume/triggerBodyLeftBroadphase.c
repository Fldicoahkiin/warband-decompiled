// hkpTriggerVolume::triggerBodyLeftBroadphase()  Linux 0x132ee40

/* hkpTriggerVolume::triggerBodyLeftBroadphase() */

ulong __thiscall hkpTriggerVolume::triggerBodyLeftBroadphase(hkpTriggerVolume *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  
  iVar2 = *(int *)(this + 0x30);
  if (0 < iVar2) {
    lVar7 = 0;
    do {
      hkpEntity::removeEntityListener
                (*(hkpEntity **)(*(long *)(this + 0x28) + lVar7),(hkpEntityListener *)(this + 0x20))
      ;
      (**(code **)(*(long *)this + 0x28))(this,*(undefined8 *)(*(long *)(this + 0x28) + lVar7),6);
      plVar5 = *(long **)(*(long *)(this + 0x28) + lVar7);
      if (*(short *)((long)plVar5 + 10) != 0) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar8 = uVar3 == *(uint *)(plVar5 + 1);
          if (bVar8) {
            *(uint *)(plVar5 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar8);
        if ((short)(uVar3 - 1) == 0) {
          (**(code **)(*plVar5 + 0x20))();
        }
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  uVar3 = *(uint *)(this + 0x40);
  uVar6 = (ulong)uVar3;
  if (0 < (int)uVar3) {
    lVar7 = 0;
    do {
      uVar6 = *(ulong *)(this + 0x38);
      plVar5 = *(long **)(uVar6 + 8 + lVar7);
      if (*(short *)((long)plVar5 + 10) != 0) {
        do {
          uVar4 = *(uint *)(plVar5 + 1);
          LOCK();
          uVar1 = *(uint *)(plVar5 + 1);
          bVar8 = uVar4 == uVar1;
          if (bVar8) {
            *(uint *)(plVar5 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            uVar1 = uVar4;
          }
          uVar6 = (ulong)uVar1;
          UNLOCK();
        } while (!bVar8);
        if ((short)(uVar4 - 1) == 0) {
          uVar6 = (**(code **)(*plVar5 + 0x20))();
        }
      }
      lVar7 = lVar7 + 0x18;
    } while (lVar7 != ((ulong)(uVar3 - 1) * 3 + 3) * 8);
  }
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return uVar6;
}

