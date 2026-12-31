// hkpContinuousSimulation::removeToiEventsOfEntity(hkpEntity*)  Linux 0x124d560

/* hkpContinuousSimulation::removeToiEventsOfEntity(hkpEntity*) */

void __thiscall
hkpContinuousSimulation::removeToiEventsOfEntity(hkpContinuousSimulation *this,hkpEntity *param_1)

{
  hkpEntity *phVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar6;
  int iVar5;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  iVar5 = 0;
  iVar2 = *(int *)(this + 0x48);
  if (0 < iVar2) {
    do {
      while( true ) {
        lVar4 = *(long *)(this + 0x40) + (long)iVar5 * 0x80;
        phVar1 = *(hkpEntity **)(lVar4 + 0x10);
        if ((phVar1 == param_1) || (iVar6 = iVar5, *(hkpEntity **)(lVar4 + 0x18) == param_1)) break;
LAB_0124d580:
        iVar5 = iVar6 + 1;
        if (iVar2 <= iVar5) {
          return;
        }
      }
      if (phVar1[0x15c] == (hkpEntity)0x5) {
        uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x18) + 0x128);
      }
      else {
        uVar8 = *(undefined8 *)(phVar1 + 0x128);
      }
      (**(code **)(**(long **)(lVar4 + 0x20) + 0x50))(*(long **)(lVar4 + 0x20),uVar8,lVar4 + 0x28);
      iVar6 = iVar5 + -1;
      iVar2 = *(int *)(this + 0x48) + -1;
      *(int *)(this + 0x48) = iVar2;
      if (iVar5 == iVar2) goto LAB_0124d580;
      puVar3 = (undefined8 *)((long)iVar2 * 0x80 + *(long *)(this + 0x40));
      puVar7 = (undefined8 *)((long)iVar5 * 0x80 + *(long *)(this + 0x40));
      *puVar7 = *puVar3;
      puVar7[1] = puVar3[1];
      puVar7[2] = puVar3[2];
      puVar7[3] = puVar3[3];
      puVar7[4] = puVar3[4];
      puVar7[5] = puVar3[5];
      puVar7[6] = puVar3[6];
      puVar7[7] = puVar3[7];
      puVar7[8] = puVar3[8];
      puVar7[9] = puVar3[9];
      puVar7[10] = puVar3[10];
      puVar7[0xb] = puVar3[0xb];
      puVar7[0xc] = puVar3[0xc];
      puVar7[0xd] = puVar3[0xd];
      puVar7[0xe] = puVar3[0xe];
      puVar7[0xf] = puVar3[0xf];
      iVar2 = *(int *)(this + 0x48);
    } while (iVar5 < iVar2);
  }
  return;
}

