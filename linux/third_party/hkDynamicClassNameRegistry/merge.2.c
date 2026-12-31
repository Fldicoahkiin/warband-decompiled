// hkDynamicClassNameRegistry::merge(hkClassNameRegistry const&)  Linux 0x11acdb0

/* hkDynamicClassNameRegistry::merge(hkClassNameRegistry const&) */

void __thiscall
hkDynamicClassNameRegistry::merge(hkDynamicClassNameRegistry *this,hkClassNameRegistry *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long local_28;
  int local_20;
  int local_1c;
  
  lVar3 = 0;
  iVar2 = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = -0x80000000;
  (**(code **)(*(long *)param_1 + 0x38))(param_1,&local_28);
  if (0 < local_20) {
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(local_28 + lVar3);
      lVar3 = lVar3 + 8;
      (**(code **)(*(long *)this + 0x48))(this,*puVar1,0);
    } while (iVar2 < local_20);
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 3);
  }
  return;
}

