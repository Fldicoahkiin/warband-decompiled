// FUN_0043c150  Windows 0x43c150

void __fastcall FUN_0043c150(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(char *)(param_1 + 0x34c) == '\0') {
    if (((*(uint *)(param_1 + 0xa0) & 0x10000000) != 0) && (DAT_008619c0 != 0)) {
      cVar2 = FUN_0043bed0();
      if (cVar2 != '\0') {
        piVar5 = (int *)0x0;
        uVar3 = FUN_00452f30(0,0,0,local_8,local_4);
        iVar4 = D3DXAssembleShaderFromFileA(uVar3);
        if (iVar4 < 0) {
          cVar2 = FUN_00452f30();
          FUN_00455da0("Failed to assemble shader %s from file",cVar2);
        }
        piVar1 = DAT_00a6ed00;
        iVar4 = *DAT_00a6ed00;
        uVar3 = (**(code **)(*piVar5 + 0xc))(piVar5,param_1 + 0x344);
        iVar4 = (**(code **)(iVar4 + 0x1a8))(piVar1,uVar3);
        if (iVar4 < 0) {
          cVar2 = FUN_00452f30();
          FUN_00455da0("Failed to create pixel shader %s",cVar2);
        }
      }
    }
    *(undefined1 *)(param_1 + 0x34c) = 1;
  }
  return;
}

