// Mission::get_instance_of_scene_prop(int, int)  Linux 0x105cf60

/* Mission::get_instance_of_scene_prop(int, int) */

uint __thiscall Mission::get_instance_of_scene_prop(Mission *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  
  uVar1 = *(uint *)(this + 0xd990);
  if ((int)uVar1 < 1) {
    return 0xffffffff;
  }
  plVar3 = *(long **)(this + 0xd9b0);
  uVar4 = 0;
  lVar5 = *plVar3;
  iVar6 = *(int *)(lVar5 + 8);
  while (iVar6 == 0) {
    uVar4 = uVar4 + 1;
    if (uVar1 == uVar4) {
      return 0xffffffff;
    }
    lVar5 = plVar3[uVar4 >> 4];
    iVar6 = *(int *)(lVar5 + 8 + (ulong)(uVar4 & 0xf) * 0x2b8);
  }
  iVar6 = 0;
  while( true ) {
    lVar5 = lVar5 + (ulong)(uVar4 & 0xf) * 0x2b8;
    iVar2 = *(int *)(lVar5 + 0x1b4);
    if (((iVar2 == 0) || (iVar2 == 10)) && (*(int *)(lVar5 + 0x1b8) == param_1)) {
      if (param_2 == iVar6) {
        return uVar4;
      }
      iVar6 = iVar6 + 1;
    }
    uVar4 = uVar4 + 1;
    if ((int)uVar1 <= (int)uVar4) break;
    while (lVar5 = plVar3[uVar4 >> 4], *(int *)(lVar5 + 8 + (ulong)(uVar4 & 0xf) * 0x2b8) == 0) {
      uVar4 = uVar4 + 1;
      if (uVar1 == uVar4) {
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}

