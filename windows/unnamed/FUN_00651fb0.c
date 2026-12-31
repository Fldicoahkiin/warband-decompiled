// FUN_00651fb0  Windows 0x651fb0

void __thiscall FUN_00651fb0(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  
  FUN_00651ea0();
  FUN_00651ea0();
  puVar3 = (uint *)*param_1;
  puVar1 = puVar3 + param_1[2];
  puVar4 = (uint *)*param_2;
  puVar2 = puVar4 + param_2[2];
  do {
    while( true ) {
      if ((puVar1 <= puVar3) || (puVar2 <= puVar4)) {
        return;
      }
      if (*puVar3 != *puVar4) break;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
LAB_00651ff5:
      puVar4 = puVar4 + 1;
    }
    if (*puVar4 <= *puVar3) goto LAB_00651ff5;
    puVar3 = puVar3 + 1;
  } while( true );
}

