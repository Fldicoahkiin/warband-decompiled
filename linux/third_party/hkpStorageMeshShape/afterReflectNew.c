// hkpStorageMeshShape::afterReflectNew()  Linux 0x121e580

/* hkpStorageMeshShape::afterReflectNew() */

void __thiscall hkpStorageMeshShape::afterReflectNew(hkpStorageMeshShape *this)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar5 = 0;
  lVar4 = 0;
  iVar3 = 0;
  if (0 < *(int *)(this + 0x50)) {
    do {
      lVar1 = *(long *)(*(long *)(this + 0x80) + lVar5);
      puVar2 = (undefined8 *)(*(long *)(this + 0x48) + lVar4);
      *puVar2 = *(undefined8 *)(lVar1 + 0x10);
      if (*(char *)(puVar2 + 3) == '\x01') {
        puVar2[2] = *(undefined8 *)(lVar1 + 0x20);
        if (*(char *)((long)puVar2 + 0x19) != '\x01') goto LAB_0121e5eb;
LAB_0121e59e:
        uVar6 = *(undefined8 *)(lVar1 + 0x40);
      }
      else {
        puVar2[2] = *(undefined8 *)(lVar1 + 0x30);
        if (*(char *)((long)puVar2 + 0x19) == '\x01') goto LAB_0121e59e;
LAB_0121e5eb:
        uVar6 = *(undefined8 *)(lVar1 + 0x60);
      }
      puVar2[5] = uVar6;
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x50;
      lVar5 = lVar5 + 8;
      puVar2[7] = *(undefined8 *)(lVar1 + 0x50);
    } while (iVar3 < *(int *)(this + 0x50));
  }
  return;
}

