// hkStringBuf::printf(char const*, ...)  Windows 0x6504b0

void FUN_006504b0(undefined4 *param_1,char *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = param_1[2] & 0x3fffffff;
  if ((uVar1 < 0x3f) && (uVar1 < 0x100)) {
    uVar2 = uVar1 * 2;
    if (uVar1 == 0x80 || uVar2 < 0x100) {
      uVar2 = 0x100;
    }
    FUN_00645390(param_1,uVar2,1);
  }
  do {
    while( true ) {
      uVar1 = param_1[2] & 0x3fffffff;
      iVar3 = __vsnprintf((char *)*param_1,uVar1,param_2,&param_3);
      if (iVar3 < 0) break;
      if (iVar3 < (int)uVar1) {
        iVar3 = iVar3 + 1;
        param_1[1] = iVar3;
        if (iVar3 <= (int)(param_1[2] & 0x3fffffff)) {
          FUN_006454b0(param_1,1,0,iVar3);
        }
        return;
      }
      iVar3 = iVar3 + 1;
      if ((int)(param_1[2] & 0x3fffffff) < iVar3) {
        iVar4 = (param_1[2] & 0x3fffffff) * 2;
        if (iVar4 <= iVar3) {
LAB_00650520:
          iVar4 = iVar3;
          iVar3 = iVar4;
        }
        FUN_00645390(param_1,iVar4,1);
      }
LAB_0065052e:
      param_1[1] = iVar3;
    }
    uVar1 = uVar1 * 2;
    if (uVar1 < 0x100) {
      uVar1 = 0xff;
    }
    iVar3 = uVar1 + 1;
    if (iVar3 <= (int)(param_1[2] & 0x3fffffff)) goto LAB_0065052e;
    iVar4 = (param_1[2] & 0x3fffffff) * 2;
    if (iVar4 <= iVar3) goto LAB_00650520;
    FUN_00645390(param_1,iVar4,1);
    param_1[1] = iVar3;
  } while( true );
}

