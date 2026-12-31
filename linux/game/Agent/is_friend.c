// Agent::is_friend(Agent const&) const  Linux 0x107fa60

/* Agent::is_friend(Agent const&) const */

undefined8 __thiscall Agent::is_friend(Agent *this,Agent *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  
  uVar2 = *(uint *)(this + 0xc);
  uVar7 = (ulong)uVar2;
  uVar11 = *(uint *)(param_1 + 0xc);
  if (*(int *)(this + 0x2c) == 1) {
    uVar3 = *(uint *)(this + 0x124);
    if ((int)uVar3 < 0) {
      lVar9 = *(long *)(cur_mission + 0x28);
    }
    else {
      lVar9 = *(long *)(cur_mission + 0x28);
      if ((((int)uVar3 < *(int *)(cur_mission + 0xc)) &&
          (uVar10 = (ulong)(uVar3 & 0xf) * 0x94c0 + *(long *)(lVar9 + (ulong)(uVar3 >> 4) * 8),
          *(int *)(uVar10 + 8) != 0)) && (*(int *)(uVar10 + 0x34) == 1)) {
        lVar12 = (long)*(int *)(uVar10 + 0x980);
        goto LAB_0107fa99;
      }
    }
    lVar12 = -1;
    uVar7 = (ulong)(uVar2 & 0xf) * 0x94c0 + *(long *)(lVar9 + (ulong)(uVar2 >> 4) * 8);
    uVar10 = uVar7;
  }
  else {
    lVar12 = (long)*(int *)(this + 0x980);
    lVar9 = *(long *)(cur_mission + 0x28);
    uVar7 = (ulong)(uVar2 & 0xf) * 0x94c0 + *(long *)(lVar9 + (ulong)(uVar2 >> 4) * 8);
    uVar10 = uVar7;
  }
LAB_0107fa99:
  if (*(int *)(param_1 + 0x2c) == 1) {
    uVar2 = *(uint *)(param_1 + 0x124);
    uVar7 = (ulong)uVar2;
    lVar13 = -1;
    if (((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(cur_mission + 0xc))) &&
       (lVar9 = (ulong)(uVar2 & 0xf) * 0x94c0 + *(long *)(lVar9 + (ulong)(uVar2 >> 4) * 8),
       *(int *)(lVar9 + 8) != 0)) {
      lVar13 = (long)*(int *)(lVar9 + 0x980);
      uVar11 = uVar2;
    }
  }
  else {
    lVar13 = (long)*(int *)(param_1 + 0x980);
  }
  if (*(char *)(uVar10 + 0x188) != '\0') {
    puVar4 = *(uint **)(uVar10 + 400);
    uVar8 = *(long *)(uVar10 + 0x198) - (long)puVar4 >> 2;
    if (uVar8 != 0) {
      if (uVar11 == *puVar4) {
        lVar9 = 0;
      }
      else {
        uVar7 = 1;
        do {
          if (uVar7 == uVar8) goto LAB_0107fafc;
          lVar9 = uVar7 * 4;
          puVar1 = puVar4 + uVar7;
          uVar7 = uVar7 + 1;
        } while (uVar11 != *puVar1);
      }
      return CONCAT71((int7)((ulong)*(long *)(uVar10 + 0x1a8) >> 8),
                      *(int *)(*(long *)(uVar10 + 0x1a8) + lVar9) == 1);
    }
  }
LAB_0107fafc:
  bVar5 = (uint)lVar12 < 8;
  bVar6 = (uint)lVar13 < 8;
  if (bVar6 && bVar5) {
    lVar9 = lVar13 + 0x3190 + lVar12 * 0x10;
    return CONCAT71((int7)((ulong)lVar9 >> 8),*(int *)(cur_mission + 0xc + lVar9 * 4) == 1);
  }
  return CONCAT71((int7)(uVar7 >> 8),bVar6 && bVar5);
}

