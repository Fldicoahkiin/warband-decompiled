// hkpTriggerVolume::entityRemovedCallback(hkpEntity*)  Linux 0x132f0d0

/* hkpTriggerVolume::entityRemovedCallback(hkpEntity*) */

ulong __thiscall hkpTriggerVolume::entityRemovedCallback(hkpTriggerVolume *this,hkpEntity *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  hkpEntity *phVar4;
  hkpEntity *phVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  bool bVar20;
  
  if (*(hkpEntity **)(this + 0x48) == param_1) {
    uVar8 = triggerBodyLeftWorld(this);
    return uVar8;
  }
  iVar18 = *(int *)(this + 0x40);
  iVar15 = iVar18 + -1;
  if (this[0x54] == (hkpTriggerVolume)0x0) {
    iVar16 = 0;
    lVar14 = *(long *)(this + 0x28);
    iVar18 = *(int *)(this + 0x30) + -1;
    if (0 < iVar18) {
      do {
        while( true ) {
          iVar17 = iVar16 + iVar18 >> 1;
          cVar6 = bodyOrderForArrays(*(hkpRigidBody **)(lVar14 + (long)iVar17 * 8),
                                     (hkpRigidBody *)param_1);
          if (cVar6 != '\0') break;
          iVar18 = iVar17;
          if (iVar17 <= iVar16) goto LAB_0132f367;
        }
        iVar16 = iVar17 + 1;
      } while (iVar16 < iVar18);
    }
LAB_0132f367:
    if (iVar16 == iVar18) {
      lVar12 = (long)iVar16 * 8;
      puVar19 = (undefined8 *)(lVar14 + lVar12);
      cVar6 = bodyOrderForArrays((hkpRigidBody *)*puVar19,(hkpRigidBody *)param_1);
      if ((cVar6 != '\0') ||
         (cVar6 = bodyOrderForArrays((hkpRigidBody *)param_1,(hkpRigidBody *)*puVar19),
         cVar6 != '\0')) goto LAB_0132f370;
      lVar14 = (long)iVar16 * 8 + 8;
    }
    else {
LAB_0132f370:
      lVar12 = -8;
      lVar14 = 0;
      iVar16 = -1;
    }
    iVar18 = *(int *)(this + 0x30);
    lVar13 = *(long *)(this + 0x28);
    *(int *)(this + 0x30) = iVar18 + -1;
    iVar18 = ((iVar18 + -1) - iVar16) * 8;
    lVar7 = 0;
    if (0 < iVar18) {
      do {
        *(undefined8 *)(lVar13 + lVar12 + lVar7) = *(undefined8 *)(lVar14 + lVar13 + lVar7);
        lVar7 = lVar7 + 8;
      } while ((int)lVar7 < iVar18);
    }
    if (-1 < iVar15) {
      lVar14 = (long)iVar15 * 0x18;
      phVar4 = *(hkpEntity **)(*(long *)(this + 0x38) + 8 + lVar14);
      while( true ) {
        if (param_1 == phVar4) {
          if (*(short *)(param_1 + 10) != 0) {
            do {
              uVar2 = *(uint *)(param_1 + 8);
              LOCK();
              bVar20 = uVar2 == *(uint *)(param_1 + 8);
              if (bVar20) {
                *(uint *)(param_1 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar20);
            if ((short)(uVar2 - 1) == 0) {
              (**(code **)(*(long *)param_1 + 0x20))(param_1);
            }
          }
          iVar18 = *(int *)(this + 0x40) + -1;
          *(int *)(this + 0x40) = iVar18;
          if (iVar15 != iVar18) {
            puVar19 = (undefined8 *)(*(long *)(this + 0x38) + (long)iVar18 * 0x18);
            puVar1 = (undefined8 *)(*(long *)(this + 0x38) + lVar14);
            *puVar1 = *puVar19;
            puVar1[1] = puVar19[1];
            puVar1[2] = puVar19[2];
          }
        }
        iVar15 = iVar15 + -1;
        lVar14 = lVar14 + -0x18;
        if (iVar15 == -1) break;
        phVar4 = *(hkpEntity **)(*(long *)(this + 0x38) + 8 + lVar14);
      }
    }
    goto LAB_0132f2b0;
  }
  iVar17 = 0;
  lVar14 = *(long *)(this + 0x58);
  iVar16 = *(int *)(this + 0x60) + -1;
  if (0 < iVar16) {
    do {
      while( true ) {
        iVar11 = iVar17 + iVar16 >> 1;
        cVar6 = bodyOrderForArrays(*(hkpRigidBody **)(lVar14 + (long)iVar11 * 8),
                                   (hkpRigidBody *)param_1);
        if (cVar6 != '\0') break;
        iVar16 = iVar11;
        if (iVar11 <= iVar17) goto LAB_0132f157;
      }
      iVar17 = iVar11 + 1;
    } while (iVar17 < iVar16);
  }
LAB_0132f157:
  if (iVar17 == iVar16) {
    lVar12 = (long)iVar17 * 8;
    puVar19 = (undefined8 *)(lVar14 + lVar12);
    cVar6 = bodyOrderForArrays((hkpRigidBody *)*puVar19,(hkpRigidBody *)param_1);
    if (((cVar6 != '\0') ||
        (cVar6 = bodyOrderForArrays((hkpRigidBody *)param_1,(hkpRigidBody *)*puVar19), cVar6 != '\0'
        )) || (iVar17 < 0)) goto LAB_0132f160;
    iVar18 = *(int *)(this + 0x60);
    lVar14 = *(long *)(this + 0x58);
    *(int *)(this + 0x60) = iVar18 + -1;
    iVar18 = ((iVar18 + -1) - iVar17) * 8;
    lVar13 = 0;
    if (0 < iVar18) {
      do {
        *(undefined8 *)(lVar14 + lVar12 + lVar13) =
             *(undefined8 *)(lVar14 + 8 + (long)iVar17 * 8 + lVar13);
        lVar13 = lVar13 + 8;
      } while ((int)lVar13 < iVar18);
    }
LAB_0132f530:
    lVar14 = *(long *)(this + 0x38);
  }
  else {
LAB_0132f160:
    iVar17 = 0;
    lVar14 = *(long *)(this + 0x28);
    iVar16 = *(int *)(this + 0x30) + -1;
    if (0 < iVar16) {
      do {
        iVar11 = iVar17 + iVar16 >> 1;
        cVar6 = bodyOrderForArrays(*(hkpRigidBody **)(lVar14 + (long)iVar11 * 8),
                                   (hkpRigidBody *)param_1);
        if (cVar6 == '\0') {
          iVar16 = iVar11;
        }
        else {
          iVar17 = iVar11 + 1;
        }
      } while (iVar17 < iVar16);
    }
    if (iVar17 == iVar16) {
      lVar12 = (long)iVar17 * 8;
      puVar19 = (undefined8 *)(lVar14 + lVar12);
      cVar6 = bodyOrderForArrays((hkpRigidBody *)*puVar19,(hkpRigidBody *)param_1);
      if ((cVar6 != '\0') ||
         (cVar6 = bodyOrderForArrays((hkpRigidBody *)param_1,(hkpRigidBody *)*puVar19),
         cVar6 != '\0')) goto LAB_0132f189;
      lVar14 = (long)iVar17 * 8 + 8;
    }
    else {
LAB_0132f189:
      lVar12 = -8;
      lVar14 = 0;
      iVar17 = -1;
    }
    iVar16 = *(int *)(this + 0x30);
    lVar13 = *(long *)(this + 0x28);
    *(int *)(this + 0x30) = iVar16 + -1;
    iVar16 = ((iVar16 + -1) - iVar17) * 8;
    lVar7 = 0;
    if (0 < iVar16) {
      do {
        *(undefined8 *)(lVar13 + lVar12 + lVar7) = *(undefined8 *)(lVar14 + lVar13 + lVar7);
        lVar7 = lVar7 + 8;
      } while ((int)lVar7 < iVar16);
    }
    iVar18 = iVar18 + -2;
    if (iVar18 < 0) goto LAB_0132f530;
    lVar14 = *(long *)(this + 0x38);
    lVar12 = (long)iVar18;
    lVar13 = lVar12 * 0x18;
    phVar4 = *(hkpEntity **)(lVar14 + 8 + lVar13);
    while (phVar4 != param_1) {
      lVar12 = lVar12 + -1;
      lVar13 = lVar13 + -0x18;
      iVar18 = iVar18 + -1;
      if (iVar18 == -1) goto LAB_0132f22b;
      phVar4 = *(hkpEntity **)(lVar14 + 8 + lVar13);
    }
    iVar16 = iVar18;
    if ((iVar18 == 0) ||
       (phVar4 = *(hkpEntity **)(lVar14 + 8 + (long)(iVar18 + -1) * 0x18), phVar4 != param_1)) {
      lVar7 = 1;
      iVar18 = 1;
LAB_0132f58a:
      iVar17 = 0;
      do {
        if (*(short *)(param_1 + 10) != 0) {
          do {
            uVar2 = *(uint *)(param_1 + 8);
            LOCK();
            bVar20 = uVar2 == *(uint *)(param_1 + 8);
            if (bVar20) {
              *(uint *)(param_1 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar20);
          if ((short)(uVar2 - 1) == 0) {
            (**(code **)(*(long *)param_1 + 0x20))(param_1);
          }
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < iVar18);
    }
    else {
      plVar10 = (long *)(lVar14 + -0x28 + (long)iVar18 * 0x18);
      do {
        iVar16 = iVar16 + -1;
        if (iVar16 == 0) break;
        phVar5 = (hkpEntity *)*plVar10;
        plVar10 = plVar10 + -3;
      } while (phVar5 == phVar4);
      lVar12 = (long)iVar16;
      lVar13 = lVar12 * 0x18;
      iVar18 = (iVar18 - iVar16) + 1;
      lVar7 = (long)iVar18;
      if (0 < iVar18) goto LAB_0132f58a;
    }
    iVar17 = *(int *)(this + 0x40);
    *(int *)(this + 0x40) = iVar17 - iVar18;
    lVar14 = *(long *)(this + 0x38);
    iVar18 = ((iVar17 - iVar18) - iVar16) * 0x18;
    if (0 < iVar18) {
      lVar9 = 0;
      do {
        *(undefined8 *)(lVar13 + lVar14 + lVar9) =
             *(undefined8 *)(lVar14 + (lVar12 + lVar7) * 0x18 + lVar9);
        lVar9 = lVar9 + 8;
      } while ((int)lVar9 < iVar18);
      goto LAB_0132f530;
    }
  }
LAB_0132f22b:
  lVar13 = (long)iVar15 * 0x18;
  lVar12 = lVar14 + lVar13;
  plVar10 = *(long **)(lVar12 + 8);
  if (*(short *)((long)plVar10 + 10) != 0) {
    do {
      uVar2 = *(uint *)(plVar10 + 1);
      LOCK();
      bVar20 = uVar2 == *(uint *)(plVar10 + 1);
      if (bVar20) {
        *(uint *)(plVar10 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar20);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar10 + 0x20))();
    }
    lVar14 = *(long *)(this + 0x38);
    lVar12 = lVar14 + lVar13;
  }
  iVar18 = *(int *)(this + 0x40);
  *(int *)(this + 0x40) = iVar18 + -1;
  iVar18 = ((iVar18 + -1) - iVar15) * 0x18;
  lVar13 = 0;
  if (0 < iVar18) {
    do {
      *(undefined8 *)(lVar12 + lVar13) =
           *(undefined8 *)(lVar14 + ((long)iVar15 * 3 + 3) * 8 + lVar13);
      lVar13 = lVar13 + 8;
    } while ((int)lVar13 < iVar18);
  }
LAB_0132f2b0:
  (**(code **)(*(long *)this + 0x28))(this,param_1,2);
  uVar8 = hkpEntity::removeEntityListener(param_1,(hkpEntityListener *)(this + 0x20));
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar20 = uVar3 == uVar2;
      if (bVar20) {
        *(uint *)(param_1 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        uVar2 = uVar3;
      }
      uVar8 = (ulong)uVar2;
      UNLOCK();
    } while (!bVar20);
    if ((short)(uVar3 - 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0132f558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      return uVar8;
    }
  }
  return uVar8;
}

