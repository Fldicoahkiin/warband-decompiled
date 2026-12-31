// hkpBallGun::~hkpBallGun()  Linux 0x1323df0

/* hkpBallGun::~hkpBallGun() */

void __thiscall hkpBallGun::~hkpBallGun(hkpBallGun *this)

{
  undefined8 *puVar1;
  long *plVar2;
  hkpEntity *phVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *in_FS_OFFSET;
  bool bVar8;
  
  *(undefined ***)this = &PTR__hkpBallGun_019d0ed0;
  do {
    plVar2 = *(long **)(this + 0x60);
    iVar6 = *(int *)((long)plVar2 + 0x14);
    while( true ) {
      if (iVar6 == 0) {
        if ((int)plVar2[1] != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*plVar2,(int)plVar2[1] * 8);
        }
        lVar7 = 0;
        iVar6 = 0;
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),plVar2,0x18);
        *(undefined ***)this = &PTR__hkpFirstPersonGun_019d0390;
        if (0 < *(int *)(this + 0x28)) {
          do {
            plVar2 = *(long **)(*(long *)(this + 0x20) + lVar7);
            if (*(short *)((long)plVar2 + 10) != 0) {
              do {
                uVar4 = *(uint *)(plVar2 + 1);
                LOCK();
                bVar8 = uVar4 == *(uint *)(plVar2 + 1);
                if (bVar8) {
                  *(uint *)(plVar2 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar8);
              if ((short)(uVar4 - 1) == 0) {
                (**(code **)(*plVar2 + 0x20))();
              }
            }
            iVar6 = iVar6 + 1;
            lVar7 = lVar7 + 8;
          } while (iVar6 < *(int *)(this + 0x28));
        }
        *(undefined4 *)(this + 0x28) = 0;
        if (-1 < *(int *)(this + 0x2c)) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
                     *(int *)(this + 0x2c) * 8);
        }
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined4 *)(this + 0x2c) = 0x80000000;
        hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x10));
        *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
        return;
      }
      iVar5 = *(int *)((long)plVar2 + 0xc) + 1;
      phVar3 = *(hkpEntity **)(*plVar2 + (long)*(int *)((long)plVar2 + 0xc) * 8);
      *(int *)((long)plVar2 + 0xc) = iVar5;
      if (iVar5 == (int)plVar2[1]) {
        *(undefined4 *)((long)plVar2 + 0xc) = 0;
      }
      *(int *)((long)plVar2 + 0x14) = iVar6 + -1;
      uVar4 = *(int *)(this + 0x28) - 1;
      if (-1 < (int)uVar4) {
        lVar7 = (long)(int)uVar4 * 8;
        do {
          puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar7);
          lVar7 = lVar7 + -8;
          (**(code **)(*(long *)*puVar1 + 0x30))((long *)*puVar1,phVar3);
        } while (lVar7 != ((long)(int)uVar4 - (ulong)uVar4) * 8 + -8);
      }
      if (*(hkpWorld **)(phVar3 + 0x10) != (hkpWorld *)0x0) {
        hkpWorld::removeEntity(*(hkpWorld **)(phVar3 + 0x10),phVar3);
      }
      if (*(short *)(phVar3 + 10) == 0) break;
      do {
        uVar4 = *(uint *)(phVar3 + 8);
        LOCK();
        bVar8 = uVar4 == *(uint *)(phVar3 + 8);
        if (bVar8) {
          *(uint *)(phVar3 + 8) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar8);
      if ((short)(uVar4 - 1) != 0) break;
      (**(code **)(*(long *)phVar3 + 0x20))(phVar3);
      plVar2 = *(long **)(this + 0x60);
      iVar6 = *(int *)((long)plVar2 + 0x14);
    }
  } while( true );
}

