// Mission_object::make_sound(bool, int, int)  Windows 0x51a370

void __thiscall FUN_0051a370(int param_1,char param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  int local_24c [3];
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined1 local_228 [552];
  
  if ((-1 < param_3) && (*(int *)(param_1 + 0x254) != 0)) {
    *(undefined4 *)(param_1 + 0x290) = 0xffffffff;
  }
  local_24c[1] = 0xffffffff;
  local_25c = 0;
  local_258 = 0;
  local_254 = 0;
  local_230 = 0x3f800000;
  local_24c[2] = param_4;
  iVar1 = *(int *)(param_1 + 0x254);
  local_22c = 0;
  local_240 = *(undefined4 *)(iVar1 + 0x88);
  local_23c = *(undefined4 *)(iVar1 + 0x8c);
  local_238 = *(undefined4 *)(iVar1 + 0x90);
  local_234 = *(undefined4 *)(iVar1 + 0x94);
  local_24c[0] = param_1 + 0x290;
  local_260 = 0;
  FUN_004e0dc0(param_3,local_24c,&local_260);
  if (((param_2 != '\0') && (DAT_00a6f2a0 != 0)) && ((DAT_00dd8048 == 2 || (DAT_00dd8048 == 3)))) {
    FUN_0047d160();
    FUN_00480770(local_228,param_1 + 8,&param_3,&param_4);
    FUN_0048b710(local_228);
  }
  return;
}

