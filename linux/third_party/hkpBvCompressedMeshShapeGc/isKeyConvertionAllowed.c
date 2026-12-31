// hkpBvCompressedMeshShapeGc::isKeyConvertionAllowed(unsigned int) const  Linux 0x130e0b0

/* hkpBvCompressedMeshShapeGc::isKeyConvertionAllowed(unsigned int) const */

undefined4 __thiscall
hkpBvCompressedMeshShapeGc::isKeyConvertionAllowed(hkpBvCompressedMeshShapeGc *this,uint param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint *puVar3;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 != (undefined8 *)0x0) {
    if (0 < *(int *)(puVar1 + 1)) {
      puVar3 = (uint *)*puVar1;
      if (*puVar3 == param_1) {
        return 1;
      }
      iVar2 = 0;
      while( true ) {
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + 1;
        if (iVar2 == *(int *)(puVar1 + 1)) break;
        if (*puVar3 == param_1) {
          return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != -1);
        }
      }
    }
    return 0;
  }
  puVar1 = *(undefined8 **)(this + 0x10);
  if ((puVar1 != (undefined8 *)0x0) && (0 < *(int *)(puVar1 + 1))) {
    puVar3 = (uint *)*puVar1;
    if (param_1 == *puVar3) {
      return 0;
    }
    iVar2 = 0;
    while( true ) {
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
      if (iVar2 == *(int *)(puVar1 + 1)) break;
      if (param_1 == *puVar3) {
        return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == -1);
      }
    }
  }
  return 1;
}

