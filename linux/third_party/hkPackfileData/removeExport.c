// hkPackfileData::removeExport(void*)  Linux 0x1365fd0

/* hkPackfileData::removeExport(void*) */

void __thiscall hkPackfileData::removeExport(hkPackfileData *this,void *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar2 = *(int *)(this + 0x80) + -1;
  lVar3 = (long)iVar2 << 4;
  if (-1 < iVar2) {
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 0x78) + lVar3);
      if ((void *)puVar1[1] == param_1) {
        iVar4 = *(int *)(this + 0x80) + -1;
        *(int *)(this + 0x80) = iVar4;
        if (iVar2 != iVar4) {
          puVar5 = (undefined8 *)((long)iVar4 * 0x10 + *(long *)(this + 0x78));
          *puVar1 = *puVar5;
          puVar1[1] = puVar5[1];
        }
      }
      iVar2 = iVar2 + -1;
      lVar3 = lVar3 + -0x10;
    } while (iVar2 != -1);
  }
  return;
}

