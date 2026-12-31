// hkpVehicleInstance::updateBeforeCollisionDetection()  Linux 0x133ac70

/* hkpVehicleInstance::updateBeforeCollisionDetection() */

void __thiscall hkpVehicleInstance::updateBeforeCollisionDetection(hkpVehicleInstance *this)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtUpdateBeforeCD";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = *(long *)(this + 0x30);
  lVar8 = 0;
  lVar9 = 0;
  lVar7 = 0;
  if ('\0' < *(char *)(*(long *)(this + 0x38) + 0x20)) {
    do {
      lVar6 = *(long *)(this + 0x98) + lVar9;
      lVar9 = lVar9 + 0xe0;
      hkVector4f::setRotatedDir
                ((hkVector4f *)(lVar6 + 0x80),(hkMatrix3f *)(lVar2 + 0x170),
                 (hkVector4f *)(*(long *)(*(long *)(this + 0x68) + 0x10) + lVar8 + 0x10));
      hkVector4f::setTransformedPos
                ((hkVector4f *)(lVar6 + 0x50),(hkTransformf *)(lVar2 + 0x170),
                 (hkVector4f *)(*(long *)(*(long *)(this + 0x68) + 0x10) + lVar8));
      lVar1 = lVar7 * 0x28;
      iVar5 = (int)lVar7;
      lVar7 = lVar7 + 1;
      fVar10 = *(float *)(*(long *)(*(long *)(this + 0x38) + 0x90) + lVar1) +
               *(float *)(*(long *)(*(long *)(this + 0x68) + 0x10) + 0x20 + lVar8);
      lVar8 = lVar8 + 0x30;
      *(float *)(lVar6 + 0x60) = fVar10 * *(float *)(lVar6 + 0x80) + *(float *)(lVar6 + 0x50);
      *(float *)(lVar6 + 100) = fVar10 * *(float *)(lVar6 + 0x84) + *(float *)(lVar6 + 0x54);
      *(float *)(lVar6 + 0x68) = fVar10 * *(float *)(lVar6 + 0x88) + *(float *)(lVar6 + 0x58);
      *(float *)(lVar6 + 0x6c) = fVar10 * *(float *)(lVar6 + 0x8c) + *(float *)(lVar6 + 0x5c);
    } while (iVar5 + 1 < (int)*(char *)(*(long *)(this + 0x38) + 0x20));
  }
  (**(code **)(**(long **)(this + 0x78) + 0x40))(*(long **)(this + 0x78),this);
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

