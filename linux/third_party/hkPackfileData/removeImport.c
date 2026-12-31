// hkPackfileData::removeImport(void**)  Linux 0x13660d0

/* hkPackfileData::removeImport(void**) */

void __thiscall hkPackfileData::removeImport(hkPackfileData *this,void **param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 0x90) + -1;
  if (-1 < iVar5) {
    puVar1 = (undefined8 *)(*(long *)(this + 0x88) + (long)iVar5 * 0x10);
    puVar2 = (undefined8 *)(*(long *)(this + 0x88) + -0x10 + (long)iVar5 * 0x10);
    iVar4 = iVar5;
    if ((void **)puVar1[1] == param_1) {
      *(int *)(this + 0x90) = iVar5;
    }
    else {
      do {
        puVar3 = puVar2;
        iVar4 = iVar4 + -1;
        if (iVar4 == -1) {
          return;
        }
        puVar2 = puVar3 + -2;
      } while ((void **)puVar3[1] != param_1);
      *(int *)(this + 0x90) = iVar5;
      if (iVar5 != iVar4) {
        *puVar3 = *puVar1;
        puVar3[1] = puVar1[1];
        return;
      }
    }
  }
  return;
}

