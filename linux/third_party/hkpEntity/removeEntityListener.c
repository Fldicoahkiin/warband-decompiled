// hkpEntity::removeEntityListener(hkpEntityListener*)  Linux 0x1253100

/* hkpEntity::removeEntityListener(hkpEntityListener*) */

void __thiscall hkpEntity::removeEntityListener(hkpEntity *this,hkpEntityListener *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long *plVar4;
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
  plVar1 = (long *)puVar2[2];
  if (*(ushort *)(puVar2 + 3) == 0) {
LAB_0125314c:
    plVar4 = plVar1 + -1;
  }
  else {
    plVar4 = plVar1;
    if ((hkpEntityListener *)*plVar1 != param_1) {
      iVar3 = 0;
      do {
        plVar4 = plVar4 + 1;
        iVar3 = iVar3 + 1;
        if ((int)(uint)*(ushort *)(puVar2 + 3) <= iVar3) goto LAB_0125314c;
      } while ((hkpEntityListener *)*plVar4 != param_1);
    }
  }
  *plVar4 = 0;
  return;
}

