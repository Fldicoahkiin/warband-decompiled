// FUN_0069a810  Windows 0x69a810

undefined4 * FUN_0069a810(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int local_d0 [2];
  undefined1 *local_c8;
  int *local_c4;
  undefined1 local_c0 [188];
  
  TlsGetValue(DAT_02dad240);
  puVar3 = (undefined4 *)FUN_00645ab0(0x10,0x20);
  *(undefined2 *)(puVar3 + 1) = 0x10;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  puVar3[2] = param_4;
  *puVar3 = hkpTransformAgent::vftable;
  iVar5 = *param_2;
  iVar1 = *(int *)(iVar5 + 0x14);
  FUN_0069a990(param_2[2]);
  FUN_00644f70(param_2[2],iVar5 + 0x30);
  local_c4 = param_2;
  local_c8 = local_c0;
  iVar2 = *param_3;
  local_d0[1] = 0;
  iVar5 = iVar2 + 0x5a0;
  if (param_3[4] == 0) {
    iVar5 = iVar2 + 0x1a0;
  }
  local_d0[0] = iVar1;
  uVar4 = (**(code **)(iVar2 + 0x9a0 +
                      (uint)*(byte *)(*(int *)(iVar1 + 0xc) * 0x20 + iVar5 +
                                     *(int *)(*param_1 + 0xc)) * 0x14))
                    (local_d0,param_1,param_3,param_4);
  puVar3[3] = uVar4;
  *puVar3 = hkpSymmetricAgent<hkpTransformAgent>::vftable;
  return puVar3;
}

