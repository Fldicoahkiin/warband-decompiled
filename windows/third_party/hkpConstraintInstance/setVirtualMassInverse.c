// hkpConstraintInstance::setVirtualMassInverse(hkVector4f const&, hkVector4f const&)  Windows 0x6ae980

void __thiscall FUN_006ae980(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006d3d40(param_1,0x18);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x20) = *param_2;
    *(undefined4 *)(iVar1 + 0x24) = param_2[1];
    *(undefined4 *)(iVar1 + 0x28) = param_2[2];
    *(undefined4 *)(iVar1 + 0x2c) = param_2[3];
    *(undefined4 *)(iVar1 + 0x30) = *param_3;
    *(undefined4 *)(iVar1 + 0x34) = param_3[1];
    *(undefined4 *)(iVar1 + 0x38) = param_3[2];
    *(undefined4 *)(iVar1 + 0x3c) = param_3[3];
    return;
  }
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar3 = *(undefined4 **)((int)pvVar2 + 0x58);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00645580(4,0x2c);
  }
  else {
    *(int *)((int)pvVar2 + 0x5c) = *(int *)((int)pvVar2 + 0x5c) + -1;
    *(undefined4 *)((int)pvVar2 + 0x58) = *puVar3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined2 *)puVar3 = 0x18;
    *(undefined2 *)(puVar3 + 4) = 0x40;
  }
  puVar3[8] = *param_2;
  puVar3[9] = param_2[1];
  puVar3[10] = param_2[2];
  puVar3[0xb] = param_2[3];
  puVar3[0xc] = *param_3;
  puVar3[0xd] = param_3[1];
  puVar3[0xe] = param_3[2];
  puVar3[0xf] = param_3[3];
  FUN_006d3da0(param_1,*(undefined4 *)(param_1 + 8),puVar3);
  return;
}

