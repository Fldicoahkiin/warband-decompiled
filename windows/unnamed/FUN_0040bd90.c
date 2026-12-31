// FUN_0040bd90  Windows 0x40bd90

undefined4 __thiscall FUN_0040bd90(int param_1,HDC param_2,int param_3)

{
  float fVar1;
  float fVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int y;
  int x;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  char local_18 [4];
  undefined4 local_14;
  longlong local_10;
  tagSIZE local_8;
  
  local_18[0] = 'x';
  local_18[1] = '\0';
  BVar3 = GetTextExtentPoint32A(param_2,local_18,1,&local_8);
  if (BVar3 == 0) {
    return 0x80004005;
  }
  local_14 = (float)local_8.cy * 0.3;
  fVar7 = (float10)FUN_006256b0((double)local_14);
  cVar6 = ' ';
  local_14 = (float)CONCAT22((short)((uint)(float)fVar7 >> 0x10),in_FPUControlWord);
  y = 0;
  local_10 = (longlong)ROUND((float)fVar7);
  *(int *)(param_1 + 0x670) = (int)local_10;
  x = (int)local_10;
  do {
    local_18[0] = cVar6;
    BVar3 = GetTextExtentPoint32A(param_2,local_18,1,&local_8);
    if (BVar3 == 0) {
      return 0x80004005;
    }
    if (*(uint *)(param_1 + 100) < (uint)(*(int *)(param_1 + 0x670) + local_8.cx + x)) {
      y = local_8.cy + 1 + y;
      x = *(int *)(param_1 + 0x670);
    }
    if (*(uint *)(param_1 + 0x68) < (uint)(local_8.cy + y)) {
      return 0x88760867;
    }
    if (param_3 == 0) {
      BVar3 = ExtTextOutA(param_2,x,y,2,(RECT *)0x0,local_18,1,(INT *)0x0);
      if (BVar3 == 0) {
        return 0x80004005;
      }
      iVar4 = x - *(int *)(param_1 + 0x670);
      fVar1 = (float)iVar4;
      if (iVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)*(int *)(param_1 + 100);
      if (*(int *)(param_1 + 100) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      iVar4 = cVar6 * 0x10 + param_1;
      *(float *)((cVar6 + -0x19) * 0x10 + param_1) = fVar1 / fVar2;
      fVar1 = (float)y;
      if (y < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)*(int *)(param_1 + 0x68);
      if (*(int *)(param_1 + 0x68) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(iVar4 + -0x18c) = fVar1 / fVar2;
      iVar5 = *(int *)(param_1 + 0x670) + local_8.cx + x;
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)*(int *)(param_1 + 100);
      if (*(int *)(param_1 + 100) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      iVar5 = local_8.cy + y;
      local_10 = CONCAT44(local_10._4_4_,iVar5);
      *(float *)(iVar4 + -0x188) = fVar1 / fVar2;
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)*(int *)(param_1 + 0x68);
      if (*(int *)(param_1 + 0x68) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(iVar4 + -0x184) = fVar1 / fVar2;
    }
    cVar6 = cVar6 + '\x01';
    x = x + local_8.cx + *(int *)(param_1 + 0x670) * 2;
  } while (cVar6 < '\x7f');
  return 0;
}

