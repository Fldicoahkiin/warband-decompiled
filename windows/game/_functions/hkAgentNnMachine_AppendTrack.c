// _hkAgentNnMachine_AppendTrack  Windows 0x719b80

void FUN_00719b80(int *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *param_1;
  do {
    if ((iVar3 == 0x200) || (param_2[2] == 0)) {
      if (param_2[2] != 0) {
        FUN_0072d580(param_1[2],param_2[1],param_2[2]);
        *param_1 = *param_2;
        param_2[2] = 0;
        *param_2 = 0x200;
      }
      return;
    }
    FUN_00718f80(param_1,*(int *)(param_2[1] + -4 + param_2[2] * 4) + -0x80 + *param_2);
    *param_2 = *param_2 + -0x80;
    if (*param_2 == 0) {
      uVar1 = *(undefined4 *)(param_2[1] + -4 + param_2[2] * 4);
      param_2[2] = param_2[2] + -1;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(uVar1,0x200,0x28);
      *param_2 = 0x200;
    }
    if (-1 < param_2[3]) {
      uVar2 = param_2[2] + 3U | param_2[2] + 3U >> 0x10;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 2;
      iVar3 = (uVar2 >> 1 | uVar2) + 1;
      if (iVar3 < 1) {
        iVar3 = 1;
        piVar4 = param_2 + 4;
      }
      else {
        if ((int)(param_2[3] & 0x3fffffffU) <= iVar3) goto LAB_00719c4f;
        piVar4 = (int *)0x0;
      }
      FUN_006454b0(param_2 + 1,4,piVar4,iVar3);
    }
LAB_00719c4f:
    iVar3 = *param_1;
  } while( true );
}

