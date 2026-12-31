// hkpMoppDefaultAssembler::hkpMoppDefaultAssembler(hkpMoppAssembler::hkpMoppAssemblerParams const&, hkpMoppCodeGenerator*, hkpMoppMediator*)  Windows 0x72afd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0072afd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  float local_4;
  
  *param_1 = hkpMoppDefaultAssembler::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[0x10] = 0x3f000000;
  param_1[0x18] = 5;
  param_1[0x11] = 0x3e4ccccd;
  param_1[0x12] = 0x3f800000;
  param_1[0x14] = 0x3e4ccccd;
  param_1[0x15] = 0x3e4ccccd;
  param_1[0x16] = 0x3d4ccccd;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x19) = 1;
  DAT_02db0f80 = 0x3f800000;
  DAT_02db0fa4 = 0x3f800000;
  _DAT_02db0fc8 = 0x3f800000;
  _DAT_02db0fe4 = 0x3f800000;
  _DAT_02db0fe8 = 0x3f800000;
  _DAT_02db1000 = 0x3f800000;
  _DAT_02db1008 = 0x3f800000;
  _DAT_02db1020 = 0x3f800000;
  _DAT_02db1024 = 0x3f800000;
  _DAT_02db1044 = 0x3f800000;
  DAT_02db0f84 = 0;
  DAT_02db0f88 = 0;
  DAT_02db0f8c = 0;
  DAT_02db0fa0 = 0;
  DAT_02db0fa8 = 0;
  _DAT_02db0fac = 0;
  _DAT_02db0fc0 = 0;
  _DAT_02db0fc4 = 0;
  _DAT_02db0fcc = 0;
  _DAT_02db0f90 = 0;
  _DAT_02db0fb0 = 0;
  _DAT_02db0fd0 = 0;
  _DAT_02db0fe0 = 0;
  _DAT_02db0fec = 0;
  _DAT_02db1004 = 0;
  _DAT_02db100c = 0;
  _DAT_02db1028 = 0;
  _DAT_02db102c = 0;
  _DAT_02db1040 = 0;
  _DAT_02db0ff0 = 0x3e4ccccd;
  _DAT_02db1010 = 0x3e4ccccd;
  _DAT_02db1030 = 0x3e4ccccd;
  _DAT_02db1048 = 0xbf800000;
  _DAT_02db1068 = 0xbf800000;
  _DAT_02db1084 = 0xbf800000;
  _DAT_02db104c = 0;
  _DAT_02db1064 = 0;
  _DAT_02db106c = 0;
  _DAT_02db1088 = 0;
  _DAT_02db108c = 0;
  _DAT_02db1060 = 0x3f800000;
  _DAT_02db1080 = 0x3f800000;
  _DAT_02db1050 = 0x3e800000;
  _DAT_02db1070 = 0x3e800000;
  _DAT_02db1090 = 0x3e800000;
  _DAT_02db10a0 = 0x3f800000;
  _DAT_02db10a4 = 0x3f800000;
  _DAT_02db10a8 = 0x3f800000;
  _DAT_02db10c0 = 0x3f800000;
  _DAT_02db10c4 = 0x3f800000;
  _DAT_02db10e0 = 0x3f800000;
  _DAT_02db10e8 = 0x3f800000;
  _DAT_02db1100 = 0x3f800000;
  fVar1 = 0.0;
  _DAT_02db10ac = 0;
  _DAT_02db10cc = 0;
  _DAT_02db10ec = 0;
  _DAT_02db110c = 0;
  _DAT_02db10c8 = 0xbf800000;
  _DAT_02db10e4 = 0xbf800000;
  _DAT_02db1104 = 0xbf800000;
  _DAT_02db1108 = 0xbf800000;
  _DAT_02db10b0 = 0x3e99999a;
  _DAT_02db10d0 = 0x3ea3d70a;
  _DAT_02db10f0 = 0x3ea3d70a;
  _DAT_02db1110 = 0x3eae147b;
  pfVar2 = (float *)&DAT_02db0f88;
  do {
    if (*pfVar2 * *pfVar2 + pfVar2[-2] * pfVar2[-2] + pfVar2[-1] * pfVar2[-1] == 0.0) {
      local_4 = 0.0;
    }
    else {
      fVar4 = (float10)FUN_00623ff0();
      local_4 = 1.0 / (float)fVar4;
    }
    pfVar3 = pfVar2 + 8;
    pfVar2[-2] = local_4 * pfVar2[-2];
    pfVar2[-1] = pfVar2[-1] * local_4;
    *pfVar2 = *pfVar2 * local_4;
    pfVar2[1] = local_4 * pfVar2[1];
    pfVar2[3] = fVar1;
    fVar1 = (float)((int)fVar1 + 1);
    pfVar2 = pfVar3;
  } while ((int)pfVar3 < 0x2db1128);
  FUN_0072af90(param_2);
  param_1[2] = param_4;
  param_1[4] = param_3;
  param_1[3] = 0;
  return param_1;
}

