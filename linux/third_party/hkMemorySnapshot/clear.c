// hkMemorySnapshot::clear()  Linux 0x1111a90

/* hkMemorySnapshot::clear() */

void __thiscall hkMemorySnapshot::clear(hkMemorySnapshot *this)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  plVar2 = *(long **)this;
  *(undefined4 *)(this + 0x10) = 0;
  if (-1 < *(int *)(this + 0x14)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(this + 8),*(int *)(this + 0x14) * 0x18);
    plVar2 = *(long **)this;
  }
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  if (0 < *(int *)(this + 0x20)) {
    lVar4 = 0;
    iVar3 = 0;
    do {
      lVar1 = *(long *)(this + 0x18) + lVar4;
      *(undefined4 *)(lVar1 + 0x28) = 0;
      if (-1 < *(int *)(lVar1 + 0x2c)) {
        (**(code **)(*plVar2 + 0x28))
                  (plVar2,*(undefined8 *)(lVar1 + 0x20),*(int *)(lVar1 + 0x2c) << 2);
      }
      *(undefined8 *)(lVar1 + 0x20) = 0;
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x30;
      *(undefined4 *)(lVar1 + 0x2c) = 0x80000000;
      plVar2 = *(long **)this;
    } while (iVar3 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(this + 0x18),*(int *)(this + 0x24) * 0x30);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  return;
}

