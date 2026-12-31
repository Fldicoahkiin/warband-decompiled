// Agent::get_striked_action(int)  Linux 0x10940f0

/* Agent::get_striked_action(int) */

undefined8 __thiscall Agent::get_striked_action(Agent *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar1 = *(uint *)(this + 0x914c);
  if ((((int)uVar1 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar1)) ||
     (lVar4 = (ulong)(uVar1 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8),
     *(int *)(lVar4 + 8) == 0)) {
    fVar5 = 0.0;
    fVar6 = 0.0;
    fVar7 = 0.0;
  }
  else {
    fVar7 = *(float *)(lVar4 + 0x44);
    fVar6 = *(float *)(lVar4 + 0x48);
    fVar5 = *(float *)(lVar4 + 0x4c);
  }
  if ((fVar5 - *(float *)(this + 0x4c)) * *(float *)(this + 0x1c) +
      (fVar6 - *(float *)(this + 0x48)) * *(float *)(this + 0x18) +
      (fVar7 - *(float *)(this + 0x44)) * *(float *)(this + 0x14) <= 0.0) {
    iVar2 = *(int *)(this + 0x9180);
    if (iVar2 == 9) {
      if (param_1 == 2) {
        return 0x1a3;
      }
      uVar3 = 0x193;
      if (param_1 != 1) {
        uVar3 = 0x183;
      }
      return uVar3;
    }
    if ((iVar2 == 0) || (iVar2 == 7)) {
      if (param_1 != 2) {
        uVar3 = 0x19b;
        if (param_1 != 1) {
          uVar3 = 0x18b;
        }
        return uVar3;
      }
    }
    else if (iVar2 - 1U < 6) {
      if (param_1 != 2) {
        uVar3 = 0x19f;
        if (param_1 != 1) {
          uVar3 = 399;
        }
        return uVar3;
      }
    }
    else if (param_1 != 2) {
      uVar3 = 0x197;
      if (param_1 != 1) {
        uVar3 = 0x187;
      }
      return uVar3;
    }
    return 0x1aa;
  }
  if (0.5 < *(float *)(this + 0x9174) * *(float *)(this + 0x8c) +
            *(float *)(this + 0x9170) * *(float *)(this + 0x88) +
            *(float *)(this + 0x9178) * *(float *)(this + 0x90)) {
    iVar2 = *(int *)(this + 0x9180);
    if (iVar2 == 9) {
      if (param_1 == 2) {
        return 0x1a1;
      }
      uVar3 = 0x191;
      if (param_1 != 1) {
        uVar3 = 0x181;
      }
      return uVar3;
    }
    if ((iVar2 == 0) || (iVar2 == 7)) {
      if (param_1 != 2) {
        uVar3 = 0x199;
        if (param_1 != 1) {
          uVar3 = 0x189;
        }
        return uVar3;
      }
    }
    else {
      if (5 < iVar2 - 1U) {
        if (param_1 == 2) {
          return 0x1a5;
        }
        uVar3 = 0x195;
        if (param_1 != 1) {
          uVar3 = 0x185;
        }
        return uVar3;
      }
      if (param_1 != 2) {
        uVar3 = 0x19d;
        if (param_1 != 1) {
          uVar3 = 0x18d;
        }
        return uVar3;
      }
    }
    return 0x1a8;
  }
  iVar2 = *(int *)(this + 0x9180);
  if ((*(float *)(this + 0x9174) * -*(float *)(this + 0x8c) -
      *(float *)(this + 0x9170) * *(float *)(this + 0x88)) -
      *(float *)(this + 0x9178) * *(float *)(this + 0x90) <= 0.5) {
    if (iVar2 == 9) {
      if (param_1 == 2) {
        return 0x1a2;
      }
      uVar3 = 0x192;
      if (param_1 != 1) {
        uVar3 = 0x182;
      }
      return uVar3;
    }
    if ((iVar2 == 0) || (iVar2 == 7)) {
      if (param_1 != 2) {
        uVar3 = 0x19a;
        if (param_1 != 1) {
          uVar3 = 0x18a;
        }
        return uVar3;
      }
    }
    else {
      if (5 < iVar2 - 1U) {
        if (param_1 == 2) {
          return 0x1a6;
        }
        uVar3 = 0x196;
        if (param_1 != 1) {
          uVar3 = 0x186;
        }
        return uVar3;
      }
      if (param_1 != 2) {
        uVar3 = 0x19e;
        if (param_1 != 1) {
          uVar3 = 0x18e;
        }
        return uVar3;
      }
    }
    return 0x1a9;
  }
  if (iVar2 == 9) {
    if (param_1 == 2) {
      return 0x1a0;
    }
    uVar3 = 400;
    if (param_1 != 1) {
      uVar3 = 0x180;
    }
    return uVar3;
  }
  if ((iVar2 == 0) || (iVar2 == 7)) {
    if (param_1 != 2) {
      uVar3 = 0x198;
      if (param_1 != 1) {
        uVar3 = 0x188;
      }
      return uVar3;
    }
  }
  else {
    if (5 < iVar2 - 1U) {
      if (param_1 == 2) {
        return 0x1a4;
      }
      uVar3 = 0x194;
      if (param_1 != 1) {
        uVar3 = 0x184;
      }
      return uVar3;
    }
    if (param_1 != 2) {
      uVar3 = 0x19c;
      if (param_1 != 1) {
        uVar3 = 0x18c;
      }
      return uVar3;
    }
  }
  return 0x1a7;
}

