// hkpEntity::addEntityListener(hkpEntityListener*)  Linux 0x1253000

/* hkpEntity::addEntityListener(hkpEntityListener*) */

void __thiscall hkpEntity::addEntityListener(hkpEntity *this,hkpEntityListener *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long *plVar4;
  ushort uVar5;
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
  uVar5 = *(ushort *)(puVar2 + 3);
  plVar1 = (long *)puVar2[2];
  if (uVar5 == 0) {
LAB_0125304d:
    if (uVar5 == (*(ushort *)((long)puVar2 + 0x1a) & 0x3fff)) {
      hkSmallArrayUtil::_reserveMore(puVar2 + 2,8);
      plVar1 = (long *)puVar2[2];
      uVar5 = *(ushort *)(puVar2 + 3);
    }
    plVar1[uVar5] = (long)param_1;
    *(ushort *)(puVar2 + 3) = uVar5 + 1;
    return;
  }
  plVar4 = plVar1;
  if (*plVar1 != 0) {
    iVar3 = 0;
    do {
      plVar4 = plVar4 + 1;
      iVar3 = iVar3 + 1;
      if ((int)(uint)uVar5 <= iVar3) goto LAB_0125304d;
    } while (*plVar4 != 0);
  }
  *plVar4 = (long)param_1;
  return;
}

