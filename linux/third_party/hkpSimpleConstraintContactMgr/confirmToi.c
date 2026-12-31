// hkpSimpleConstraintContactMgr::confirmToi(hkpToiEvent&, float, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x12968d0

/* hkpSimpleConstraintContactMgr::confirmToi(hkpToiEvent&, float, hkArray<hkpEntity*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpSimpleConstraintContactMgr::confirmToi
          (hkpSimpleConstraintContactMgr *this,hkpToiEvent *param_1,float param_2,hkArray *param_3)

{
  char cVar1;
  
  if (((byte)param_1[0x3b] & 8) != 0) {
    return;
  }
  cVar1 = *(char *)(*(long *)(param_1 + 0x10) + 0x15c);
  if ((cVar1 == '\x05') || (cVar1 == '\x04')) {
    if (*(char *)(*(long *)(param_1 + 0x18) + 0x15c) == '\x05') {
      return;
    }
    if (*(char *)(*(long *)(param_1 + 0x18) + 0x15c) == '\x04') {
      return;
    }
  }
  hkLs_doSimpleCollisionResponse
            (*(hkpWorld **)(*(long *)(param_1 + 0x10) + 0x10),param_1,param_2,param_3);
  return;
}

