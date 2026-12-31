// hkpVehicleInstance::updateBeforeCollisionDetection()  Linux 0x133ac70

/* hkpVehicleInstance::updateBeforeCollisionDetection() */

void hkpVehicleInstance::updateBeforeCollisionDetection(void)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long in_RDI;
  long lVar6;
  long lVar7;
  hkMatrix3f *phVar8;
  long lVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar6 + 8);
  if (puVar2 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar2 = "TtUpdateBeforeCD";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar6 + 8) = puVar2 + 2;
  }
  lVar7 = 0;
  lVar9 = 0;
  lVar6 = 0;
  phVar8 = (hkMatrix3f *)(*(long *)(in_RDI + 0x30) + 0x170);
  if ('\0' < *(char *)(*(long *)(in_RDI + 0x38) + 0x20)) {
    do {
      lVar5 = *(long *)(in_RDI + 0x98) + lVar9;
      lVar9 = lVar9 + 0xe0;
      hkVector4f::setRotatedDir
                ((hkVector4f *)(lVar5 + 0x80),phVar8,
                 (hkVector4f *)(*(long *)(*(long *)(in_RDI + 0x68) + 0x10) + lVar7 + 0x10));
      hkVector4f::setTransformedPos
                ((hkVector4f *)(lVar5 + 0x50),(hkTransformf *)phVar8,
                 (hkVector4f *)(*(long *)(*(long *)(in_RDI + 0x68) + 0x10) + lVar7));
      lVar1 = lVar6 * 0x28;
      iVar4 = (int)lVar6;
      lVar6 = lVar6 + 1;
      fVar10 = *(float *)(*(long *)(*(long *)(in_RDI + 0x38) + 0x90) + lVar1) +
               *(float *)(*(long *)(*(long *)(in_RDI + 0x68) + 0x10) + 0x20 + lVar7);
      lVar7 = lVar7 + 0x30;
      *(float *)(lVar5 + 0x60) = fVar10 * *(float *)(lVar5 + 0x80) + *(float *)(lVar5 + 0x50);
      *(float *)(lVar5 + 100) = fVar10 * *(float *)(lVar5 + 0x84) + *(float *)(lVar5 + 0x54);
      *(float *)(lVar5 + 0x68) = fVar10 * *(float *)(lVar5 + 0x88) + *(float *)(lVar5 + 0x58);
      *(float *)(lVar5 + 0x6c) = fVar10 * *(float *)(lVar5 + 0x8c) + *(float *)(lVar5 + 0x5c);
    } while (iVar4 + 1 < (int)*(char *)(*(long *)(in_RDI + 0x38) + 0x20));
  }
  (**(code **)(**(long **)(in_RDI + 0x78) + 0x40))();
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar6 + 8);
  if (puVar2 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar6 + 8) = puVar2 + 2;
  }
  return;
}

