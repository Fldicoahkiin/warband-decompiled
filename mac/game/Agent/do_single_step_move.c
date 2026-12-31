// Agent::do_single_step_move(float const&, bool const&)  macOS 0x100a9381c

void FUN_100a9381c(long param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  
  if ((*(byte *)(param_1 + 0x134) & 1) == 0) {
    *(float *)(param_1 + 0x91e8) = *param_2 * -9.8 + *(float *)(param_1 + 0x91e8);
  }
  else {
    if ((float)((&DAT_101843d90)[*(int *)(param_1 + 0x140)] - *(long *)(param_1 + 0x148)) / 100000.0
        < 0.0) {
      *(float *)(param_1 + 0x91e8) = *param_2 * -9.8 + *(float *)(param_1 + 0x91e8);
    }
    if (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x140)] - *(long *)(param_1 + 0x148)) /
               100000.0) goto LAB_100a9393c;
  }
  *(float *)(param_1 + 0x91f0) = *(float *)(param_1 + 0x91e0) + *(float *)(param_1 + 0x91f0);
  *(float *)(param_1 + 0x91f4) = *(float *)(param_1 + 0x91e4) + *(float *)(param_1 + 0x91f4);
  *(float *)(param_1 + 0x91f8) = *(float *)(param_1 + 0x91e8) + *(float *)(param_1 + 0x91f8);
LAB_100a9393c:
  FUN_100a93a54(param_1,param_2);
  lVar1 = 0;
  *(undefined4 *)(param_1 + 0x91e0) = 0;
  *(undefined4 *)(param_1 + 0x91e4) = 0;
  *(undefined4 *)(param_1 + 0x91e8) = 0;
  do {
    fVar2 = *(float *)(param_1 + 0x2e4 + lVar1 * 4);
    if (-0.3 <= fVar2) {
      if (fVar2 <= 0.3) {
        if (fVar2 < -0.001) goto LAB_100a939c2;
        if (0.001 < fVar2) goto LAB_100a939f5;
      }
      else {
        *(undefined4 *)(param_1 + 0x2e4 + lVar1 * 4) = 0x3e99999a;
        fVar2 = 0.3;
LAB_100a939f5:
        fVar2 = fVar2 - (fVar2 + 1.0) * *param_2;
        *(float *)(param_1 + 0x2e4 + lVar1 * 4) = fVar2;
        if (0.0 <= fVar2) goto LAB_100a93a3e;
      }
LAB_100a93a33:
      *(undefined4 *)(param_1 + 0x2e4 + lVar1 * 4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x2e4 + lVar1 * 4) = 0xbe99999a;
      fVar2 = -0.3;
LAB_100a939c2:
      if (lVar1 == 2) {
        fVar2 = ((fVar2 + -0.7) * 5.0 * *param_2 + 1.0) * fVar2;
      }
      else {
        fVar2 = (1.0 - fVar2) * *param_2 + fVar2;
      }
      *(float *)(param_1 + 0x2e4 + lVar1 * 4) = fVar2;
      if (0.0 < fVar2) goto LAB_100a93a33;
    }
LAB_100a93a3e:
    lVar1 = lVar1 + 1;
    if (lVar1 == 3) {
      return;
    }
  } while( true );
}

