// FUN_00666a10  Windows 0x666a10

void __thiscall FUN_00666a10(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  local_50 = param_4[1];
  local_4c = 0xffffffff;
  local_40 = 0xffffffff;
  local_20 = 0;
  (**(code **)(*param_1 + 0x20))((int)&uStack_6c + 3,param_2,local_60);
  if ((char)((uint)param_2 >> 0x18) != '\0') {
    pfVar1 = *(float **)(param_3 + 8);
    fVar2 = fStack_64 * pfVar1[8];
    fVar4 = uStack_6c * pfVar1[1];
    fVar3 = pfVar1[9] * fStack_64;
    fStack_64 = pfVar1[6] * fStack_68 + pfVar1[2] * uStack_6c + pfVar1[10] * fStack_64;
    local_60[0] = 0;
    uStack_6c = pfVar1[4] * fStack_68 + *pfVar1 * uStack_6c + fVar2;
    fStack_68 = fVar3 + fStack_68 * pfVar1[5] + fVar4;
    (**(code **)*param_4)(param_3,&uStack_6c);
  }
  return;
}

