// hkpEntity::deactivate()  Linux 0x1253ec0

/* hkpEntity::deactivate() */

void __thiscall hkpEntity::deactivate(hkpEntity *this)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  hkpSimulationIsland *phVar5;
  
  phVar5 = *(hkpSimulationIsland **)(this + 0x128);
  if ((phVar5 == (hkpSimulationIsland *)0x0) || (((byte)phVar5[0x32] & 4) == 0)) {
    return;
  }
  if ((((byte)phVar5[0x31] & 4) != 0) || (((byte)phVar5[0x31] & 1) != 0)) {
    uVar1 = *(undefined4 *)(*(long *)(this + 0x10) + 0x114);
    *(undefined4 *)(*(long *)(this + 0x10) + 0x114) = 0;
    *(byte *)(*(long *)(this + 0x128) + 0x31) = *(byte *)(*(long *)(this + 0x128) + 0x31) & 0xf3;
    *(byte *)(*(long *)(this + 0x128) + 0x31) = *(byte *)(*(long *)(this + 0x128) + 0x31) & 0xfc | 1
    ;
    hkpWorldOperationUtil::splitSimulationIsland
              (*(hkpWorld **)(this + 0x10),*(hkpSimulationIsland **)(this + 0x128));
    *(undefined4 *)(*(long *)(this + 0x10) + 0x114) = uVar1;
    phVar5 = *(hkpSimulationIsland **)(this + 0x128);
  }
  if (0 < *(int *)(phVar5 + 0x68)) {
    lVar3 = 0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      lVar2 = *(long *)(*(long *)(phVar5 + 0x60) + lVar3);
      lVar3 = lVar3 + 8;
      *(undefined4 *)(lVar2 + 0x250) = *(undefined4 *)(lVar2 + 0x250);
      *(undefined4 *)(lVar2 + 0x254) = *(undefined4 *)(lVar2 + 0x254);
      *(undefined4 *)(lVar2 + 600) = *(undefined4 *)(lVar2 + 600);
      *(undefined4 *)(lVar2 + 0x25c) = 0x7f7fffee;
      *(undefined4 *)(lVar2 + 0x260) = *(undefined4 *)(lVar2 + 0x260);
      *(undefined4 *)(lVar2 + 0x264) = *(undefined4 *)(lVar2 + 0x264);
      *(undefined4 *)(lVar2 + 0x268) = *(undefined4 *)(lVar2 + 0x268);
      *(undefined4 *)(lVar2 + 0x26c) = 0x7f7fffee;
      phVar5 = *(hkpSimulationIsland **)(this + 0x128);
    } while (iVar4 < *(int *)(phVar5 + 0x68));
  }
  hkpWorldOperationUtil::markIslandInactive(*(hkpWorld **)(this + 0x10),phVar5);
  return;
}

