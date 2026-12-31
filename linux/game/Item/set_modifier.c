// Item::set_modifier(int)  Linux 0xe86270

/* Item::set_modifier(int) */

void __thiscall Item::set_modifier(Item *this,int param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  
  if (0x2a < (uint)param_1) {
    return;
  }
  uVar1 = *(uint *)(this + 4);
  iVar2 = *(int *)this;
  uVar7 = param_1 << 0x18;
  *(uint *)(this + 4) = uVar7 | uVar1 & 0xffffff;
  if (iVar2 < 0) {
    return;
  }
  lVar5 = (long)iVar2 * 0xd28 + item_kinds;
  uVar3 = *(ulong *)(lVar5 + 0xcb0);
  if (((uint)(uVar3 >> 0x22) & 1) != 0) {
    return;
  }
  if (iVar2 < 1) {
    return;
  }
  uVar4 = (uint)uVar3 & 0xff;
  if (((uVar4 - 5 & 0xfffffffb) < 2) || (uVar4 - 0x10 < 3)) {
    *(uint *)(this + 4) = uVar7 | uVar1 & 0xffff00;
    return;
  }
  if (0x13 < uVar4) {
    return;
  }
  if ((0x80082UL >> (uVar3 & 0x3f) & 1) == 0) {
    return;
  }
  uVar6 = *(uint *)(lVar5 + 0xcd0);
  if ((uVar6 == 0) && (uVar4 == 1)) {
    switch(param_1 & 0xff) {
    default:
      uVar4 = 100;
      goto LAB_00e8634a;
    case 1:
      uVar6 = 100;
LAB_00e8638d:
      uVar6 = uVar6 - 0x38;
      break;
    case 5:
      uVar6 = 100;
LAB_00e86383:
      uVar6 = uVar6 - 0x1a;
      break;
    case 0x12:
      uVar6 = 100;
LAB_00e86379:
      uVar6 = uVar6 + 10;
      break;
    case 0x19:
      uVar6 = 100;
LAB_00e8636f:
      uVar6 = uVar6 + 0x2f;
      break;
    case 0x1b:
      uVar6 = 100;
LAB_00e86365:
      uVar6 = uVar6 + 0x53;
      break;
    case 0x1d:
      uVar6 = 100;
LAB_00e86358:
      uVar6 = uVar6 + 0x9b;
      break;
    case 0x20:
      uVar6 = 100;
LAB_00e86337:
      uVar6 = uVar6 + 5;
    }
  }
  else {
    uVar4 = 0;
    if (uVar6 == 0) goto LAB_00e8634a;
    uVar4 = param_1 & 0xff;
    if (uVar4 == 0x19) goto LAB_00e8636f;
    if (uVar4 < 0x1a) {
      if (uVar4 == 5) goto LAB_00e86383;
      if (uVar4 == 0x12) goto LAB_00e86379;
      if (uVar4 == 1) goto LAB_00e8638d;
    }
    else {
      if (uVar4 == 0x1d) goto LAB_00e86358;
      if (uVar4 == 0x20) goto LAB_00e86337;
      if (uVar4 == 0x1b) goto LAB_00e86365;
    }
  }
  uVar4 = 1;
  if (0 < (int)uVar6) {
    uVar4 = uVar6;
  }
LAB_00e8634a:
  *(uint *)(this + 4) = uVar7 | uVar1 & 0xff0000 | uVar4;
  return;
}

