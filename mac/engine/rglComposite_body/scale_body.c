// rglComposite_body::scale_body(rglVec3 const&)  macOS 0x100aab362

void FUN_100aab362(long *param_1,float *param_2)

{
  long *plVar1;
  long lVar2;
  
  if (((((*param_2 < 0.999999) || (1.000001 < *param_2)) || (param_2[1] < 0.999999)) ||
      (((1.000001 < param_2[1] || (param_2[2] < 0.999999)) || (1.000001 < param_2[2])))) &&
     (0 < (int)param_1[0xb])) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(param_1[10] + lVar2 * 8);
      (**(code **)(*plVar1 + 0x40))(plVar1,param_2);
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)param_1[0xb]);
  }
                    /* WARNING: Could not recover jumptable at 0x000100aab3eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

