// get_missile_max_range(Item const&, Agent const*)  Linux 0x1088f90

/* get_missile_max_range(Item const&, Agent const*) */

float get_missile_max_range(Item *param_1,Agent *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = (float)Agent::get_shoot_speed(param_2);
  fVar4 = fVar4 + fVar4;
  if (-1 < *(int *)(param_2 + 0x120)) {
    fVar4 = fVar4 * 0.9;
  }
  if (-1 < *(int *)param_1) {
    bVar1 = *(byte *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcb0);
    if (bVar1 == 10) {
      fVar4 = fVar4 * 0.65;
    }
    else if (bVar1 == 8) {
      fVar4 = fVar4 * 0.9;
    }
    else if (bVar1 - 0x10 < 2) {
      fVar4 = fVar4 * 0.55;
    }
  }
  iVar2 = Item::accuracy(param_1);
  iVar3 = Item::accuracy(param_1);
  fVar5 = (float)(iVar3 * iVar2) * 0.0001;
  if (1.0 <= fVar5) {
    fVar5 = 1.0;
  }
  return fVar4 * fVar5;
}

