// Agent::readjust_position_delta(float const&)  Windows 0x4a42d0

void __thiscall FUN_004a42d0(int param_1,float *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (-0.3 <= *(float *)(param_1 + 0x2ac + iVar1 * 4)) {
      if (0.3 < *(float *)(param_1 + 0x2ac + iVar1 * 4)) {
        *(undefined4 *)(param_1 + 0x2ac + iVar1 * 4) = 0x3e99999a;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x2ac + iVar1 * 4) = 0xbe99999a;
    }
    if (-0.001 <= *(float *)(param_1 + 0x2ac + iVar1 * 4)) {
      if ((*(float *)(param_1 + 0x2ac + iVar1 * 4) <= 0.001) ||
         (*(float *)(param_1 + 0x2ac + iVar1 * 4) =
               *(float *)(param_1 + 0x2ac + iVar1 * 4) -
               (*(float *)(param_1 + 0x2ac + iVar1 * 4) + 1.0) * *param_2,
         *(float *)(param_1 + 0x2ac + iVar1 * 4) < 0.0)) goto LAB_004a43dc;
    }
    else {
      if (iVar1 == 2) {
        *(float *)(param_1 + 0x2b4) =
             ((*(float *)(param_1 + 0x2b4) - 0.7) * 5.0 * *param_2 + 1.0) *
             *(float *)(param_1 + 0x2b4);
      }
      else {
        *(float *)(param_1 + 0x2ac + iVar1 * 4) =
             (1.0 - *(float *)(param_1 + 0x2ac + iVar1 * 4)) * *param_2 +
             *(float *)(param_1 + 0x2ac + iVar1 * 4);
      }
      if (0.0 < *(float *)(param_1 + 0x2ac + iVar1 * 4)) {
LAB_004a43dc:
        *(undefined4 *)(param_1 + 0x2ac + iVar1 * 4) = 0;
      }
    }
    iVar1 = iVar1 + 1;
    if (2 < iVar1) {
      return;
    }
  } while( true );
}

