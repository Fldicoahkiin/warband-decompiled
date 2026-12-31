// hkpWorld::removeWorldExtension(hkpWorldExtension*)  Linux 0x1267ca0

/* hkpWorld::removeWorldExtension(hkpWorldExtension*) */

void __thiscall hkpWorld::removeWorldExtension(hkpWorld *this,hkpWorldExtension *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  
  if (0 < *(int *)(this + 0x270)) {
    if ((hkpWorldExtension *)**(long **)(this + 0x268) == param_1) {
      lVar4 = 0;
      iVar3 = 0;
      goto LAB_01267cf9;
    }
    iVar3 = 0;
    lVar4 = 8;
    while (iVar3 = iVar3 + 1, iVar3 != *(int *)(this + 0x270)) {
      if (*(hkpWorldExtension **)((long)*(long **)(this + 0x268) + lVar4) == param_1)
      goto LAB_01267cf9;
      lVar4 = lVar4 + 8;
    }
  }
  lVar4 = -8;
  iVar3 = -1;
LAB_01267cf9:
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar5 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar5) {
        *(uint *)(param_1 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
    }
  }
  iVar2 = *(int *)(this + 0x270) + -1;
  *(int *)(this + 0x270) = iVar2;
  if (iVar3 != iVar2) {
    *(undefined8 *)(*(long *)(this + 0x268) + lVar4) =
         *(undefined8 *)(*(long *)(this + 0x268) + (long)iVar2 * 8);
  }
  return;
}

