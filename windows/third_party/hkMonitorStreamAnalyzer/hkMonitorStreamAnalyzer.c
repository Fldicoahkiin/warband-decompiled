// hkMonitorStreamAnalyzer::hkMonitorStreamAnalyzer(int, int, int)  Windows 0x64d210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0064d210(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x80000000;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  _DAT_00864e5c = 0x46823533;
  if ((int)(param_1[5] & 0x3fffffff) < param_2) {
    iVar1 = (param_1[5] & 0x3fffffff) * 2;
    if (iVar1 <= param_2) {
      iVar1 = param_2;
    }
    FUN_00645390(param_1 + 3,iVar1,1);
  }
  param_1[8] = "Physics";
  FUN_0064cfd0(param_3,param_4);
  return param_1;
}

