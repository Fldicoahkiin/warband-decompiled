// FUN_004e2ae0  Windows 0x4e2ae0

uint __thiscall FUN_004e2ae0(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined4 local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  
  local_7c = param_3 >> 0x1f;
  local_80 = param_3;
  local_74 = param_4 >> 0x1f;
  local_78 = param_4;
  local_6c = (int)param_5 >> 0x1f;
  local_70 = param_5;
  if (*(int *)(param_1 + 0x19260) != 0) {
    param_5 = FUN_00453140(param_1 + 0x19264);
    if ((char)param_5 != '\0') {
      uVar1 = param_2 << 0x10 | *(uint *)(param_1 + 0x192f4);
      goto LAB_004e2b5c;
    }
  }
  uVar1 = 0xffffffff;
LAB_004e2b5c:
  param_5 = param_5 & 0xffffff00;
  local_84 = 3;
  if (-1 < *(int *)(&DAT_00dd9be4 + param_2 * 4)) {
    param_5 = FUN_0053cf40(0x200000,0,&local_84,&local_80,uVar1);
  }
  return param_5;
}

