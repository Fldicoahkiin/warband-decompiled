// Game::get_random_point_near_pos(rglVec2, float, rglVec2&, bool)  macOS 0x100ae65d0

bool FUN_100ae65d0(undefined8 param_1,float param_2,undefined8 param_3,undefined8 *param_4,
                  char param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  
  *param_4 = param_1;
  bVar4 = false;
  uVar3 = 0;
  lVar1 = 0;
  do {
    uVar2 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fVar5 = (float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    fVar5 = (fVar5 + fVar5 + -1.0) * param_2;
    DAT_1012c4b10 = uVar2 * 0x343fd + 0x269ec3;
    fVar6 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    fVar6 = (fVar6 + fVar6 + -1.0) * param_2;
    if (SQRT(fVar6 * fVar6 + fVar5 * fVar5) <= param_2) {
      *param_4 = CONCAT44(fVar6 + (float)((ulong)param_1 >> 0x20),fVar5 + (float)param_1);
      lVar1 = FUN_10090dd52(param_3,param_4,lVar1);
      if (lVar1 == 0) {
        lVar1 = 0;
      }
      else {
        uVar2 = *(uint *)(*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
                         (long)*(int *)(lVar1 + 8) * 0x90);
        if (param_5 == '\0') {
          bVar4 = true;
          if ((0x83U >> ((byte)uVar2 & 7) & 1) != 0) {
            bVar4 = uVar2 == 7;
          }
        }
        else {
          bVar4 = uVar2 == 7 || (uVar2 & 7) == 0;
        }
      }
    }
  } while ((uVar3 < 49999) && (uVar3 = uVar3 + 1, bVar4 == false));
  return bVar4;
}

