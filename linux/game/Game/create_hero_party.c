// Game::create_hero_party(int, rglVec3)  Linux 0x106a420

/* Game::create_hero_party(int, rglVec3) */

ulong Game::create_hero_party(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  rglString *prVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  rglString *prVar10;
  uint uVar11;
  long lVar12;
  
  lVar8 = (long)param_2 * 0x1070;
  uVar2 = create_party_from_template();
  uVar5 = (ulong)uVar2;
  pcVar9 = (char *)(lVar8 + *(long *)(param_1 + 0x141a8));
  if (*pcVar9 == '\0') {
    prVar4 = (rglString *)
             Language_Manager::get_data_text
                       ((Language_Manager *)&language_manager,(rglString *)(pcVar9 + 0x1d0));
    prVar10 = (rglString *)(pcVar9 + 8);
    if (prVar4 != (rglString *)0x0) {
      prVar10 = prVar4;
    }
    uVar11 = *(uint *)(param_1 + 0x14160);
  }
  else {
    prVar10 = (rglString *)(pcVar9 + 8);
    uVar11 = *(uint *)(param_1 + 0x14160);
  }
  if (uVar11 <= uVar2) {
    rgl_error("Hash vector failed at index %d");
  }
  if ((uVar2 < 0x2717) && (lVar3 = param_1 + uVar5 * 8, uVar2 == *(uint *)(lVar3 + 0x870))) {
    uVar11 = *(uint *)(lVar3 + 0x874);
LAB_0106a50c:
    lVar12 = (ulong)(uVar11 & 0xf) * 0x5e10;
    lVar3 = (long)((int)uVar11 >> 4) << 3;
  }
  else {
    lVar3 = (long)(int)(uVar2 % 0x2717);
    if (uVar2 == *(uint *)(param_1 + 0x870 + lVar3 * 8)) {
LAB_0106a504:
      uVar11 = *(uint *)(param_1 + 0x874 + lVar3 * 8);
      goto LAB_0106a50c;
    }
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
      if (uVar2 == *(uint *)(param_1 + 0x870 + lVar3 * 8)) {
        if (iVar6 != 1000) goto LAB_0106a504;
        break;
      }
    } while (iVar6 != 1000);
    lVar12 = 0x582f0;
    lVar3 = -8;
  }
  lVar12 = lVar12 + *(long *)(*(long *)(param_1 + 0x14148) + lVar3);
  rglString::operator=((rglString *)(lVar12 + 0x10),prVar10);
  uVar11 = *(uint *)(param_1 + 0x14160);
  *(undefined1 *)(lVar12 + 0xa8) = 1;
  if (uVar11 <= uVar2) {
    rgl_error("Hash vector failed at index %d",uVar5);
    uVar11 = *(uint *)(param_1 + 0x14160);
  }
  if ((uVar2 < 0x2717) && (lVar3 = param_1 + uVar5 * 8, uVar2 == *(uint *)(lVar3 + 0x870))) {
    uVar1 = *(uint *)(lVar3 + 0x874);
    lVar7 = *(long *)(param_1 + 0x14148);
    *(undefined4 *)
     ((ulong)(uVar1 & 0xf) * 0x5e10 + *(long *)(lVar7 + (long)((int)uVar1 >> 4) * 8) + 0x214) =
         *(undefined4 *)(*(long *)(param_1 + 0x141a8) + 0x284 + lVar8);
    if (uVar11 <= uVar2) goto LAB_0106a808;
LAB_0106a702:
    lVar8 = param_1 + uVar5 * 8;
    if (uVar2 != *(uint *)(lVar8 + 0x870)) goto LAB_0106a63a;
    uVar2 = *(uint *)(lVar8 + 0x874);
  }
  else {
    lVar3 = (long)(int)(uVar2 % 0x2717);
    if (uVar2 == *(uint *)(param_1 + 0x870 + lVar3 * 8)) {
LAB_0106a5e5:
      uVar1 = *(uint *)(param_1 + 0x874 + lVar3 * 8);
      lVar3 = (ulong)(uVar1 & 0xf) * 0x5e10;
      lVar12 = (long)((int)uVar1 >> 4) << 3;
    }
    else {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
        if (uVar2 == *(uint *)(param_1 + 0x870 + lVar3 * 8)) {
          if (iVar6 != 1000) goto LAB_0106a5e5;
          break;
        }
      } while (iVar6 != 1000);
      lVar3 = 0x582f0;
      lVar12 = -8;
    }
    lVar7 = *(long *)(param_1 + 0x14148);
    *(undefined4 *)(*(long *)(lVar7 + lVar12) + 0x214 + lVar3) =
         *(undefined4 *)(*(long *)(param_1 + 0x141a8) + 0x284 + lVar8);
    if (uVar11 <= uVar2) {
LAB_0106a808:
      rgl_error("Hash vector failed at index %d",uVar5);
      lVar7 = *(long *)(param_1 + 0x14148);
    }
    if (uVar2 < 0x2717) goto LAB_0106a702;
LAB_0106a63a:
    lVar8 = (long)(int)(uVar2 % 0x2717);
    if (uVar2 != *(uint *)(param_1 + 0x870 + lVar8 * 8)) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        lVar8 = (long)(((int)lVar8 + 0x4f) % 0x2717);
        if (uVar2 == *(uint *)(param_1 + 0x870 + lVar8 * 8)) {
          if (iVar6 != 1000) goto LAB_0106a6b5;
          break;
        }
      } while (iVar6 != 1000);
      lVar3 = 0x582f0;
      lVar8 = -8;
      goto LAB_0106a6d2;
    }
LAB_0106a6b5:
    uVar2 = *(uint *)(param_1 + 0x874 + lVar8 * 8);
  }
  lVar3 = (ulong)(uVar2 & 0xf) * 0x5e10;
  lVar8 = (long)((int)uVar2 >> 4) << 3;
LAB_0106a6d2:
  Party::add_member((Party *)(lVar3 + *(long *)(lVar7 + lVar8)),param_2,1,0,0,false);
  return uVar5;
}

