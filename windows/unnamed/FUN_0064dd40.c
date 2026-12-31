// FUN_0064dd40  Windows 0x64dd40

void __thiscall FUN_0064dd40(int *param_1,int param_2)

{
  switch(*param_1) {
  case -0x3f:
  case -0x1f:
  case -0xf:
    EnterCriticalSection(DAT_02dad290);
    *param_1 = (-(uint)(param_2 != 1) & 0xffffffe0) - 0x1f;
    break;
  default:
    EnterCriticalSection(DAT_02dad290);
    break;
  case -0x2f:
    return;
  }
  *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) << 1;
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x0064dd9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_02dad290);
  return;
}

