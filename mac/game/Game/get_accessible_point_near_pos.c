// Game::get_accessible_point_near_pos(rglVec2, float, rglVec2&)  macOS 0x100ae52a6

void FUN_100ae52a6(undefined8 param_1,float param_2,undefined8 param_3,undefined8 *param_4)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_48;
  float local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_31;
  
  *param_4 = param_1;
  local_48 = param_1;
  local_40 = param_2;
  lVar3 = FUN_10090dd52(param_3,&local_48,0);
  if ((lVar3 != 0) && (local_3c = *(int *)(lVar3 + 8), -1 < local_3c)) {
    bVar1 = 0;
    uVar5 = 0;
    do {
      uVar2 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar6 = (float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      fVar6 = (fVar6 + fVar6 + -1.0) * local_40;
      DAT_1012c4b10 = uVar2 * 0x343fd + 0x269ec3;
      fVar7 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      fVar7 = (fVar7 + fVar7 + -1.0) * local_40;
      if (SQRT(fVar7 * fVar7 + fVar6 * fVar6) <= local_40) {
        *param_4 = CONCAT44(fVar7 + local_48._4_4_,fVar6 + (float)local_48);
        local_38 = 0xffffffff;
        lVar4 = FUN_10090dd52(param_3,param_4,lVar3);
        if (lVar4 != 0) {
          local_38 = *(undefined4 *)(lVar4 + 8);
          local_31 = 0;
          bVar1 = FUN_1009108ec(*(undefined8 *)(DAT_101464b60 + 0x130),&local_3c,&local_38,&local_31
                               );
        }
      }
    } while ((uVar5 < 4999) && (uVar5 = uVar5 + 1, (bVar1 & 1) == 0));
  }
  return;
}

