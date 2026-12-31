// rglPhysicsManager::ragdoll_initialize(int)  Linux 0xe5cea0

/* rglPhysicsManager::ragdoll_initialize(int) */

void __thiscall rglPhysicsManager::ragdoll_initialize(rglPhysicsManager *this,int param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  hkpPhysicsSystem *this_00;
  long lVar4;
  long *in_FS_OFFSET;
  bool bVar5;
  
  lVar4 = (long)param_1 * 0x48;
  lVar3 = lVar4 + *(long *)this;
  plVar2 = *(long **)(lVar3 + 8);
  if (plVar2 != (long *)0x0) {
    if (*(short *)((long)plVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar5 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar5) {
          *(uint *)(plVar2 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar5);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
      lVar3 = lVar4 + *(long *)this;
    }
    *(undefined8 *)(lVar3 + 8) = 0;
  }
  this_00 = (hkpPhysicsSystem *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0x68);
                    /* try { // try from 00e5cf23 to 00e5cf27 has its CatchHandler @ 00e5cf44 */
  hkpPhysicsSystem::hkpPhysicsSystem(this_00);
  *(hkpPhysicsSystem **)(*(long *)this + 8 + lVar4) = this_00;
  return;
}

