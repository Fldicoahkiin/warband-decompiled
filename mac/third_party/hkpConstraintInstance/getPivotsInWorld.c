// hkpConstraintInstance::getPivotsInWorld(hkVector4f&, hkVector4f&) const  macOS 0x1007ba060

void FUN_1007ba060(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = (undefined4 *)FUN_1008378a0(*(undefined8 *)(param_1 + 0x18));
  local_28 = *puVar2;
  uStack_24 = puVar2[1];
  uStack_20 = puVar2[2];
  uStack_1c = puVar2[3];
  puVar2 = (undefined4 *)FUN_100837980(*(undefined8 *)(param_1 + 0x18));
  local_38 = *puVar2;
  uStack_34 = puVar2[1];
  uStack_30 = puVar2[2];
  uStack_2c = puVar2[3];
  uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x30) + 0x30);
  FUN_1007faba0(param_2,*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30),&local_28);
  FUN_1007faba0(param_3,uVar1,&local_38);
  return;
}

