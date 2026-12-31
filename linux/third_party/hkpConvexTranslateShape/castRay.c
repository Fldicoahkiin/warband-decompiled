// hkpConvexTranslateShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x1203b60

/* hkpConvexTranslateShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined4 __thiscall
hkpConvexTranslateShape::castRay
          (hkpConvexTranslateShape *this,hkpShapeRayCastInput *param_1,
          hkpShapeRayCastOutput *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 *in_FS_OFFSET;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtrcConvTransl";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  local_38 = *(undefined8 *)(param_1 + 0x20);
  local_30 = *(undefined8 *)(param_1 + 0x28);
  local_58 = *(float *)param_1 - *(float *)(this + 0x40);
  fStack_54 = *(float *)(param_1 + 4) - *(float *)(this + 0x44);
  fStack_50 = *(float *)(param_1 + 8) - *(float *)(this + 0x48);
  fStack_4c = *(float *)(param_1 + 0xc) - *(float *)(this + 0x4c);
  local_28 = *(undefined8 *)(param_1 + 0x30);
  local_48 = *(float *)(param_1 + 0x10) - *(float *)(this + 0x40);
  fStack_44 = *(float *)(param_1 + 0x14) - *(float *)(this + 0x44);
  fStack_40 = *(float *)(param_1 + 0x18) - *(float *)(this + 0x48);
  fStack_3c = *(float *)(param_1 + 0x1c) - *(float *)(this + 0x4c);
  local_20 = *(undefined8 *)(param_1 + 0x38);
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
  uVar5 = (**(code **)(**(long **)(this + 0x28) + 0x38))(*(long **)(this + 0x28),&local_58,param_2);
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

