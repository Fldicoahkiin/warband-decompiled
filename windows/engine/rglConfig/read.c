// rglConfig::read(_IO_FILE*)  Windows 0x4162f0

void __thiscall FUN_004162f0(int param_1,FILE *param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_220 [36];
  undefined4 local_190 [36];
  char local_100 [256];
  
  FUN_00452e40(local_190);
  FUN_00452e40(local_220);
  iVar3 = _feof(param_2);
  do {
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0xa8) < 0) {
        *(undefined4 *)(param_1 + 0xa8) = 0;
      }
      else if (100 < *(int *)(param_1 + 0xa8)) {
        *(undefined4 *)(param_1 + 0xa8) = 100;
      }
      if (*(int *)(param_1 + 0xf0) == 0) {
        *(undefined4 *)(param_1 + 0xf0) = 0xf;
      }
      *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x114);
      if (*(int *)(param_1 + 0x134) < -1) {
        *(undefined4 *)(param_1 + 0x134) = 0xffffffff;
      }
      else if (4 < *(int *)(param_1 + 0x134)) {
        *(undefined4 *)(param_1 + 0x134) = 4;
      }
      FUN_00405540();
      FUN_00417380(*(undefined4 *)(param_1 + 4));
      uVar2 = 0x42960000;
      if (75.0 <= *(float *)(param_1 + 0x130)) {
        uVar2 = 0x43160000;
        fVar1 = *(float *)(param_1 + 0x130);
        if (NAN(fVar1) || 150.0 < fVar1 == (fVar1 == 150.0)) {
          uVar2 = *(undefined4 *)(param_1 + 0x130);
        }
      }
      *(undefined4 *)(param_1 + 0x130) = uVar2;
      FUN_00452ed0();
      FUN_00452ed0();
      return;
    }
    iVar3 = 0;
    do {
      iVar5 = iVar3;
      iVar3 = FID_conflict__getc(param_2);
      local_100[iVar5] = (char)iVar3;
      iVar4 = _feof(param_2);
      if ((iVar4 != 0) || ((char)iVar3 == '\n')) break;
      iVar3 = iVar5 + 1;
    } while (iVar5 + 1 < 0xfa);
    local_100[iVar5 + 1] = '\0';
    if (local_100[0] != '#') {
      FUN_004166e0(local_100,local_190,local_220);
      FUN_00416800(local_190,local_220);
    }
    iVar3 = _feof(param_2);
  } while( true );
}

