// Game::change_hour()  Linux 0xf099b0

/* Game::change_hour() */

void __thiscall Game::change_hour(Game *this)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  
  uVar1 = rglHash_vector<Party>::first((rglHash_vector<Party> *)(this + 0x870));
  uVar4 = *(uint *)(this + 0x14160);
  uVar6 = (ulong)uVar1;
  do {
    uVar1 = (uint)uVar6;
    if (uVar4 <= uVar1) {
LAB_00f09b89:
      fVar10 = *(float *)(this + 0x144b0);
      iVar7 = (int)((float)((&rgl_cur_msec)[*(int *)(this + 0x14488)] - *(long *)(this + 0x14490)) /
                   100000.0) % 0x18;
      uVar4 = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar9 = ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.1 +
              *(float *)(this + 0x144ac);
      *(float *)(this + 0x144ac) = fVar9;
      if ((6 < iVar7 - 1U) || (0.9 <= fVar10)) {
        if ((iVar7 - 0xbU < 7) && (0.1 < fVar10)) {
          uVar4 = uVar4 * 0x343fd + 0x269ec3;
          fVar10 = fVar10 - ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.1) * 0.05 *
                            (float)(~-(uint)(fVar9 < 0.6) & 0x3f800000 |
                                   -(uint)(fVar9 < 0.6) & 0x3fc00000);
          *(float *)(this + 0x144b0) = fVar10;
        }
      }
      else {
        uVar4 = uVar4 * 0x343fd + 0x269ec3;
        fVar10 = fVar10 + ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.1) * 0.05 *
                          (float)(~-(uint)(0.4 < fVar9) & 0x3f800000 |
                                 -(uint)(0.4 < fVar9) & 0x3fc00000);
        *(float *)(this + 0x144b0) = fVar10;
      }
      uVar4 = uVar4 * 0x343fd + 0x269ec3;
      vc_rand_seed = uVar4 * 0x343fd + 0x269ec3;
      fVar10 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.1 +
               ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * (fVar9 - 0.55) * 0.01 +
               fVar10;
      if (fVar10 < 0.0) {
        *(undefined4 *)(this + 0x144b0) = 0;
      }
      else {
        *(uint *)(this + 0x144b0) =
             -(uint)(1.0 < fVar10) & 0x3f800000 | ~-(uint)(1.0 < fVar10) & (uint)fVar10;
      }
      if (fVar9 < 0.0) {
        *(undefined4 *)(this + 0x144ac) = 0;
        return;
      }
      if (1.0 < fVar9) {
        *(undefined4 *)(this + 0x144ac) = 0x3f800000;
      }
      return;
    }
    if (*(uint *)(this + 0x738) == uVar1) {
      lVar5 = *(long *)(this + 0x14148);
LAB_00f099f3:
      if ((uVar1 < 0x2717) && (uVar1 == *(uint *)(this + uVar6 * 8 + 0x870))) {
        lVar3 = (long)((int)*(uint *)(this + uVar6 * 8 + 0x874) >> 4) << 3;
        lVar8 = (ulong)(*(uint *)(this + uVar6 * 8 + 0x874) & 0xf) * 0x5e10;
      }
      else {
        lVar3 = (long)(int)(uVar1 + (int)(uVar6 / 0x2717) * -0x2717);
        if (uVar1 == *(uint *)(this + lVar3 * 8 + 0x870)) {
LAB_00f09a7c:
          lVar8 = (ulong)(*(uint *)(this + lVar3 * 8 + 0x874) & 0xf) * 0x5e10;
          lVar3 = (long)((int)*(uint *)(this + lVar3 * 8 + 0x874) >> 4) << 3;
        }
        else {
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
            if (uVar1 == *(uint *)(this + lVar3 * 8 + 0x870)) {
              if (iVar7 != 1000) goto LAB_00f09a7c;
              break;
            }
          } while (iVar7 != 1000);
          lVar8 = 0x582f0;
          lVar3 = -8;
        }
      }
      Party::do_hourly_maintanance((Party *)(lVar8 + *(long *)(lVar5 + lVar3)));
      uVar4 = *(uint *)(this + 0x14160);
    }
    else {
      if ((uVar1 < 0x2717) && (uVar1 == *(uint *)(this + uVar6 * 8 + 0x870))) {
        uVar2 = *(uint *)(this + uVar6 * 8 + 0x874);
LAB_00f09e63:
        lVar3 = (ulong)(uVar2 & 0xf) * 0x5e10;
        lVar8 = (long)((int)uVar2 >> 4) << 3;
      }
      else {
        lVar3 = (long)(int)(uVar1 + (int)(uVar6 / 0x2717) * -0x2717);
        if (uVar1 == *(uint *)(this + lVar3 * 8 + 0x870)) {
LAB_00f09e5c:
          uVar2 = *(uint *)(this + lVar3 * 8 + 0x874);
          goto LAB_00f09e63;
        }
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
          if (uVar1 == *(uint *)(this + lVar3 * 8 + 0x870)) {
            if (iVar7 != 1000) goto LAB_00f09e5c;
            break;
          }
        } while (iVar7 != 1000);
        lVar3 = 0x582f0;
        lVar8 = -8;
      }
      lVar5 = *(long *)(this + 0x14148);
      if ((*(ulong *)(*(long *)(lVar5 + lVar8) + 600 + lVar3) & 0x80100) == 0) goto LAB_00f099f3;
    }
    if ((uVar1 < 0x2717) && (uVar1 == *(uint *)(this + uVar6 * 8 + 0x870))) {
      uVar1 = *(int *)(this + uVar6 * 8 + 0x874) + 1;
    }
    else {
      lVar3 = (long)(int)(uVar1 + (int)(uVar6 / 0x2717) * -0x2717);
      if (uVar1 == *(uint *)(this + lVar3 * 8 + 0x870)) {
LAB_00f09b32:
        uVar1 = *(int *)(this + lVar3 * 8 + 0x874) + 1;
      }
      else {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
          if (uVar1 == *(uint *)(this + lVar3 * 8 + 0x870)) {
            uVar1 = 0;
            if (iVar7 == 1000) goto LAB_00f09b3c;
            goto LAB_00f09b32;
          }
        } while (iVar7 != 1000);
        uVar1 = 0;
      }
    }
LAB_00f09b3c:
    uVar6 = (ulong)uVar4;
    if ((int)uVar1 < (int)*(uint *)(this + 0x1412c)) {
      while (lVar3 = (ulong)(uVar1 & 0xf) * 0x5e10 +
                     *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar1 >> 4) * 8),
            *(int *)(lVar3 + 8) != 1) {
        uVar1 = uVar1 + 1;
        if (*(uint *)(this + 0x1412c) == uVar1) goto LAB_00f09b89;
      }
      uVar6 = (ulong)*(uint *)(lVar3 + 0xc);
    }
  } while( true );
}

