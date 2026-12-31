// hkpStorageExtendedMeshShape::afterReflectNew()  Linux 0x121d0b0

/* hkpStorageExtendedMeshShape::afterReflectNew() */

void __thiscall hkpStorageExtendedMeshShape::afterReflectNew(hkpStorageExtendedMeshShape *this)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ushort *puVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = 0;
  iVar5 = 0;
  lVar3 = 0;
  if (0 < *(int *)(this + 0xf8)) {
    do {
      puVar4 = (ushort *)(*(long *)(this + 0xf0) + lVar6);
      MeshSubpartStorage::MeshSubpartStorage
                (*(MeshSubpartStorage **)(*(long *)(this + 0x138) + lVar3),1);
      lVar1 = *(long *)(*(long *)(this + 0x138) + lVar3);
      *(undefined8 *)(puVar4 + 0x14) = *(undefined8 *)(lVar1 + 0x10);
      if (puVar4[0x20] == 0x10) {
        puVar4[0x20] = 0x10;
      }
      if ((char)puVar4[0x25] == '\x01') {
        *(undefined8 *)(puVar4 + 0x1c) = *(undefined8 *)(lVar1 + 0x20);
LAB_0121d0e0:
        if ((*puVar4 & 6) == 2) goto LAB_0121d191;
LAB_0121d0ef:
        *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(lVar1 + 0x80);
        if (*(int *)(lVar1 + 0x78) == 0) goto LAB_0121d1a4;
LAB_0121d105:
        uVar2 = *(undefined8 *)(lVar1 + 0x70);
      }
      else {
        if ((char)puVar4[0x25] != '\x02') {
          *(undefined8 *)(puVar4 + 0x1c) = *(undefined8 *)(lVar1 + 0x40);
          goto LAB_0121d0e0;
        }
        *(undefined8 *)(puVar4 + 0x1c) = *(undefined8 *)(lVar1 + 0x30);
        if ((*puVar4 & 6) != 2) goto LAB_0121d0ef;
LAB_0121d191:
        *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(lVar1 + 0x50);
        if (*(int *)(lVar1 + 0x78) != 0) goto LAB_0121d105;
LAB_0121d1a4:
        uVar2 = *(undefined8 *)(lVar1 + 0x60);
      }
      puVar4[2] = 0x10;
      iVar5 = iVar5 + 1;
      lVar3 = lVar3 + 8;
      *(undefined8 *)(puVar4 + 8) = uVar2;
      lVar6 = lVar6 + 0x90;
    } while (iVar5 < *(int *)(this + 0xf8));
  }
  lVar3 = 0;
  lVar6 = 0;
  iVar5 = 0;
  if (0 < *(int *)(this + 0x108)) {
    do {
      puVar4 = (ushort *)(*(long *)(this + 0x100) + lVar6);
      ShapeSubpartStorage::ShapeSubpartStorage
                (*(ShapeSubpartStorage **)(*(long *)(this + 0x148) + lVar3),1);
      lVar1 = *(long *)(*(long *)(this + 0x148) + lVar3);
      if ((*puVar4 & 6) == 2) {
        uVar2 = *(undefined8 *)(lVar1 + 0x10);
      }
      else {
        uVar2 = *(undefined8 *)(lVar1 + 0x30);
      }
      *(undefined8 *)(puVar4 + 4) = uVar2;
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x50;
      lVar3 = lVar3 + 8;
      *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(lVar1 + 0x20);
    } while (iVar5 < *(int *)(this + 0x108));
  }
  return;
}

