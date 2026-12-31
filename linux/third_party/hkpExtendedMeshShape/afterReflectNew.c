// hkpExtendedMeshShape::afterReflectNew()  Linux 0x12348e0

/* hkpExtendedMeshShape::afterReflectNew() */

void __thiscall hkpExtendedMeshShape::afterReflectNew(hkpExtendedMeshShape *this)

{
  hkpExtendedMeshShape *phVar1;
  ushort uVar2;
  hkpExtendedMeshShape *phVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = 0;
  iVar5 = 0;
  this[0x21] = (hkpExtendedMeshShape)0x1;
  if (0 < *(int *)(this + 0xf8)) {
    do {
      uVar2 = *(ushort *)(*(long *)(this + 0xf0) + lVar6);
      if ((uVar2 & 6) == 0) {
        *(ushort *)(*(long *)(this + 0xf0) + lVar6) = uVar2 & 0xfff9 | 2;
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x90;
    } while (iVar5 < *(int *)(this + 0xf8));
  }
  lVar6 = 0;
  iVar5 = 0;
  if (0 < *(int *)(this + 0x108)) {
    do {
      ShapesSubpart::ShapesSubpart((ShapesSubpart *)(*(long *)(this + 0x100) + lVar6),1);
      uVar2 = *(ushort *)(*(long *)(this + 0x100) + lVar6);
      if ((uVar2 & 6) == 0) {
        *(ushort *)(*(long *)(this + 0x100) + lVar6) = uVar2 & 0xfff9 | 2;
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x50;
    } while (iVar5 < *(int *)(this + 0x108));
  }
  if (*(int *)(this + 0xf8) == 1) {
    phVar3 = *(hkpExtendedMeshShape **)(this + 0xf0);
    phVar1 = this + 0x30;
    if ((phVar1 < phVar3 + 0x10) && (phVar3 < this + 0x40)) {
      lVar6 = 0;
      do {
        *(undefined8 *)(phVar1 + lVar6) = *(undefined8 *)(phVar3 + lVar6);
        lVar6 = lVar6 + 8;
      } while (lVar6 != 0x90);
    }
    else {
      uVar4 = *(undefined8 *)(phVar3 + 8);
      *(undefined8 *)(this + 0x30) = *(undefined8 *)phVar3;
      *(undefined8 *)(this + 0x38) = uVar4;
      uVar4 = *(undefined8 *)(phVar3 + 0x18);
      *(undefined8 *)(this + 0x40) = *(undefined8 *)(phVar3 + 0x10);
      *(undefined8 *)(this + 0x48) = uVar4;
      uVar4 = *(undefined8 *)(phVar3 + 0x28);
      *(undefined8 *)(this + 0x50) = *(undefined8 *)(phVar3 + 0x20);
      *(undefined8 *)(this + 0x58) = uVar4;
      uVar4 = *(undefined8 *)(phVar3 + 0x38);
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(phVar3 + 0x30);
      *(undefined8 *)(this + 0x68) = uVar4;
      uVar4 = *(undefined8 *)(phVar3 + 0x48);
      *(undefined8 *)(this + 0x70) = *(undefined8 *)(phVar3 + 0x40);
      *(undefined8 *)(this + 0x78) = uVar4;
      uVar4 = *(undefined8 *)(phVar3 + 0x58);
      *(undefined8 *)(this + 0x80) = *(undefined8 *)(phVar3 + 0x50);
      *(undefined8 *)(this + 0x88) = uVar4;
      uVar4 = *(undefined8 *)(phVar3 + 0x68);
      *(undefined8 *)(this + 0x90) = *(undefined8 *)(phVar3 + 0x60);
      *(undefined8 *)(this + 0x98) = uVar4;
      uVar4 = *(undefined8 *)(phVar3 + 0x78);
      *(undefined8 *)(this + 0xa0) = *(undefined8 *)(phVar3 + 0x70);
      *(undefined8 *)(this + 0xa8) = uVar4;
      uVar4 = *(undefined8 *)(phVar3 + 0x88);
      *(undefined8 *)(this + 0xb0) = *(undefined8 *)(phVar3 + 0x80);
      *(undefined8 *)(this + 0xb8) = uVar4;
    }
    *(undefined4 *)(this + 0xf8) = 0;
    if (-1 < *(int *)(this + 0xfc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xf0),
                 *(int *)(this + 0xfc) * 0x90);
    }
    *(hkpExtendedMeshShape **)(this + 0xf0) = phVar1;
    *(undefined4 *)(this + 0xf8) = 1;
    *(undefined4 *)(this + 0xfc) = 0x80000001;
  }
  if (*(int *)(this + 0x128) == -1) {
    *(undefined4 *)(this + 0x128) = 0x80000000;
  }
  this[0xc] = (hkpExtendedMeshShape)0xd;
  return;
}

