// Game_sounds::read(rglIO_Stream&, int const&, int, rglString const&)  Windows 0x4e0c70

void __thiscall FUN_004e0c70(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  undefined4 unaff_retaddr;
  undefined1 local_98 [152];
  
  uVar1 = param_1[1];
  if (uVar1 != 0) {
    iVar4 = *(int *)(uVar1 - 4);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      FUN_00452ed0();
    }
    FUN_00625b52(uVar1 - 4);
    param_1[1] = 0;
  }
  (**(code **)(*param_2 + 0x4c))(local_98);
  FUN_00452e40();
  iVar4 = 0;
  if (0 < unaff_EBX) {
    do {
      FUN_00452130(param_2,param_4,param_2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_EBX);
  }
  (**(code **)(*param_2 + 0x4c))(param_1);
  uVar1 = *param_1;
  uVar3 = -(uint)((int)((ulonglong)uVar1 * 0x198 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x198);
  puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    iVar4 = uVar1 - 1;
    if (-1 < iVar4) {
      do {
        FUN_00452e40();
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
  }
  iVar4 = 0;
  param_1[1] = (uint)puVar2;
  if (0 < (int)*param_1) {
    do {
      FUN_004e09f0(param_2,unaff_retaddr);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)*param_1);
  }
  FUN_004e0bc0();
  FUN_00452ed0();
  return;
}

