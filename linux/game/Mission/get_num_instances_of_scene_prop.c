// Mission::get_num_instances_of_scene_prop(int)  Linux 0x105cce0

/* Mission::get_num_instances_of_scene_prop(int) */

int __thiscall Mission::get_num_instances_of_scene_prop(Mission *this,int param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  uVar1 = *(uint *)(this + 0xd990);
  iVar4 = 0;
  if (0 < (int)uVar1) {
    plVar3 = *(long **)(this + 0xd9b0);
    uVar5 = 0;
    lVar6 = *plVar3;
    iVar4 = *(int *)(lVar6 + 8);
    while (iVar4 == 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar1) {
        return 0;
      }
      lVar6 = plVar3[uVar5 >> 4];
      iVar4 = *(int *)(lVar6 + 8 + (ulong)(uVar5 & 0xf) * 0x2b8);
    }
    iVar4 = 0;
    while( true ) {
      lVar6 = lVar6 + (ulong)(uVar5 & 0xf) * 0x2b8;
      iVar2 = *(int *)(lVar6 + 0x1b4);
      if ((iVar2 == 0) || (iVar2 == 10)) {
        iVar4 = iVar4 + (uint)(*(int *)(lVar6 + 0x1b8) == param_1);
      }
      uVar5 = uVar5 + 1;
      if ((int)uVar1 <= (int)uVar5) break;
      while (lVar6 = plVar3[uVar5 >> 4], *(int *)(lVar6 + 8 + (ulong)(uVar5 & 0xf) * 0x2b8) == 0) {
        uVar5 = uVar5 + 1;
        if (uVar5 == uVar1) {
          return iVar4;
        }
      }
    }
  }
  return iVar4;
}

