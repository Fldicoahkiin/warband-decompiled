// FUN_100900c80  macOS 0x100900c80

two_doubles FUN_100900c80(char *param_1)

{
  double dVar1;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double in_XMM1_Qa;
  two_doubles tVar4;
  
  dVar1 = (double)FUN_1008fe6c8(param_1 + 200);
  if (*param_1 == '\0') {
    auVar2._0_4_ = SUB84(dVar1,0) - *(float *)(param_1 + 0x108);
    auVar2._4_4_ = (float)((ulong)dVar1 >> 0x20) - *(float *)(param_1 + 0x114);
    auVar2._8_4_ = (float)extraout_XMM0_Qb - 0.0;
    auVar2._12_4_ = (float)((ulong)extraout_XMM0_Qb >> 0x20) - 0.0;
    auVar3._4_4_ = (float)((ulong)*(undefined8 *)(param_1 + 0x10c) >> 0x20) -
                   *(float *)(param_1 + 0x114);
    auVar3._0_4_ = (float)*(undefined8 *)(param_1 + 0x10c) - *(float *)(param_1 + 0x108);
    auVar3._8_8_ = 0;
    auVar3 = divps(auVar2,auVar3);
    dVar1 = auVar3._0_8_;
    in_XMM1_Qa = (double)CONCAT44((int)((ulong)in_XMM1_Qa >> 0x20),
                                  (-SUB84(in_XMM1_Qa,0) - *(float *)(param_1 + 0x118)) /
                                  (*(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x118)));
  }
  tVar4.high = in_XMM1_Qa;
  tVar4.low = dVar1;
  return tVar4;
}

