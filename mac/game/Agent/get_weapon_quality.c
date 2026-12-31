// Agent::get_weapon_quality(Item const&, float, bool, bool) const  macOS 0x100a74c42

float FUN_100a74c42(float param_1,long param_2,int *param_3,char param_4,char param_5)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  lVar2 = DAT_1028261e8;
  lVar5 = (long)*param_3 * 0xd28;
  uVar7 = *(uint *)(DAT_1028261e8 + 0xcf8 + lVar5);
  uVar8 = *(uint *)(DAT_1028261e8 + 0xcfc + lVar5) >> 8 & 3;
  iVar3 = FUN_1008db6c4(param_3,0);
  iVar4 = FUN_1008db6c4(param_3,1);
  if ((((iVar3 < 2) || (uVar8 == 2)) || (fVar9 = 0.0, param_5 == '\0')) &&
     (fVar9 = (float)iVar3, uVar8 != 0)) {
    fVar9 = fVar9 * 1.3;
  }
  uVar7 = uVar7 >> 8 & 3;
  if ((((iVar4 < 2) || (uVar7 == 2)) || (fVar10 = 0.0, param_5 == '\0')) &&
     (fVar10 = (float)iVar4, uVar7 != 0)) {
    fVar10 = fVar10 * 1.3;
  }
  uVar1 = *(ulong *)(lVar2 + 0xcb0 + lVar5);
  if (2 < ((uint)uVar1 & 0xff) - 2) {
    if (0x11 < (byte)uVar1) {
      return 1.0;
    }
    if ((0x30700UL >> (uVar1 & 0x3f) & 1) == 0) {
      return 1.0;
    }
    if (fVar9 <= fVar10) {
      fVar9 = fVar10;
    }
    return (float)*(int *)(lVar2 + 0xcd8 + lVar5) * fVar9;
  }
  if (fVar9 <= fVar10) {
    fVar9 = fVar10;
  }
  fVar9 = (float)*(int *)(lVar2 + 0xcd8 + lVar5) * fVar9;
  if (DAT_1014b37d8 != 0) {
    fVar9 = fVar9 * (float)(*(int *)(lVar2 + 0xcf0 + lVar5) + 0x50) * 0.005;
  }
  if ((param_4 != '\0') || (-1 < *(int *)(param_2 + 0x120))) {
    fVar9 = fVar9 * ((float)*(int *)(lVar2 + 0xcf0 + lVar5) * 0.01 + 0.5) * 0.75;
  }
  if ((uVar1 & 0x200000) != 0) {
    if (param_4 == '\0') {
      if ((param_1 <= 40.0) && (param_1 <= 20.0 || -1 < *(int *)(param_2 + 0x120)))
      goto LAB_100a74e65;
    }
    else if (param_1 <= 40.0) goto LAB_100a74e65;
    uVar6 = 0xffffffffffffffff;
    do {
      lVar5 = (long)*(int *)(param_2 + 0x9ac + uVar6 * 8);
      if (((-1 < lVar5) && (*(char *)(lVar2 + 0xcb0 + lVar5 * 0xd28) == '\a')) &&
         (*(short *)(param_2 + 0x9b0 + uVar6 * 8) != 0)) {
        fVar9 = fVar9 * 0.3;
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
  }
LAB_100a74e65:
  if ((uVar1 & 4) != 0) {
    if (param_4 == '\0') {
      if (*(int *)(param_2 + 0x120) < 0) {
        fVar9 = fVar9 * 0.5;
      }
    }
    else {
      fVar9 = fVar9 * 3.0;
    }
  }
  return fVar9;
}

