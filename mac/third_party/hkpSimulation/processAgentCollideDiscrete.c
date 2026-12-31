// hkpSimulation::processAgentCollideDiscrete(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1007ca200

void FUN_1007ca200(undefined8 param_1,long param_2,long *param_3,long *param_4)

{
  *param_4 = (long)(param_4 + 2);
  *(undefined4 *)(param_4 + 0x606) = 0x7f7fffee;
  param_4[0x612] = 0;
  param_3[0xe] = *param_3 + 0x2760;
  *(undefined4 *)(param_3 + 5) =
       *(undefined4 *)(*param_3 + 0x2730 + (long)*(char *)(param_2 + 0x10) * 0x40);
  FUN_1008bd090(param_2,param_3,param_4,*(undefined8 *)(param_2 + 8));
  if ((DAT_103b8a920 == 1) || ((long *)*param_4 == param_4 + 2)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007ca296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_2 + 8) + 0x40))
            (*(long **)(param_2 + 8),*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20)
             ,param_3,param_4);
  return;
}

