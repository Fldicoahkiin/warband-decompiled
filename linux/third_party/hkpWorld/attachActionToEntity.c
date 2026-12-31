// hkpWorld::attachActionToEntity(hkpAction*, hkpEntity*)  Linux 0x1266e50

/* hkpWorld::attachActionToEntity(hkpAction*, hkpEntity*) */

void __thiscall hkpWorld::attachActionToEntity(hkpWorld *this,hkpAction *param_1,hkpEntity *param_2)

{
  hkpSimulationIsland *this_00;
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_2 + 0x2a8);
  if (uVar1 == (*(ushort *)(param_2 + 0x2aa) & 0x3fff)) {
    hkSmallArrayUtil::_reserveMore(param_2 + 0x2a0,8);
    uVar1 = *(ushort *)(param_2 + 0x2a8);
  }
  *(hkpAction **)(*(long *)(param_2 + 0x2a0) + (ulong)uVar1 * 8) = param_1;
  *(ushort *)(param_2 + 0x2a8) = uVar1 + 1;
  this_00 = *(hkpSimulationIsland **)(param_1 + 0x18);
  if ((*(short *)(this_00 + 0x2c) == -1) && (param_2[0x15c] != (hkpEntity)0x5)) {
    hkpSimulationIsland::removeAction(this_00,param_1);
    hkpSimulationIsland::addAction(*(hkpSimulationIsland **)(param_2 + 0x128),param_1);
    return;
  }
  if ((this_00 == *(hkpSimulationIsland **)(param_2 + 0x128)) || (param_2[0x15c] == (hkpEntity)0x5))
  {
    return;
  }
  hkpWorldOperationUtil::mergeIslands(this,param_2,(hkpEntity *)**(undefined8 **)(this_00 + 0x60));
  return;
}

