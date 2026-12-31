// hkpBallGun::reset(hkpWorld*)  Linux 0x1323cf0

/* hkpBallGun::reset(hkpWorld*) */

void __thiscall hkpBallGun::reset(hkpBallGun *this,hkpWorld *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long *plVar3;
  hkpEntity *phVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  bool bVar8;
  
  do {
    plVar3 = *(long **)(this + 0x60);
    iVar2 = *(int *)((long)plVar3 + 0x14);
    while( true ) {
      if (iVar2 == 0) {
        return;
      }
      iVar6 = *(int *)((long)plVar3 + 0xc) + 1;
      phVar4 = *(hkpEntity **)(*plVar3 + (long)*(int *)((long)plVar3 + 0xc) * 8);
      *(int *)((long)plVar3 + 0xc) = iVar6;
      if (iVar6 == (int)plVar3[1]) {
        *(undefined4 *)((long)plVar3 + 0xc) = 0;
      }
      *(int *)((long)plVar3 + 0x14) = iVar2 + -1;
      uVar5 = *(int *)(this + 0x28) - 1;
      if (-1 < (int)uVar5) {
        lVar7 = (long)(int)uVar5 * 8;
        do {
          puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar7);
          lVar7 = lVar7 + -8;
          (**(code **)(*(long *)*puVar1 + 0x30))((long *)*puVar1,phVar4);
        } while (lVar7 != ((long)(int)uVar5 - (ulong)uVar5) * 8 + -8);
      }
      if (*(hkpWorld **)(phVar4 + 0x10) == param_1) {
        hkpWorld::removeEntity(param_1,phVar4);
      }
      if (*(short *)(phVar4 + 10) == 0) break;
      do {
        uVar5 = *(uint *)(phVar4 + 8);
        LOCK();
        bVar8 = uVar5 == *(uint *)(phVar4 + 8);
        if (bVar8) {
          *(uint *)(phVar4 + 8) = uVar5 - 1 & 0xffff | uVar5 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar8);
      if ((short)(uVar5 - 1) != 0) break;
      (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
      plVar3 = *(long **)(this + 0x60);
      iVar2 = *(int *)((long)plVar3 + 0x14);
    }
  } while( true );
}

