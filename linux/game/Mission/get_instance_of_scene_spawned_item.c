// Mission::get_instance_of_scene_spawned_item(int, int)  Linux 0x105d030

/* Mission::get_instance_of_scene_spawned_item(int, int) */

uint __thiscall Mission::get_instance_of_scene_spawned_item(Mission *this,int param_1,int param_2)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  
  uVar1 = *(uint *)(this + 0xd990);
  if ((int)uVar1 < 1) {
    return 0xffffffff;
  }
  plVar2 = *(long **)(this + 0xd9b0);
  uVar3 = 0;
  lVar4 = *plVar2;
  iVar5 = *(int *)(lVar4 + 8);
  while (iVar5 == 0) {
    uVar3 = uVar3 + 1;
    if (uVar1 == uVar3) {
      return 0xffffffff;
    }
    lVar4 = plVar2[uVar3 >> 4];
    iVar5 = *(int *)(lVar4 + 8 + (ulong)(uVar3 & 0xf) * 0x2b8);
  }
  iVar5 = 0;
  while( true ) {
    lVar4 = lVar4 + (ulong)(uVar3 & 0xf) * 0x2b8;
    if ((*(int *)(lVar4 + 0x1b4) == 6) && (*(int *)(lVar4 + 0x1b8) == param_1)) {
      if (param_2 == iVar5) {
        return uVar3;
      }
      iVar5 = iVar5 + 1;
    }
    uVar3 = uVar3 + 1;
    if ((int)uVar1 <= (int)uVar3) break;
    while (lVar4 = plVar2[uVar3 >> 4], *(int *)(lVar4 + 8 + (ulong)(uVar3 & 0xf) * 0x2b8) == 0) {
      uVar3 = uVar3 + 1;
      if (uVar1 == uVar3) {
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}

