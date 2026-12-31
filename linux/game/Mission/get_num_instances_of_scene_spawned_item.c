// Mission::get_num_instances_of_scene_spawned_item(int)  Linux 0x105cdc0

/* Mission::get_num_instances_of_scene_spawned_item(int) */

int __thiscall Mission::get_num_instances_of_scene_spawned_item(Mission *this,int param_1)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  uVar1 = *(uint *)(this + 0xd990);
  iVar3 = 0;
  if (0 < (int)uVar1) {
    plVar2 = *(long **)(this + 0xd9b0);
    uVar4 = 0;
    lVar5 = *plVar2;
    iVar3 = *(int *)(lVar5 + 8);
    while (iVar3 == 0) {
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar1) {
        return 0;
      }
      lVar5 = plVar2[uVar4 >> 4];
      iVar3 = *(int *)(lVar5 + 8 + (ulong)(uVar4 & 0xf) * 0x2b8);
    }
    iVar3 = 0;
    while( true ) {
      lVar5 = lVar5 + (ulong)(uVar4 & 0xf) * 0x2b8;
      if (*(int *)(lVar5 + 0x1b4) == 6) {
        iVar3 = iVar3 + (uint)(*(int *)(lVar5 + 0x1b8) == param_1);
      }
      uVar4 = uVar4 + 1;
      if ((int)uVar1 <= (int)uVar4) break;
      while (lVar5 = plVar2[uVar4 >> 4], *(int *)(lVar5 + 8 + (ulong)(uVar4 & 0xf) * 0x2b8) == 0) {
        uVar4 = uVar4 + 1;
        if (uVar4 == uVar1) {
          return iVar3;
        }
      }
    }
  }
  return iVar3;
}

