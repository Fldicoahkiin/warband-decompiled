// hkpEntity::addEntityActivationListener(hkpEntityActivationListener*)  Linux 0x12531c0

/* hkpEntity::addEntityActivationListener(hkpEntityActivationListener*) */

void __thiscall
hkpEntity::addEntityActivationListener(hkpEntity *this,hkpEntityActivationListener *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  ushort uVar4;
  long *plVar5;
  undefined8 *in_FS_OFFSET;
  
  puVar2 = *(undefined8 **)(this + 0x2b8);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(undefined2 *)((long)puVar2 + 10) = 0x8000;
    puVar2[2] = 0;
    *(undefined2 *)(puVar2 + 3) = 0;
    *(undefined2 *)((long)puVar2 + 0x1a) = 0x8000;
    *(undefined8 **)(this + 0x2b8) = puVar2;
  }
  uVar4 = *(ushort *)(puVar2 + 1);
  plVar1 = (long *)*puVar2;
  if (uVar4 == 0) {
LAB_0125320e:
    if (uVar4 == (*(ushort *)((long)puVar2 + 10) & 0x3fff)) {
      hkSmallArrayUtil::_reserveMore(puVar2,8);
      plVar1 = (long *)*puVar2;
      uVar4 = *(ushort *)(puVar2 + 1);
    }
    plVar1[uVar4] = (long)param_1;
    *(ushort *)(puVar2 + 1) = uVar4 + 1;
    return;
  }
  plVar5 = plVar1;
  if (*plVar1 != 0) {
    iVar3 = 0;
    do {
      plVar5 = plVar5 + 1;
      iVar3 = iVar3 + 1;
      if ((int)(uint)uVar4 <= iVar3) goto LAB_0125320e;
    } while (*plVar5 != 0);
  }
  *plVar5 = (long)param_1;
  return;
}

