// hkMultipleVertexBuffer::lock(hkMeshVertexBuffer::LockInput const&, hkMeshVertexBuffer::LockedVertices&)  macOS 0x10073c970

undefined8 FUN_10073c970(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0x14c) != '\0') {
    return 0;
  }
  *(byte *)(param_1 + 0x154) = *(byte *)(param_2 + 0xc) >> 1 & 1;
  iVar1 = *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x118) = iVar1;
  if (0 < iVar1) {
    lVar6 = 0;
    lVar4 = 5;
    do {
      lVar2 = *(long *)(param_1 + 0x110);
      lVar3 = *(long *)(param_1 + 0x128);
      *(undefined1 *)(lVar2 + -5 + lVar4) = *(undefined1 *)(lVar3 + lVar6 * 2);
      *(undefined1 *)(lVar2 + -4 + lVar4) = *(undefined1 *)(lVar3 + 1 + lVar6 * 2);
      *(undefined1 *)(lVar2 + -1 + lVar4) = *(undefined1 *)(param_2 + 0xc);
      *(char *)(lVar2 + lVar4) = (char)lVar6;
      *(char *)(lVar2 + -2 + lVar4) = (char)lVar6;
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 7;
    } while (iVar1 != (int)lVar6);
  }
  uVar5 = FUN_10073ca00();
  return uVar5;
}

