// rglScene::remove_finished_particle_systems()  Linux 0xe009f0

/* rglScene::remove_finished_particle_systems() */

void __thiscall rglScene::remove_finished_particle_systems(rglScene *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  
  iVar4 = 0;
  uVar7 = *(long *)(this + 0x3d8) - *(long *)(this + 0x3d0) >> 3;
  *(int *)(this + 1000) = (int)uVar7;
  do {
    iVar5 = (int)uVar7;
    if (iVar5 <= iVar4) {
      return;
    }
    while( true ) {
      lVar2 = *(long *)(*(long *)(this + 0x3d0) + (long)iVar4 * 8);
      if ((*(int *)(lVar2 + 0x1b0) < 1) &&
         ((*(long *)(lVar2 + 0x20) - *(long *)(lVar2 + 0x18) >> 2) * -0x70a3d70a3d70a3d7 == 0))
      break;
      iVar4 = iVar4 + 1;
      if (iVar5 <= iVar4) {
        return;
      }
    }
    uVar6 = iVar5 - 1;
    uVar7 = (ulong)uVar6;
    plVar1 = (long *)(*(long *)(this + 0x3d0) + (long)(int)uVar6 * 8);
    lVar3 = *plVar1;
    *plVar1 = lVar2;
    *(long *)(*(long *)(this + 0x3d0) + (long)iVar4 * 8) = lVar3;
    *(uint *)(this + 1000) = uVar6;
  } while( true );
}

