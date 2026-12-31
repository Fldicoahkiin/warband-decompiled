// hkLifoAllocator::quit(hkMemoryAllocator**)  Linux 0x10f7990

/* hkLifoAllocator::quit(hkMemoryAllocator**) */

void __thiscall hkLifoAllocator::quit(hkLifoAllocator *this,hkMemoryAllocator **param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  
  if (*(long *)(this + 0x18) != 0) {
    (**(code **)(**(long **)(this + 0x48) + 0x18))
              (*(long **)(this + 0x48),**(undefined8 **)(*(long *)(this + 8) + 0x10),
               *(undefined4 *)(this + 0x10));
  }
  if (*(long *)(this + 0x30) != 0) {
    (**(code **)(**(long **)(this + 0x48) + 0x18))
              (*(long **)(this + 0x48),*(long *)(this + 0x30),*(undefined4 *)(this + 0x10));
  }
  lVar1 = *(long *)(this + 8);
  plVar2 = *(long **)(this + 0x48);
  *(undefined4 *)(lVar1 + 0x18) = 0;
  if (-1 < *(int *)(lVar1 + 0x1c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(lVar1 + 0x10),*(int *)(lVar1 + 0x1c) << 3);
  }
  *(undefined8 *)(lVar1 + 0x10) = 0;
  *(undefined4 *)(lVar1 + 0x1c) = 0x80000000;
  puVar3 = *(undefined8 **)(this + 8);
  plVar2 = *(long **)(this + 0x48);
  *(undefined4 *)(puVar3 + 1) = 0;
  if (-1 < *(int *)((long)puVar3 + 0xc)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*puVar3,*(int *)((long)puVar3 + 0xc) * 0x18);
  }
  *puVar3 = 0;
  *(undefined4 *)((long)puVar3 + 0xc) = 0x80000000;
  (**(code **)(**(long **)(this + 0x48) + 0x18))
            (*(long **)(this + 0x48),*(undefined8 *)(this + 8),0x28);
  *(undefined8 *)(this + 8) = 0;
  if (param_1 != (hkMemoryAllocator **)0x0) {
    *param_1 = *(hkMemoryAllocator **)(this + 0x38);
    param_1[1] = *(hkMemoryAllocator **)(this + 0x40);
    param_1[2] = *(hkMemoryAllocator **)(this + 0x48);
  }
  return;
}

