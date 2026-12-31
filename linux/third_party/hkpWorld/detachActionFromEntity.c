// hkpWorld::detachActionFromEntity(hkpAction*, hkpEntity*)  Linux 0x1266f60

/* hkpWorld::detachActionFromEntity(hkpAction*, hkpEntity*) */

void __thiscall
hkpWorld::detachActionFromEntity(hkpWorld *this,hkpAction *param_1,hkpEntity *param_2)

{
  ushort uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  hkpSimulationIsland *this_00;
  long *plVar5;
  undefined1 *local_48;
  int local_40;
  int local_3c;
  undefined1 local_38 [32];
  
  uVar1 = *(ushort *)(param_2 + 0x2a8);
  plVar2 = *(long **)(param_2 + 0x2a0);
  if (uVar1 == 0) {
LAB_01266fac:
    plVar5 = plVar2 + -1;
  }
  else {
    iVar4 = 0;
    plVar5 = plVar2;
    if ((hkpAction *)*plVar2 != param_1) {
      do {
        plVar5 = plVar5 + 1;
        iVar4 = iVar4 + 1;
        if ((int)(uint)uVar1 <= iVar4) goto LAB_01266fac;
      } while ((hkpAction *)*plVar5 != param_1);
    }
  }
  *(ushort *)(param_2 + 0x2a8) = uVar1 - 1;
  *plVar5 = plVar2[(ushort)(uVar1 - 1)];
  *(byte *)(*(long *)(param_2 + 0x128) + 0x31) =
       *(byte *)(*(long *)(param_2 + 0x128) + 0x31) & 0xfc | 1;
  local_48 = local_38;
  local_40 = 0;
  local_3c = -0x7ffffffc;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_48);
  if (local_40 < 1) {
    this_00 = (hkpSimulationIsland *)0x0;
  }
  else {
    lVar3 = 0;
    this_00 = (hkpSimulationIsland *)0x0;
    do {
      if ((param_2 != *(hkpEntity **)(local_48 + lVar3 * 8)) &&
         (this_00 = *(hkpSimulationIsland **)(*(hkpEntity **)(local_48 + lVar3 * 8) + 0x128),
         *(short *)(this_00 + 0x2c) != -1)) break;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < local_40);
  }
  if (this_00 != *(hkpSimulationIsland **)(param_1 + 0x18)) {
    hkpSimulationIsland::removeAction(*(hkpSimulationIsland **)(param_1 + 0x18),param_1);
    hkpSimulationIsland::addAction(this_00,param_1);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 3);
  }
  return;
}

