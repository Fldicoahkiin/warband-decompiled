// hkpProjectileGun::removeDestroyedProjectiles()  Linux 0x132aaa0

/* hkpProjectileGun::removeDestroyedProjectiles() */

void __thiscall hkpProjectileGun::removeDestroyedProjectiles(hkpProjectileGun *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = 0;
  iVar5 = *(int *)(this + 0x48);
  if (0 < iVar5) {
    do {
      while( true ) {
        plVar2 = *(long **)(*(long *)(this + 0x40) + (long)iVar4 * 8);
        if ((*(byte *)(plVar2 + 3) & 1) == 0) break;
        if (*(short *)((long)plVar2 + 10) != 0) {
          do {
            uVar1 = *(uint *)(plVar2 + 1);
            LOCK();
            bVar6 = uVar1 == *(uint *)(plVar2 + 1);
            if (bVar6) {
              *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar6);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*plVar2 + 0x20))();
          }
        }
        iVar3 = *(int *)(this + 0x48) + -1;
        *(int *)(this + 0x48) = iVar3;
        if (iVar4 != iVar3) {
          *(undefined8 *)(*(long *)(this + 0x40) + (long)iVar4 * 8) =
               *(undefined8 *)(*(long *)(this + 0x40) + (long)iVar3 * 8);
        }
        iVar5 = iVar5 + -1;
        if (iVar5 <= iVar4) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return;
}

