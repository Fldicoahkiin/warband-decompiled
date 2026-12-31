// Map_window::update_label_scale()  Linux 0xef7ad0

/* Map_window::update_label_scale() */

void __thiscall Map_window::update_label_scale(Map_window *this)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  
  lVar10 = cur_game;
  puVar1 = (uint *)(cur_game + 0x1412c);
  *(float *)(cur_game + 0x14444) = (*(float *)(this + 0x464) * 0.07 + 1.0) * 0.8;
  if ((int)*puVar1 < 1) {
LAB_00ef7de0:
    uVar9 = *(uint *)(lVar10 + 0x14160);
    uVar3 = uVar9;
  }
  else {
    uVar3 = 0;
    lVar5 = **(long **)(lVar10 + 0x14148);
    iVar11 = *(int *)(lVar5 + 8);
    while (iVar11 != 1) {
      uVar3 = uVar3 + 1;
      if (*puVar1 == uVar3) goto LAB_00ef7de0;
      lVar5 = (ulong)(uVar3 & 0xf) * 0x5e10 + (*(long **)(lVar10 + 0x14148))[uVar3 >> 4];
      iVar11 = *(int *)(lVar5 + 8);
    }
    uVar9 = *(uint *)(lVar5 + 0xc);
    uVar3 = *(uint *)(lVar10 + 0x14160);
  }
  do {
    if (uVar3 <= uVar9) {
      return;
    }
    if ((uVar9 < 0x2717) && (lVar5 = lVar10 + (ulong)uVar9 * 8, uVar9 == *(uint *)(lVar5 + 0x870)))
    {
      uVar4 = *(uint *)(lVar5 + 0x874);
LAB_00ef7bfb:
      lVar5 = (ulong)(uVar4 & 0xf) * 0x5e10;
      lVar6 = (long)((int)uVar4 >> 4) << 3;
    }
    else {
      lVar5 = (long)(int)(uVar9 % 0x2717);
      if (uVar9 == *(uint *)(lVar10 + 0x870 + lVar5 * 8)) {
LAB_00ef7bf4:
        uVar4 = *(uint *)(lVar10 + 0x874 + lVar5 * 8);
        goto LAB_00ef7bfb;
      }
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        lVar5 = (long)(((int)lVar5 + 0x4f) % 0x2717);
        if (uVar9 == *(uint *)(lVar10 + 0x870 + lVar5 * 8)) {
          if (iVar11 != 1000) goto LAB_00ef7bf4;
          break;
        }
      } while (iVar11 != 1000);
      lVar5 = 0x582f0;
      lVar6 = -8;
    }
    lVar8 = *(long *)(lVar10 + 0x14148);
    if (*(long *)(*(long *)(lVar8 + lVar6) + 0x53b8 + lVar5) != 0) {
      if ((uVar9 < 0x2717) && (lVar5 = lVar10 + (ulong)uVar9 * 8, uVar9 == *(uint *)(lVar5 + 0x870))
         ) {
        uVar4 = *(uint *)(lVar5 + 0x874);
LAB_00ef7cbe:
        bVar2 = *(byte *)(*(long *)(lVar8 + (long)((int)uVar4 >> 4) * 8) + 0x259 +
                         (ulong)(uVar4 & 0xf) * 0x5e10);
      }
      else {
        lVar5 = (long)(int)(uVar9 % 0x2717);
        if (uVar9 == *(uint *)(lVar10 + 0x870 + lVar5 * 8)) {
LAB_00ef7cb7:
          uVar4 = *(uint *)(lVar10 + 0x874 + lVar5 * 8);
          goto LAB_00ef7cbe;
        }
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          lVar5 = (long)(((int)lVar5 + 0x4f) % 0x2717);
          if (uVar9 == *(uint *)(lVar10 + 0x870 + lVar5 * 8)) {
            if (iVar11 != 1000) goto LAB_00ef7cb7;
            break;
          }
        } while (iVar11 != 1000);
        bVar2 = *(byte *)(*(long *)(lVar8 + -8) + 0x58549);
      }
      if ((bVar2 & 4) != 0) {
        lVar5 = lVar10;
        if (uVar3 <= uVar9) {
          rgl_error("Hash vector failed at index %d",(ulong)uVar9);
          lVar8 = *(long *)(lVar10 + 0x14148);
          uVar3 = *(uint *)(cur_game + 0x14160);
          lVar5 = cur_game;
        }
        if ((uVar9 < 0x2717) &&
           (lVar6 = lVar10 + (ulong)uVar9 * 8, uVar9 == *(uint *)(lVar6 + 0x870))) {
          uVar4 = *(uint *)(lVar6 + 0x874);
LAB_00ef7ec6:
          lVar6 = (ulong)(uVar4 & 0xf) * 0x5e10;
          lVar7 = (long)((int)uVar4 >> 4) << 3;
        }
        else {
          lVar6 = (long)(int)(uVar9 % 0x2717);
          if (uVar9 == *(uint *)(lVar10 + 0x870 + lVar6 * 8)) {
LAB_00ef7ebf:
            uVar4 = *(uint *)(lVar10 + 0x874 + lVar6 * 8);
            goto LAB_00ef7ec6;
          }
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            lVar6 = (long)(((int)lVar6 + 0x4f) % 0x2717);
            if (uVar9 == *(uint *)(lVar10 + 0x870 + lVar6 * 8)) {
              if (iVar11 != 1000) goto LAB_00ef7ebf;
              break;
            }
          } while (iVar11 != 1000);
          lVar6 = 0x582f0;
          lVar7 = -8;
        }
        lVar10 = lVar5;
        if ((*(byte *)(*(long *)(lVar8 + lVar7) + 0x25a + lVar6) & 8) == 0) {
          if (uVar3 <= uVar9) {
            rgl_error("Hash vector failed at index %d",(ulong)uVar9);
            uVar3 = *(uint *)(cur_game + 0x14160);
            lVar10 = cur_game;
          }
          if ((uVar9 < 0x2717) &&
             (lVar6 = lVar5 + (ulong)uVar9 * 8, uVar9 == *(uint *)(lVar6 + 0x870))) {
            uVar4 = *(uint *)(lVar6 + 0x874);
LAB_00ef7f89:
            lVar6 = (ulong)(uVar4 & 0xf) * 0x5e10;
            lVar8 = (long)((int)uVar4 >> 4) << 3;
          }
          else {
            lVar6 = (long)(int)(uVar9 % 0x2717);
            if (uVar9 == *(uint *)(lVar5 + 0x870 + lVar6 * 8)) {
LAB_00ef7f81:
              uVar4 = *(uint *)(lVar5 + 0x874 + lVar6 * 8);
              goto LAB_00ef7f89;
            }
            iVar11 = 0;
            do {
              iVar11 = iVar11 + 1;
              lVar6 = (long)(((int)lVar6 + 0x4f) % 0x2717);
              if (uVar9 == *(uint *)(lVar5 + 0x870 + lVar6 * 8)) {
                if (iVar11 != 1000) goto LAB_00ef7f81;
                break;
              }
            } while (iVar11 != 1000);
            lVar6 = 0x582f0;
            lVar8 = -8;
          }
          *(undefined1 *)(*(long *)(*(long *)(lVar5 + 0x14148) + lVar8) + 0x289 + lVar6) = 1;
        }
      }
    }
    if ((uVar9 < 0x2717) && (lVar5 = lVar10 + (ulong)uVar9 * 8, uVar9 == *(uint *)(lVar5 + 0x870)))
    {
      uVar4 = *(int *)(lVar5 + 0x874) + 1;
    }
    else {
      lVar5 = (long)(int)(uVar9 % 0x2717);
      if (uVar9 == *(uint *)(lVar10 + 0x870 + lVar5 * 8)) {
LAB_00ef7d72:
        uVar4 = *(int *)(lVar10 + 0x874 + lVar5 * 8) + 1;
      }
      else {
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          lVar5 = (long)(((int)lVar5 + 0x4f) % 0x2717);
          if (uVar9 == *(uint *)(lVar10 + 0x870 + lVar5 * 8)) {
            uVar4 = 0;
            if (iVar11 != 1000) goto LAB_00ef7d72;
            goto LAB_00ef7d7c;
          }
        } while (iVar11 != 1000);
        uVar4 = 0;
      }
    }
LAB_00ef7d7c:
    uVar9 = uVar3;
    if ((int)uVar4 < (int)*(uint *)(lVar10 + 0x1412c)) {
      while (lVar5 = (ulong)(uVar4 & 0xf) * 0x5e10 +
                     *(long *)(*(long *)(lVar10 + 0x14148) + (ulong)(uVar4 >> 4) * 8),
            *(int *)(lVar5 + 8) != 1) {
        uVar4 = uVar4 + 1;
        if (*(uint *)(lVar10 + 0x1412c) == uVar4) {
          return;
        }
      }
      uVar9 = *(uint *)(lVar5 + 0xc);
    }
  } while( true );
}

