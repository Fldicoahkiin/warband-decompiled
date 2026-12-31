// FUN_004fe480  Windows 0x4fe480

uint __thiscall
FUN_004fe480(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  int local_64;
  
  local_7c = param_3 >> 0x1f;
  local_80 = param_3;
  local_74 = param_4 >> 0x1f;
  local_78 = param_4;
  local_6c = param_5 >> 0x1f;
  local_70 = param_5;
  local_64 = (int)param_6 >> 0x1f;
  local_68 = param_6;
  if (*(int *)(param_1 + 0x19260) != 0) {
    param_6 = FUN_00453140(param_1 + 0x19264);
    if ((char)param_6 != '\0') {
      uVar1 = param_2 << 0x10 | *(uint *)(param_1 + 0x192f4);
      goto LAB_004fe50c;
    }
  }
  uVar1 = 0xffffffff;
LAB_004fe50c:
  param_6 = param_6 & 0xffffff00;
  local_84 = 4;
  if (-1 < *(int *)(&DAT_00dd9be4 + param_2 * 4)) {
    param_6 = FUN_0053cf40(0x200000,0,&local_84,&local_80,uVar1);
  }
  return param_6;
}

