// Agent::get_striked_action(int)  macOS 0x100aa36b8

undefined4 FUN_100aa36b8(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar1 = *(uint *)(param_1 + 0x912c);
  fVar7 = 0.0;
  fVar8 = 0.0;
  fVar9 = 0.0;
  if (-1 < (int)uVar1) {
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
    if ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc)) {
      lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
      lVar5 = (ulong)(uVar1 & 0xf) * 0x94a0;
      fVar7 = 0.0;
      fVar8 = 0.0;
      fVar9 = 0.0;
      if (*(int *)(lVar3 + 8 + lVar5) != 0) {
        fVar7 = *(float *)(lVar3 + 0x44 + lVar5);
        fVar8 = *(float *)(lVar3 + 0x48 + lVar5);
        fVar9 = *(float *)(lVar3 + 0x4c + lVar5);
      }
    }
  }
  if ((fVar9 - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x1c) +
      (fVar8 - *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 0x18) +
      (fVar7 - *(float *)(param_1 + 0x44)) * *(float *)(param_1 + 0x14) <= 0.0) {
    switch(*(undefined4 *)(param_1 + 0x9160)) {
    case 0:
    case 7:
      uVar6 = 0x19b;
      uVar4 = 0x18b;
      break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      uVar6 = 0x19f;
      uVar4 = 399;
      break;
    default:
      uVar6 = 0x197;
      uVar4 = 0x187;
      break;
    case 9:
      uVar4 = 0x183;
      if (param_2 == 1) {
        uVar4 = 0x193;
      }
      uVar6 = 0x1a3;
      goto LAB_100aa38ba;
    }
    if (param_2 == 1) {
      uVar4 = uVar6;
    }
    uVar6 = 0x1aa;
    goto LAB_100aa38ba;
  }
  fVar7 = *(float *)(param_1 + 0x9150) * *(float *)(param_1 + 0x88);
  fVar8 = (float)*(undefined8 *)(param_1 + 0x8c) * (float)*(undefined8 *)(param_1 + 0x9154);
  fVar9 = (float)((ulong)*(undefined8 *)(param_1 + 0x8c) >> 0x20) *
          (float)((ulong)*(undefined8 *)(param_1 + 0x9154) >> 0x20);
  if (fVar7 + fVar8 + fVar9 <= 0.5) {
    iVar2 = *(int *)(param_1 + 0x9160);
    if ((-fVar8 - fVar7) - fVar9 <= 0.5) {
      if (iVar2 == 9) {
        uVar4 = 0x182;
        if (param_2 == 1) {
          uVar4 = 0x192;
        }
        uVar6 = 0x1a2;
      }
      else {
        if (iVar2 - 1U < 6) {
          uVar6 = 0x19e;
          uVar4 = 0x18e;
        }
        else {
          if ((iVar2 != 7) && (iVar2 != 0)) {
            uVar4 = 0x186;
            if (param_2 == 1) {
              uVar4 = 0x196;
            }
            uVar6 = 0x1a6;
            goto LAB_100aa38ba;
          }
          uVar6 = 0x19a;
          uVar4 = 0x18a;
        }
        if (param_2 == 1) {
          uVar4 = uVar6;
        }
        uVar6 = 0x1a9;
      }
    }
    else if (iVar2 == 9) {
      uVar4 = 0x180;
      if (param_2 == 1) {
        uVar4 = 400;
      }
      uVar6 = 0x1a0;
    }
    else {
      if (iVar2 - 1U < 6) {
        uVar6 = 0x19c;
        uVar4 = 0x18c;
      }
      else {
        if ((iVar2 != 7) && (iVar2 != 0)) {
          uVar4 = 0x184;
          if (param_2 == 1) {
            uVar4 = 0x194;
          }
          uVar6 = 0x1a4;
          goto LAB_100aa38ba;
        }
        uVar6 = 0x198;
        uVar4 = 0x188;
      }
      if (param_2 == 1) {
        uVar4 = uVar6;
      }
      uVar6 = 0x1a7;
    }
    goto LAB_100aa38ba;
  }
  switch(*(undefined4 *)(param_1 + 0x9160)) {
  case 0:
  case 7:
    uVar6 = 0x199;
    uVar4 = 0x189;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    uVar6 = 0x19d;
    uVar4 = 0x18d;
    break;
  default:
    uVar4 = 0x185;
    if (param_2 == 1) {
      uVar4 = 0x195;
    }
    uVar6 = 0x1a5;
    goto LAB_100aa38ba;
  case 9:
    uVar4 = 0x181;
    if (param_2 == 1) {
      uVar4 = 0x191;
    }
    uVar6 = 0x1a1;
    goto LAB_100aa38ba;
  }
  if (param_2 == 1) {
    uVar4 = uVar6;
  }
  uVar6 = 0x1a8;
LAB_100aa38ba:
  if (param_2 == 2) {
    uVar4 = uVar6;
  }
  return uVar4;
}

