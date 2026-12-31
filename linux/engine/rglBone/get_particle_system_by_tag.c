// rglBone::get_particle_system_by_tag(int*, bool*, int)  Linux 0xdf16d0

/* rglBone::get_particle_system_by_tag(int*, bool*, int) */

void __thiscall
rglBone::get_particle_system_by_tag(rglBone *this,int *param_1,bool *param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  
  plVar1 = *(long **)(this + 0x1f0);
  lVar2 = *(long *)(this + 0x1f8);
  uVar6 = 0xffffffff;
  *param_2 = false;
  if (lVar2 - (long)plVar1 >> 3 != 0) {
    lVar2 = *plVar1;
    lVar3 = *(long *)(lVar2 + 0x238);
    uVar7 = *(long *)(lVar2 + 0x240) - lVar3 >> 3;
    if (uVar7 != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(long *)(lVar3 + uVar4 * 8) + 0x1bc) == param_3) {
          uVar6 = uVar4 & 0xffffffff;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar7);
    }
  }
  iVar5 = (int)uVar6;
  if ((*(long *)(this + 0x210) - (long)*(long **)(this + 0x208) >> 3 != 0) &&
     (lVar2 = **(long **)(this + 0x208), plVar1 = *(long **)(lVar2 + 0x48),
     *(long *)(lVar2 + 0x50) - (long)plVar1 >> 3 != 0)) {
    lVar2 = *plVar1;
    lVar3 = *(long *)(lVar2 + 0x238);
    uVar7 = 0;
    uVar4 = *(long *)(lVar2 + 0x240) - lVar3 >> 3;
    if (uVar4 != 0) {
      do {
        while (iVar5 = (int)uVar6, param_3 != *(int *)(*(long *)(lVar3 + uVar7 * 8) + 0x1bc)) {
          uVar7 = uVar7 + 1;
          if (uVar7 == uVar4) goto LAB_00df17ac;
        }
        uVar6 = uVar7 & 0xffffffff;
        iVar5 = (int)uVar7;
        uVar7 = uVar7 + 1;
        *param_2 = true;
      } while (uVar7 != uVar4);
    }
  }
LAB_00df17ac:
  *param_1 = iVar5;
  return;
}

