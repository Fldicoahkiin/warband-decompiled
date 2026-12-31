// Agent::set_human_ride_animation()  macOS 0x100a88bd8

void FUN_100a88bd8(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = *(uint *)(param_1 + 0x120);
  if (-1 < (int)uVar1) {
    lVar2 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
    lVar4 = (ulong)(uVar1 & 0xf) * 0x94a0;
    switch(*(undefined4 *)(lVar2 + 0x7f8 + lVar4)) {
    case 0x22a:
      break;
    case 0x22b:
      break;
    case 0x22c:
      break;
    case 0x22d:
      break;
    default:
      break;
    case 0x22f:
      break;
    case 0x230:
      break;
    case 0x231:
      break;
    case 0x232:
      break;
    case 0x233:
    }
    FUN_100a764e6(param_1);
    if (((-1 < (long)*(int *)(param_1 + 0xa00)) &&
        (lVar3 = (long)*(int *)(param_1 + 0x9a4 + (long)*(int *)(param_1 + 0xa00) * 8), -1 < lVar3))
       && (*(int *)(DAT_1028261e8 + 0xcb0 + lVar3 * 0xd28) < 0)) {
      if ((*(int *)(param_1 + 0x368) == 0) || (*(float *)(lVar2 + 0x2f8 + lVar4) <= 6.5)) {
        FUN_100a764e6(param_1);
        *(undefined4 *)(param_1 + 0x368) = 0;
      }
      else {
        FUN_100a764e6(param_1);
      }
    }
  }
  return;
}

