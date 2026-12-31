// hkpVehiclePerWheelSimulation::init(hkpVehicleInstance*)  Linux 0x133e070

/* hkpVehiclePerWheelSimulation::init(hkpVehicleInstance*) */

void __thiscall
hkpVehiclePerWheelSimulation::init(hkpVehiclePerWheelSimulation *this,hkpVehicleInstance *param_1)

{
  undefined8 *puVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  int iVar14;
  Axle *pAVar15;
  long lVar16;
  float fVar17;
  
  *(hkpVehicleInstance **)(this + 0x18) = param_1;
  lVar5 = *(long *)(param_1 + 0x38);
  cVar3 = *(char *)(lVar5 + 0x20);
  iVar14 = (int)cVar3;
  if ((int)(*(uint *)(this + 0x4c) & 0x3fffffff) < iVar14) {
    iVar4 = (*(uint *)(this + 0x4c) & 0x3fffffff) * 2;
    iVar9 = iVar14;
    if (iVar14 <= iVar4) {
      iVar9 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,iVar9,0x160);
  }
  iVar4 = *(int *)(this + 0x48);
  lVar11 = *(long *)(this + 0x40);
  iVar9 = (iVar4 - iVar14) + -1;
  if (-1 < iVar9) {
    puVar1 = (undefined8 *)((long)cVar3 * 0x160 + lVar11 + 0x30 + (long)iVar9 * 0x160);
    puVar6 = puVar1;
    do {
      iVar9 = iVar9 + -1;
      *puVar6 = &PTR__hkpWheelFrictionConstraintData_019c7ef0;
      lVar11 = (long)puVar6 - (long)puVar1;
      puVar6 = puVar6 + -0x2c;
      *(undefined ***)(lVar11 + (long)puVar1) = &PTR__hkpConstraintData_019c5590;
      *(undefined ***)(lVar11 + (long)puVar1) = &PTR__hkReferencedObject_0196c630;
      *(undefined ***)(lVar11 + (long)puVar1) = &PTR__hkBaseObject_0196b1b0;
    } while (iVar9 != -1);
    iVar4 = *(int *)(this + 0x48);
    lVar11 = *(long *)(this + 0x40);
  }
  lVar11 = lVar11 + (long)iVar4 * 0x160;
  if (0 < iVar14 - iVar4) {
    puVar7 = (undefined1 *)(lVar11 + 0xe2);
    lVar16 = lVar11 + 0x30;
    lVar10 = lVar11;
    do {
      lVar12 = lVar10 - lVar11;
      *(undefined4 *)(lVar12 + 8 + lVar16) = 0xffff0001;
      *(undefined8 *)(lVar12 + 0x10 + lVar16) = 0;
      *(undefined ***)(lVar12 + lVar16) = &PTR__hkpWheelFrictionConstraintData_019c7ef0;
      *(undefined2 *)(lVar12 + lVar11 + 0x50) = 2;
      *(undefined2 *)(lVar12 + lVar11 + 0xe0) = 0x1c;
      *puVar7 = 1;
      *(undefined4 *)(puVar7 + 0x26) = 0;
      *(undefined4 *)(puVar7 + 0x2a) = 0;
      *(undefined4 *)(puVar7 + 0x2e) = 0;
      *(undefined4 *)(puVar7 + 0x32) = 0;
      puVar7 = puVar7 + 0x160;
      *(undefined8 *)(lVar12 + 0xc0 + lVar16) = 0;
      *(undefined8 *)(lVar10 + 0x120) = 0;
      lVar10 = lVar10 + 0x160;
    } while (lVar10 != lVar11 + 0x160 + (ulong)((iVar14 - iVar4) - 1) * 0x160);
  }
  *(int *)(this + 0x48) = iVar14;
  if (0 < iVar14) {
    lVar11 = 0;
    lVar16 = 0;
    iVar14 = 0;
    do {
      pfVar13 = (float *)(*(long *)(lVar5 + 0x90) + lVar16);
      fVar17 = pfVar13[1];
      if (fVar17 == 0.0) {
        fVar17 = 0.0;
        puVar8 = (undefined4 *)(*(long *)(this + 0x40) + lVar11);
        puVar8[2] = 1;
        puVar8[5] = 0;
      }
      else {
        fVar2 = *pfVar13;
        puVar8 = (undefined4 *)(*(long *)(this + 0x40) + lVar11);
        puVar8[2] = 1;
        fVar17 = 2.0 / (fVar17 * fVar2 * fVar2);
        puVar8[5] = fVar17;
        if (fVar17 == 0.0) {
          fVar17 = 0.0;
        }
        else {
          fVar17 = 1.0 / fVar17;
        }
      }
      puVar8[6] = fVar17;
      iVar14 = iVar14 + 1;
      lVar16 = lVar16 + 0x28;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      *(undefined1 *)(puVar8 + 9) = 0;
      puVar8[7] = 0x3f800000;
      puVar8[8] = 0x7f7fffee;
      puVar8[10] = 0;
      pAVar15 = (Axle *)(*(long *)(this + 0x40) + lVar11);
      lVar11 = lVar11 + 0x160;
      hkpWheelFrictionConstraintData::init
                ((hkpWheelFrictionConstraintData *)(pAVar15 + 0x30),pAVar15,*pfVar13);
    } while (iVar14 < *(int *)(this + 0x48));
  }
  return;
}

