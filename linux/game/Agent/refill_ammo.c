// Agent::refill_ammo(int)  Linux 0x108b1d0

/* Agent::refill_ammo(int) */

void Agent::refill_ammo(int param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined4 in_register_0000003c;
  
  lVar3 = item_kinds;
  puVar4 = (uint *)(CONCAT44(in_register_0000003c,param_1) + 0x9a8);
  do {
    uVar6 = puVar4[-1];
    if (-1 < (int)uVar6) {
      lVar7 = (long)(int)uVar6 * 0xd28 + lVar3;
      uVar2 = *(ulong *)(lVar7 + 0xcb0);
      uVar5 = (uint)uVar2 & 0xff;
      if (((((uVar5 - 10 & 0xfffffff7) == 0) || (uVar5 - 5 < 2)) &&
          (((uint)(uVar2 >> 0x22) & 1) == 0)) && (uVar6 != 0)) {
        if ((uVar5 - 0x10 < 3) || ((uVar5 - 5 & 0xfffffffb) < 2)) {
          *puVar4 = *puVar4 & 0xffffff00;
        }
        else if ((uVar5 < 0x14) && ((0x80082UL >> (uVar2 & 0x3f) & 1) != 0)) {
          uVar6 = *(uint *)(lVar7 + 0xcd0);
          uVar1 = *puVar4;
          if ((uVar6 == 0) && (uVar5 == 1)) {
            switch(uVar1 >> 0x18) {
            default:
              uVar5 = 100;
              goto LAB_0108b2a7;
            case 1:
              uVar6 = 100;
LAB_0108b2ef:
              uVar6 = uVar6 - 0x38;
              break;
            case 5:
              uVar6 = 100;
LAB_0108b2e5:
              uVar6 = uVar6 - 0x1a;
              break;
            case 0x12:
              uVar6 = 100;
LAB_0108b2db:
              uVar6 = uVar6 + 10;
              break;
            case 0x19:
              uVar6 = 100;
LAB_0108b2d1:
              uVar6 = uVar6 + 0x2f;
              break;
            case 0x1b:
              uVar6 = 100;
LAB_0108b2c7:
              uVar6 = uVar6 + 0x53;
              break;
            case 0x1d:
              uVar6 = 100;
LAB_0108b2ba:
              uVar6 = uVar6 + 0x9b;
              break;
            case 0x20:
              uVar6 = 100;
LAB_0108b29d:
              uVar6 = uVar6 + 5;
            }
LAB_0108b2a0:
            uVar5 = uVar6;
            if ((int)uVar6 < 1) {
              uVar5 = 1;
            }
          }
          else {
            uVar5 = 0;
            if (uVar6 != 0) {
              uVar5 = uVar1 >> 0x18;
              if (uVar5 == 0x19) goto LAB_0108b2d1;
              if (uVar5 < 0x1a) {
                if (uVar5 == 5) goto LAB_0108b2e5;
                if (uVar5 == 0x12) goto LAB_0108b2db;
                if (uVar5 == 1) goto LAB_0108b2ef;
              }
              else {
                if (uVar5 == 0x1d) goto LAB_0108b2ba;
                if (uVar5 == 0x20) goto LAB_0108b29d;
                if (uVar5 == 0x1b) goto LAB_0108b2c7;
              }
              goto LAB_0108b2a0;
            }
          }
LAB_0108b2a7:
          *puVar4 = uVar1 & 0xffff0000 | uVar5;
        }
      }
    }
    puVar4 = puVar4 + 2;
    if (puVar4 == (uint *)(CONCAT44(in_register_0000003c,param_1) + 0x9c8)) {
      return;
    }
  } while( true );
}

