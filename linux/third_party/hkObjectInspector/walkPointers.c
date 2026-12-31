// hkObjectInspector::walkPointers(void const*, hkClass const&, hkObjectInspector::ObjectListener*)  Linux 0x1365130

/* hkObjectInspector::walkPointers(void const*, hkClass const&, hkObjectInspector::ObjectListener*)
    */

undefined8 hkObjectInspector::walkPointers(void *param_1,hkClass *param_2,ObjectListener *param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long local_38;
  int local_30;
  int local_2c;
  
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_38,0x80,0x10)
  ;
  iVar2 = getPointers(param_1,param_2,(hkArray *)&local_38);
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*(long *)param_3 + 0x10))(param_3,param_1,param_2,&local_38), iVar2 == 0)
     ) {
    lVar5 = 0;
    iVar2 = 0;
    if (0 < local_30) {
      do {
        pvVar1 = (void *)**(undefined8 **)(local_38 + lVar5);
        if ((pvVar1 != (void *)0x0) &&
           (iVar3 = walkPointers(pvVar1,(hkClass *)((undefined8 *)(local_38 + lVar5))[1],param_3),
           iVar3 == 1)) goto LAB_01365189;
        iVar2 = iVar2 + 1;
        lVar5 = lVar5 + 0x10;
      } while (iVar2 < local_30);
    }
    uVar4 = 0;
  }
  else {
LAB_01365189:
    uVar4 = 1;
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_38,local_2c << 4);
  }
  return uVar4;
}

