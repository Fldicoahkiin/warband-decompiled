// FUN_10080abb0  macOS 0x10080abb0

void FUN_10080abb0(long *param_1,long param_2,int param_3)

{
  if ((param_2 == 0) || (param_3 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010080abc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3 + 0x7fU & 0xffffff80);
  return;
}

