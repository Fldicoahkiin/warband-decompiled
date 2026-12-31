// hkMemoryMeshShape::lockSection(int, unsigned char, hkMeshSection&) const  Linux 0x11d0090

/* hkMemoryMeshShape::lockSection(int, unsigned char, hkMeshSection&) const */

ulong __thiscall
hkMemoryMeshShape::lockSection
          (hkMemoryMeshShape *this,int param_1,uchar param_2,hkMeshSection *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  bool bVar8;
  
  plVar6 = (long *)((long)param_1 * 0x38 + *(long *)(this + 0x10));
  *param_3 = *(hkMeshSection *)(plVar6 + 4);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)((long)plVar6 + 0x24);
  uVar4 = hkMeshPrimitiveUtil::calculateNumIndices
                    ((char)plVar6[4],*(undefined4 *)((long)plVar6 + 0x24));
  *(undefined4 *)(param_3 + 8) = uVar4;
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)((long)plVar6 + 0x2c);
  param_3[0x14] = *(hkMeshSection *)(plVar6 + 5);
  *(int *)(param_3 + 0x10) = (int)plVar6[6];
  *(long **)(param_3 + 0x30) = plVar6 + 2;
  uVar5 = plVar6[1];
  *(ulong *)(param_3 + 0x28) = uVar5;
  if (((param_2 & 2) == 0) || (plVar7 = (long *)*plVar6, plVar7 == (long *)0x0)) {
    *(undefined8 *)(param_3 + 0x20) = 0;
  }
  else {
    if (*(short *)((long)plVar7 + 10) == 0) {
      *(long **)(param_3 + 0x20) = plVar7;
    }
    else {
      do {
        uVar3 = *(uint *)(plVar7 + 1);
        LOCK();
        uVar1 = *(uint *)(plVar7 + 1);
        bVar8 = uVar3 == uVar1;
        if (bVar8) {
          *(uint *)(plVar7 + 1) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
          uVar1 = uVar3;
        }
        uVar5 = (ulong)uVar1;
        UNLOCK();
      } while (!bVar8);
      plVar7 = (long *)*plVar6;
      *(long **)(param_3 + 0x20) = plVar7;
      if (plVar7 == (long *)0x0) goto LAB_011d01b0;
    }
    if (*(short *)((long)plVar7 + 10) != 0) {
      do {
        uVar3 = *(uint *)(plVar7 + 1);
        LOCK();
        uVar1 = *(uint *)(plVar7 + 1);
        bVar8 = uVar3 == uVar1;
        if (bVar8) {
          *(uint *)(plVar7 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          uVar1 = uVar3;
        }
        uVar5 = (ulong)uVar1;
        UNLOCK();
      } while (!bVar8);
      if ((short)(uVar3 - 1) == 0) {
        uVar5 = (**(code **)(*plVar7 + 0x20))();
        *(undefined8 *)(param_3 + 0x18) = 0;
        goto joined_r0x011d01bc;
      }
    }
  }
LAB_011d01b0:
  *(undefined8 *)(param_3 + 0x18) = 0;
joined_r0x011d01bc:
  if ((param_2 & 1) != 0) {
    bVar2 = *(byte *)(plVar6 + 5);
    uVar5 = (ulong)bVar2;
    if (bVar2 != 0) {
      if (bVar2 == 1) {
        uVar5 = *(long *)(this + 0x20) + (long)*(int *)((long)plVar6 + 0x34) * 2;
      }
      else {
        uVar5 = *(long *)(this + 0x30) + (long)*(int *)((long)plVar6 + 0x34) * 4;
      }
      *(ulong *)(param_3 + 0x18) = uVar5;
      *(int *)(param_3 + 0x38) = param_1;
      return uVar5;
    }
  }
  *(int *)(param_3 + 0x38) = param_1;
  return uVar5;
}

