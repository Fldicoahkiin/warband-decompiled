// hkpStorageExtendedMeshShape::afterReflectNew()  macOS 0x1008ac990

void FUN_1008ac990(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  
  if (0 < *(int *)(param_1 + 0xf8)) {
    lVar4 = 0;
    puVar7 = PTR_vtable_100c10610 + 0x10;
    lVar6 = 0;
    do {
      lVar2 = *(long *)(param_1 + 0xf0);
      **(undefined8 **)(*(long *)(param_1 + 0x138) + lVar6 * 8) = puVar7;
      lVar3 = *(long *)(*(long *)(param_1 + 0x138) + lVar6 * 8);
      *(undefined8 *)(lVar2 + 0x28 + lVar4) = *(undefined8 *)(lVar3 + 0x10);
      if (*(short *)(lVar2 + 0x40 + lVar4) == 0x10) {
        *(undefined2 *)(lVar2 + 0x40 + lVar4) = 0x10;
      }
      cVar1 = *(char *)(lVar2 + 0x4a + lVar4);
      if (cVar1 == '\x02') {
        uVar5 = *(undefined8 *)(lVar3 + 0x30);
      }
      else if (cVar1 == '\x01') {
        uVar5 = *(undefined8 *)(lVar3 + 0x20);
      }
      else {
        uVar5 = *(undefined8 *)(lVar3 + 0x40);
      }
      *(undefined8 *)(lVar2 + 0x38 + lVar4) = uVar5;
      if ((*(ushort *)(lVar2 + lVar4) & 6) == 2) {
        uVar5 = *(undefined8 *)(lVar3 + 0x50);
      }
      else {
        uVar5 = *(undefined8 *)(lVar3 + 0x80);
      }
      *(undefined8 *)(lVar2 + 8 + lVar4) = uVar5;
      if (*(int *)(lVar3 + 0x78) == 0) {
        uVar5 = *(undefined8 *)(lVar3 + 0x60);
      }
      else {
        uVar5 = *(undefined8 *)(lVar3 + 0x70);
      }
      *(undefined8 *)(lVar2 + 0x10 + lVar4) = uVar5;
      *(undefined2 *)(lVar2 + 4 + lVar4) = 0x10;
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x90;
    } while ((int)lVar6 < *(int *)(param_1 + 0xf8));
  }
  if (0 < *(int *)(param_1 + 0x108)) {
    lVar4 = 0;
    lVar6 = 0x10;
    puVar7 = PTR_vtable_100c10618 + 0x10;
    do {
      lVar2 = *(long *)(param_1 + 0x100);
      **(undefined8 **)(*(long *)(param_1 + 0x148) + lVar4 * 8) = puVar7;
      lVar3 = *(long *)(*(long *)(param_1 + 0x148) + lVar4 * 8);
      if ((*(ushort *)(lVar2 + -0x10 + lVar6) & 6) == 2) {
        uVar5 = *(undefined8 *)(lVar3 + 0x10);
      }
      else {
        uVar5 = *(undefined8 *)(lVar3 + 0x30);
      }
      *(undefined8 *)(lVar2 + -8 + lVar6) = uVar5;
      *(undefined8 *)(lVar2 + lVar6) = *(undefined8 *)(lVar3 + 0x20);
      lVar4 = lVar4 + 1;
      lVar6 = lVar6 + 0x50;
    } while ((int)lVar4 < *(int *)(param_1 + 0x108));
  }
  return;
}

