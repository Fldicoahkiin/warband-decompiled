// hkpConstraintInstance::getPivotsInWorld(hkVector4f&, hkVector4f&) const  Windows 0x6ae8f0

void __fastcall FUN_006ae8f0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar2 = (undefined4 *)FUN_006d43c0(*(undefined4 *)(param_1 + 0xc));
  local_30 = *puVar2;
  local_2c = puVar2[1];
  local_28 = puVar2[2];
  local_24 = puVar2[3];
  puVar2 = (undefined4 *)FUN_006d4450(*(undefined4 *)(param_1 + 0xc));
  local_20 = *puVar2;
  local_1c = puVar2[1];
  local_18 = puVar2[2];
  local_14 = puVar2[3];
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18);
  FUN_00646150(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18),&local_30);
  FUN_00646150(uVar1,&local_20);
  return;
}

