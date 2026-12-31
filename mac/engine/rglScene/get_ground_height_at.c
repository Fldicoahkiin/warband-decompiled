// rglScene::get_ground_height_at(rglVec3 const&, float&, rglQuad*&) const  macOS 0x1009a86dc

void FUN_1009a86dc(undefined8 param_1,float *param_2,float *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fStack_10050;
  float fStack_1004c;
  long *plStack_10048;
  int iStack_10040;
  float fStack_1003c;
  long alStack_10038 [8193];
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_3 = -1e+06;
  fStack_10050 = 0.0;
  FUN_10090ded2(param_1,param_2,&fStack_10050,0x1200302,alStack_10038,&iStack_10040);
  fStack_10050 = *param_2;
  fStack_1004c = param_2[1];
  *param_4 = 0;
  lVar5 = 0;
  plStack_10048 = param_4;
  if (iStack_10040 < 1) {
    fStack_1003c = 100000.0;
  }
  else {
    fStack_1003c = 100000.0;
    lVar4 = 0;
    lVar5 = 0;
    do {
      lVar2 = alStack_10038[lVar4];
      if (((-1 < *(int *)(lVar2 + 8)) && ((*(uint *)(lVar2 + 0xc) & 0x10004) != 4)) &&
         (cVar3 = FUN_10090de42(lVar2,&fStack_10050), cVar3 != '\0')) {
        lVar2 = alStack_10038[lVar4];
        fVar6 = *(float *)(lVar2 + 0x58) -
                ((float)((ulong)*(undefined8 *)(lVar2 + 0xd0) >> 0x20) *
                 (fStack_1004c - (float)((ulong)*(undefined8 *)(lVar2 + 0x50) >> 0x20)) +
                (float)*(undefined8 *)(lVar2 + 0xd0) *
                (fStack_10050 - (float)*(undefined8 *)(lVar2 + 0x50))) / *(float *)(lVar2 + 0xd8);
        if (param_2[2] + 1.0 <= fVar6) {
          if (*param_3 < fStack_1003c) {
            lVar5 = lVar2;
            fStack_1003c = fVar6;
          }
        }
        else if (*param_3 < fVar6) {
          *param_3 = fVar6;
          *plStack_10048 = lVar2;
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iStack_10040);
  }
  if (*param_3 <= -900000.0) {
    *param_3 = fStack_1003c;
    *plStack_10048 = lVar5;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

