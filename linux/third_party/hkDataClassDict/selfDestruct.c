// hkDataClassDict::selfDestruct()  Linux 0x1355000

/* hkDataClassDict::selfDestruct() */

void __thiscall hkDataClassDict::selfDestruct(hkDataClassDict *this)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  plVar2 = *(long **)(*(long *)(this + 0x10) + 0x18);
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(this + 0x40),*(int *)(this + 0x4c) << 5);
  }
  *(undefined8 *)(this + 0x40) = 0;
  lVar5 = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  if (0 < *(int *)(this + 0x38)) {
    do {
      lVar3 = *(long *)(*(long *)(this + 0x30) + lVar5 * 8);
      *(undefined4 *)(lVar3 + 0x10) = 0;
      if (-1 < *(int *)(lVar3 + 0x14)) {
        (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(lVar3 + 8),*(int *)(lVar3 + 0x14) << 4)
        ;
      }
      *(undefined8 *)(lVar3 + 8) = 0;
      *(undefined4 *)(lVar3 + 0x14) = 0x80000000;
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar3,0x18);
      iVar4 = (int)lVar5;
      lVar5 = lVar5 + 1;
    } while (iVar4 + 1 < *(int *)(this + 0x38));
  }
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(this + 0x30),*(int *)(this + 0x3c) << 3);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  hkReferencedObject::addReference((hkReferencedObject *)&DAT_0488e9b0);
  plVar2 = *(long **)(this + 0x18);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
  *(undefined8 **)(this + 0x18) = &DAT_0488e9b0;
  return;
}

