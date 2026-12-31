// hkpBvShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x12299e0

/* hkpBvShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined4 __thiscall
hkpBvShape::castRay(hkpBvShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtrcBvShape";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
  uVar5 = (**(code **)(**(long **)(this + 0x28) + 0x38))(*(long **)(this + 0x28),param_1,param_2);
  iVar1 = *(int *)(param_2 + 0x40);
  *(int *)(param_2 + 0x40) = iVar1 + -1;
  if ((char)uVar5 != '\0') {
    *(undefined4 *)(param_2 + (long)(iVar1 + -1) * 4 + 0x20) = 0;
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return uVar5;
}

